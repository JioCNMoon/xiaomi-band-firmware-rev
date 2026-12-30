// FUN_0c526788 @ 0xc526788  (thumb)

undefined4 FUN_0c526788(void)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int in_r3;
  int *unaff_r7;
  
  sVar1 = *(short *)(*unaff_r7 + 0x32);
  iVar3 = 0x11;
  if (((in_r3 != 0) && (sVar1 != 0)) && (iVar3 = func_0x0c4c81c0(sVar1,1), iVar3 == 0)) {
    iVar3 = func_0x0c4c8960(sVar1,1);
  }
  FUN_0c9b6df8(iVar3);
  if (iRam20118ecc != 0) {
    func_0x0c4c8c08();
    iRam20118ecc = 0;
  }
  uVar2 = FUN_0c3453f8();
  get_reminder_label_text(0x2cb86ad0,uVar2);
  FUN_0c9aebec(0x2cbc80f4);
  return 1;
}


