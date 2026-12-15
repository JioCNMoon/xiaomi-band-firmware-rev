// FUN_0c73a4c8 @ 0xc73a4c8  (thumb)

void FUN_0c73a4c8(void)

{
  int iVar1;
  undefined1 auStack_44 [8];
  undefined1 uStack_3c;
  undefined4 uStack_34;
  
  iVar1 = func_0x0c596998();
  if ((iVar1 == 4) && (iRam2010cb38 != 0)) {
    iVar1 = *(int *)(iRam2010cb38 + 0x18) + 1;
    if (iVar1 < 5) {
      *(int *)(iRam2010cb38 + 0x18) = iVar1;
      return;
    }
    *(undefined4 *)(iRam2010cb38 + 0x18) = 0;
    FUN_0ca4ef40(6,0,0x2cc858f4,0x2cc87ddc,0x2cdd8e58);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_3c = 8;
    uStack_34 = 0x2cc85910;
    (*pcRam200eae94)(auStack_44);
  }
  return;
}


