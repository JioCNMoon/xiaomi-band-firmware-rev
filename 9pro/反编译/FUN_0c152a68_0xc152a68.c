// FUN_0c152a68 @ 0xc152a68  (thumb)

uint FUN_0c152a68(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  if (param_4 != -1) {
    return 0;
  }
  uVar3 = (uint)*(ushort *)(param_3 + 6);
  if (uVar3 == uRam200bdc34) {
    uVar6 = FUN_0c152346(param_3,0xffffffff);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    puVar1 = (undefined4 *)uVar6;
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    uVar4 = *puVar1;
    uVar5 = puVar1[1];
  }
  else {
    if (uVar3 != 0x29) {
      return (uint)(uVar3 == 2);
    }
    uVar6 = FUN_0c152346(param_3,0xffffffff);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    puVar1 = (undefined4 *)uVar6;
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (*(char *)((int)puVar1 + 0x11) != '\0') {
      FUN_0c4751e4(param_1);
      return 0xffffffff;
    }
    uVar4 = *puVar1;
    uVar5 = puVar1[1];
  }
  uVar3 = FUN_0c152a68(param_1,uVar2,uVar4,uVar5);
  return uVar3;
}


