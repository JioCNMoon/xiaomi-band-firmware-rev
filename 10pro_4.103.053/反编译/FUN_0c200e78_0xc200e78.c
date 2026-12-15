// FUN_0c200e78 @ 0xc200e78  (thumb)

int FUN_0c200e78(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_40 [20];
  undefined4 uStack_2c;
  
  if (((param_1 == 0) || (param_2 == (undefined4 *)0x0)) ||
     (iVar1 = FUN_0ca21698(2,0x80006,0), iVar1 < 0)) {
    iVar2 = -1;
  }
  else {
    FUN_0ca4ecfc(auStack_40,param_1,0x10);
    iVar2 = FUN_0ca27b7c(iVar1,0x701,auStack_40);
    if (iVar2 == 0) {
      *param_2 = uStack_2c;
    }
    FUN_0ca2661c(iVar1);
  }
  return iVar2;
}


