// FUN_0c1ffc44 @ 0xc1ffc44  (FUN_0c3a2658)

uint FUN_0c1ffc44(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_4 == -1) {
    uVar1 = (uint)*(ushort *)(param_3 + 6);
    if (uVar1 == uRam20103388) {
      puVar3 = *(undefined4 **)(param_3 + 0x20);
      if (puVar3 == (undefined4 *)0x0) {
        return 0;
      }
      uVar4 = *puVar3;
      iVar2 = puVar3[1] + 1;
      if (iVar2 != 0) goto LAB_0c1ffc6a;
    }
    else {
      if (uVar1 != 0x29) {
        return (uint)(uVar1 == 2);
      }
      puVar3 = *(undefined4 **)(param_3 + 0x20);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c1ffc6a;
      if (*(char *)((int)puVar3 + 0x11) != '\0') {
        FUN_0c1ca20c(param_1,0x2cb3ad20);
        return 0xffffffff;
      }
      uVar4 = *puVar3;
      iVar2 = 0;
      if (puVar3[1] != -1) {
        return 0;
      }
    }
    uVar1 = FUN_0c1ca3b8(param_1,iVar2,uVar4);
  }
  else {
LAB_0c1ffc6a:
    uVar1 = 0;
  }
  return uVar1;
}


