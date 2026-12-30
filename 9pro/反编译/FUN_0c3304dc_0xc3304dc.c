// FUN_0c3304dc @ 0xc3304dc  (thumb)

void FUN_0c3304dc(void)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint unaff_r6;
  int unaff_r7;
  ushort *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    FUN_0c327780();
    while( true ) {
      unaff_r9 = (ushort *)((int)unaff_r9 + *(int *)(unaff_r7 + 0x10));
      uVar5 = *(int *)(unaff_r7 + 0x14) - 1U & 0xffff;
      *(uint *)(unaff_r7 + 0x14) = uVar5;
      if (uVar5 == 0xffff) {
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
      puVar3 = (ushort *)FUN_0c30e954();
      unaff_r6 = (uint)*unaff_r9;
      uVar4 = *(undefined4 *)(unaff_r7 + 8);
      *puVar3 = *unaff_r9;
      puVar3[2] = unaff_r9[1];
      puVar3[3] = unaff_r9[2];
      puVar3[1] = puVar3[1] & 0xfff0 | (ushort)uVar4;
      if (unaff_r10 != 0x10) break;
      FUN_0c30e976(unaff_r11 + 0x10,puVar3);
      iVar2 = FUN_0c32abe0(*(undefined2 *)(unaff_r11 + 4),*(undefined1 *)(unaff_r11 + 0xb));
      if (iVar2 != 0) {
        uVar1 = puVar3[2];
        FUN_0c329508(3,unaff_r7 + 0x24);
        **(undefined1 **)(unaff_r7 + 0x24) = 10;
        iVar2 = *(int *)(unaff_r7 + 0x24);
        *(char *)(iVar2 + 2) = (char)(uVar1 >> 8);
        *(char *)(iVar2 + 1) = (char)uVar1;
        FUN_0c329268();
      }
    }
    func_0x0c4349f0(puVar3 + 4,unaff_r9 + 3,2);
  } while( true );
}


