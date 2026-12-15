// FUN_0c2951d8 @ 0xc2951d8  (thumb)

int FUN_0c2951d8(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_120 [256];
  
  iVar1 = *(int *)(*param_1 + 8);
  *param_4 = 0;
  iVar1 = FUN_0ca5ce20(*(undefined4 *)(iVar1 + 0x98),param_2,param_3,0);
  if (iVar1 == -1) {
    piVar3 = (int *)FUN_0ca40254();
    iVar2 = *piVar3;
    if ((iVar2 == 0xb) || (iVar2 == 4)) {
      *param_4 = 0x51;
    }
    else {
      iVar5 = param_1[1];
      uVar4 = FUN_0c2be628(iVar2,auStack_120,0x100);
      FUN_0c29cd8c(iVar5,0x2cbe82e0,uVar4);
      *(int *)(param_1[1] + 0x8ac) = iVar2;
      *param_4 = 0x38;
    }
  }
  iVar2 = param_1[1];
  if ((((iVar2 != 0) && ((int)((uint)*(byte *)(iVar2 + 0x65e) << 0x1c) < 0)) &&
      (param_1 = (int *)*param_1, param_1 != (int *)0x0)) && (0 < *(int *)(*param_1 + 8))) {
    FUN_0c29cf04(iVar2,param_1,0x2cbe82f4,param_3,iVar1,*param_4);
    return iVar1;
  }
  return iVar1;
}


