// FUN_0c5cfe60 @ 0xc5cfe60  (thumb)

void FUN_0c5cfe60(void)

{
  char *pcVar1;
  ushort *unaff_r4;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  do {
    if (*(int *)(unaff_r7 + 0x2c) == 3) {
      *(byte *)(unaff_r4 + unaff_r8 * 0x1a + 0x1a) = (byte)unaff_r4[unaff_r8 * 0x1a + 0x1a] & 0xfd;
      if ((uint)*unaff_r4 <= (unaff_r8 + 1U & 0xffff)) {
LAB_0c5cfe0a:
        func_0x0c4c8558(*(undefined4 *)(unaff_r7 + 0x24));
        FUN_0c130d20(6,0x2cbf48f8,0x2cbb23e4,0x2cd4170c);
        return;
      }
    }
    else if ((uint)*unaff_r4 <= (unaff_r8 + 1U & 0xffff)) goto LAB_0c5cfe0a;
    unaff_r8 = unaff_r8 + 1;
    iVar2 = unaff_r5 + 0x34;
    func_0x0c4c8980();
    FUN_0c12a83c();
    *(ushort **)(unaff_r7 + 0x28) = unaff_r4 + unaff_r8 * 0x1a + 0x18;
    FUN_0c130d20(6,0x2cbf4954,0x2cbb23e4);
    pcVar1 = (char *)(unaff_r5 + 0x2d);
    unaff_r5 = iVar2;
    if ((*pcVar1 == '\x10') && ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x28) + 4) << 0x1e) < 0))
    {
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 1;
    }
  } while( true );
}


