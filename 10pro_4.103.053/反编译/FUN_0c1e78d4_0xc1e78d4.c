// FUN_0c1e78d4 @ 0xc1e78d4  (thumb)

undefined4 FUN_0c1e78d4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_130 [284];
  
  if (param_3 != 0x10) {
    return 8;
  }
  FUN_0ca6de9c(auStack_130);
  FUN_0ca6df14(auStack_130,param_1,0x80);
  iVar1 = FUN_0ca6effc(auStack_130,1,param_2,param_4);
  FUN_0ca6deb0(auStack_130);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cbd0128,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a2ac,iVar1);
  return 1;
}


