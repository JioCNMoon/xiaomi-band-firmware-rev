// FUN_0ca7bcec @ 0xca7bcec  (thumb)

int FUN_0ca7bcec(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_24 [12];
  
  FUN_0ca71764(auStack_24);
  iVar1 = FUN_0ca73f68(auStack_24,2,param_1 + 4,param_3,param_4);
  if (((iVar1 == 0) && (iVar1 = FUN_0ca72794(param_2,param_2,auStack_24), iVar1 == 0)) &&
     (iVar1 = FUN_0ca7baa0(param_2,param_1), iVar1 == 0)) {
    param_2 = param_2 + 0x18;
    iVar1 = FUN_0ca72794(param_2,param_2,auStack_24);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca7baa0(param_2,param_1);
    }
  }
  FUN_0ca7177c(auStack_24);
  if (iVar1 == -0xe) {
    iVar1 = -0x4d00;
  }
  return iVar1;
}


