// FUN_0c17471e @ 0xc17471e  (thumb)

void FUN_0c17471e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iStack_c;
  undefined4 uStack_8;
  
  iStack_c = param_4;
  uStack_8 = param_3;
  FUN_0c12a308(0x20100798,&iStack_c,param_3,param_4,param_1);
  if ((iStack_c < 1) && (iVar1 = evt_sendconfirm(0x20100798), iVar1 < 0)) {
    FUN_0c130d20(2,0x2ccd049d,iVar1,iStack_c);
  }
  return;
}


