// FUN_0c901284 @ 0xc901284  (thumb)

int FUN_0c901284(int param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 1) {
    uVar1 = 0x2cc533cc;
  }
  else {
    if (param_1 == 2) {
      if (param_2 == 0) {
        param_2 = 1;
        uVar1 = 0x2cc74300;
        goto LAB_0c9012ae;
      }
      uVar1 = 0x2cc74300;
      goto LAB_0c901296;
    }
    if (param_1 != 0) {
      return 0;
    }
    uVar1 = 0x2cc853f8;
  }
  if (param_2 == 0) {
LAB_0c9012ae:
    iVar2 = FUN_0c54c764(uVar1,param_2);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    return iVar2;
  }
LAB_0c901296:
  iVar2 = FUN_0c54c618(uVar1,(int)param_3);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}


