// FUN_0c1747b2 @ 0xc1747b2  (thumb)

void FUN_0c1747b2(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iStack_c;
  undefined4 uStack_8;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  if ((uVar3 == 0) && (iStack_c = param_4, uStack_8 = param_3, iVar2 = FUN_0c145f60(), iVar2 == 0))
  {
    FUN_0c12a308(0x20100788,&iStack_c);
    if ((iStack_c < 1) && (iVar2 = evt_sendconfirm(0x20100788), iVar2 < 0)) {
      FUN_0c130d20(2,0x2ccd04f2,iVar2,iStack_c,param_1);
    }
  }
  return;
}


