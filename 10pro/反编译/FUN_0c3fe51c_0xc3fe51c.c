// FUN_0c3fe51c @ 0xc3fe51c  (thumb)

void FUN_0c3fe51c(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 *unaff_r7;
  
  *unaff_r7 = param_3;
  unaff_r7[8] = param_4;
  iVar1 = FUN_0c9dcf28();
  if ((iVar1 == 0) && (iVar1 = FUN_0c31ae94(0x2cb87bfc,0), iVar1 == 1)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  unaff_r7[0x37] = uVar2;
  PcCmd();
  return;
}


