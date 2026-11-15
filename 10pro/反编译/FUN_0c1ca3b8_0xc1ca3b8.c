// FUN_0c1ca3b8 @ 0xc1ca3b8  (FUN_0c3a2658)

uint FUN_0c1ca3b8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  uVar1 = (uint)*(ushort *)(param_3 + 6);
  if (uVar1 == uRam20103388) {
    if (param_4 == -1) {
      puVar2 = *(undefined4 **)(param_3 + 0x20);
      if (puVar2 == (undefined4 *)0x0) {
        return 0;
      }
      uVar4 = *puVar2;
      if (puVar2[1] == -1) goto LAB_0c1ca3ea;
    }
  }
  else {
    if (uVar1 != 0x29) {
      return (uint)(uVar1 == 2);
    }
    if ((param_4 == -1) && (puVar3 = *(undefined4 **)(param_3 + 0x20), puVar3 != (undefined4 *)0x0))
    {
      if (*(char *)((int)puVar3 + 0x11) != '\0') {
        FUN_0c1ca20c(param_1,0x2cb3ad20);
        return 0xffffffff;
      }
      uVar4 = *puVar3;
      puVar2 = (undefined4 *)0x0;
      if (puVar3[1] != -1) {
        return 0;
      }
LAB_0c1ca3ea:
      uVar1 = FUN_0c1ca3b8(param_1,puVar2,uVar4);
      return uVar1;
    }
  }
  return 0;
}


