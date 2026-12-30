// FUN_0c38cc38 @ 0xc38cc38  (thumb)

void FUN_0c38cc38(float param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined1 auStack_24 [4];
  float fStack_20;
  
  uVar1 = func_0x0c434888(param_3);
  FUN_0c0781a8(auStack_24,param_3,uVar1);
  iVar2 = FUN_0c3a95b8(auStack_24);
  FUN_0c0761d8(auStack_24);
  iVar3 = (**(code **)(*param_2 + 0x68))(param_2,param_3,auStack_24);
  if (iVar3 != 0) goto LAB_0c38cca0;
  if (iVar2 == 0x7e) {
    fVar4 = 10.0;
LAB_0c38ccd2:
    if ((int)((uint)(ABS((fStack_20 - param_1) * fVar4 + -1.0) < 1e-06) << 0x1f) < 0) {
      return;
    }
  }
  else {
    if (iVar2 < 0x7f) {
      if (iVar2 == 0x6a) {
        fVar4 = 255.0;
        goto LAB_0c38ccd2;
      }
    }
    else if (iVar2 - 0x81U < 3) {
      fVar4 = 256.0;
      goto LAB_0c38ccd2;
    }
    if ((int)fStack_20 == (int)param_1) {
      return;
    }
  }
LAB_0c38cca0:
  uVar1 = FUN_0c486028();
  (**(code **)(*param_2 + 0x58))(uVar1,param_2,iVar2);
  return;
}


