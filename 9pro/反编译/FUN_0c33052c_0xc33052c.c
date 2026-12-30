// FUN_0c33052c @ 0xc33052c  (thumb)

void FUN_0c33052c(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  ushort *unaff_r8;
  ushort *unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  
  do {
    func_0x0c4349f0((int)unaff_r8 + 7,unaff_r9 + 1);
    do {
      FUN_0c327780();
      unaff_r9 = (ushort *)((int)unaff_r9 + *(int *)(unaff_r7 + 0x10));
      uVar3 = *(int *)(unaff_r7 + 0x14) - 1U & 0xffff;
      *(uint *)(unaff_r7 + 0x14) = uVar3;
      if (uVar3 == unaff_r10) {
        if ((*(ushort *)(unaff_r11 + 0xc) <= unaff_r6) && (unaff_r6 < *(ushort *)(unaff_r11 + 0xe)))
        {
          *(short *)(unaff_r11 + 0xc) = (short)unaff_r6 + 1;
          *(byte *)(unaff_r11 + 10) = *(byte *)(unaff_r11 + 10) | 2;
        }
        if ((int)((uint)*(byte *)(unaff_r11 + 10) << 0x1e) < 0) {
          *(byte *)(unaff_r11 + 10) = *(byte *)(unaff_r11 + 10) & 0xfd;
          FUN_0c32abe0(*(undefined2 *)(unaff_r11 + 4),*(undefined1 *)(unaff_r11 + 0xb));
          FUN_0c32ecc0();
        }
        iVar2 = marginTop();
        if (iVar2 == 0) {
          FUN_0c32934c();
        }
        FUN_0c32914c();
        FUN_0c070790(*(undefined4 *)(unaff_r7 + 0xc));
        return;
      }
      iVar2 = *(int *)(unaff_r7 + 0x10) + 5;
      *(int *)(unaff_r7 + 8) = iVar2;
      unaff_r8 = (ushort *)FUN_0c071170(iVar2);
      func_0x0c4349c0(unaff_r8,0,*(undefined4 *)(unaff_r7 + 8));
      uVar1 = *unaff_r9;
      unaff_r6 = (uint)uVar1;
      unaff_r8[1] = (ushort)unaff_r5;
      *unaff_r8 = uVar1;
    } while (unaff_r5 == 0);
  } while( true );
}


