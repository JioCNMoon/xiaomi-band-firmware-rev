// FUN_0c77b21c @ 0xc77b21c  (thumb)

void FUN_0c77b21c(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (*(int *)*puRam2013c488 != 0)) {
    FUN_0c72a0f0(0x2cc83578,*param_3,*(undefined2 *)(param_3 + 1),*(int *)*puRam2013c488,param_4);
    iVar1 = FUN_0c77bc18(*param_3);
    if (iVar1 == 0) {
      uVar2 = 7;
    }
    else {
      iVar1 = FUN_0c77c09c();
      if (iVar1 != 0) {
        FUN_0c77c168(iVar1,*(undefined2 *)(param_3 + 1));
        goto LAB_0c77b24c;
      }
      uVar2 = 4;
    }
    FUN_0c77c2d8(2,0,*param_3,uVar2);
    status_init(param_3);
    return;
  }
LAB_0c77b24c:
  status_init(param_3);
  return;
}


