// FUN_0c144c48 @ 0xc144c48  (thumb)

undefined4 FUN_0c144c48(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int aiStack_24 [2];
  
  iVar2 = iRam200b24d4;
  iVar5 = *(int *)(iRam200b24d4 + 8);
  iVar4 = iVar5 + 0x1c;
  FUN_0c126a80(iVar4);
  iVar1 = FUN_0c145910(param_1);
  if (iVar1 != 0) {
    if (-1 < *(int *)(iVar1 + 0x40) << 0x11) {
      if (iVar2 == iVar1) {
        uVar3 = 0x23;
      }
      else if ((*(int *)(iVar1 + 8) == iVar5) && (-1 < *(int *)(iVar1 + 0x40) << 0x13)) {
        iVar5 = *(int *)(iVar1 + 0x10);
        *(int *)(iVar2 + 0x18) = iVar5;
        if (iVar5 == 0) {
          *(int *)(iVar1 + 0x14) = iVar2 + 0x18;
        }
        *(int *)(iVar1 + 0x10) = iVar2 + 0x18;
        FUN_0c126ba0(iVar4);
        FUN_0c146a98(iVar2 + 0x1c);
        FUN_0c126a80(iVar4);
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = *(undefined4 *)(iVar2 + 0x28);
        }
        uVar3 = 0;
      }
      else {
        uVar3 = 0x16;
      }
      goto LAB_0c144cb0;
    }
  }
  iVar2 = FUN_0c145250(iVar5,param_1,aiStack_24,0);
  if (iVar2 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(aiStack_24[0] + 8);
    }
    FUN_0c1451e4(iVar5);
    uVar3 = 0;
  }
  else {
    uVar3 = 3;
  }
LAB_0c144cb0:
  FUN_0c126ba0(iVar4);
  return uVar3;
}


