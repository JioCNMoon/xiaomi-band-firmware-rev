// FUN_0c3304b0 @ 0xc3304b0  (thumb)

void FUN_0c3304b0(undefined4 param_1,int param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  ushort *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    FUN_0c329508(param_1,param_2);
    **(undefined1 **)(unaff_r7 + 0x24) = 10;
    iVar4 = *(int *)(unaff_r7 + 0x24);
    *(char *)(iVar4 + 2) = (char)(unaff_r5 >> 8);
    *(char *)(iVar4 + 1) = (char)unaff_r5;
    FUN_0c329268();
    do {
      while( true ) {
        unaff_r9 = (ushort *)((int)unaff_r9 + *(int *)(unaff_r7 + 0x10));
        uVar3 = *(int *)(unaff_r7 + 0x14) - 1U & 0xffff;
        *(uint *)(unaff_r7 + 0x14) = uVar3;
        if (uVar3 == 0xffff) {
          if ((*(ushort *)(unaff_r11 + 0xc) <= unaff_r6) &&
             (unaff_r6 < *(ushort *)(unaff_r11 + 0xe))) {
            *(short *)(unaff_r11 + 0xc) = (short)unaff_r6 + 1;
            *(byte *)(unaff_r11 + 10) = *(byte *)(unaff_r11 + 10) | 2;
          }
          if ((int)((uint)*(byte *)(unaff_r11 + 10) << 0x1e) < 0) {
            *(byte *)(unaff_r11 + 10) = *(byte *)(unaff_r11 + 10) & 0xfd;
            FUN_0c32abe0(*(undefined2 *)(unaff_r11 + 4),*(undefined1 *)(unaff_r11 + 0xb));
            FUN_0c32ecc0();
          }
          iVar4 = marginTop();
          if (iVar4 == 0) {
            FUN_0c32934c();
          }
          FUN_0c32914c();
          FUN_0c070790(*(undefined4 *)(unaff_r7 + 0xc));
          return;
        }
        puVar1 = (ushort *)FUN_0c30e954();
        unaff_r6 = (uint)*unaff_r9;
        uVar2 = *(undefined4 *)(unaff_r7 + 8);
        *puVar1 = *unaff_r9;
        puVar1[2] = unaff_r9[1];
        puVar1[3] = unaff_r9[2];
        puVar1[1] = puVar1[1] & 0xfff0 | (ushort)uVar2;
        if (unaff_r10 == 0x10) break;
        func_0x0c4349f0(puVar1 + 4,unaff_r9 + 3,2);
        FUN_0c327780();
      }
      FUN_0c30e976(unaff_r11 + 0x10,puVar1);
      iVar4 = FUN_0c32abe0(*(undefined2 *)(unaff_r11 + 4),*(undefined1 *)(unaff_r11 + 0xb));
    } while (iVar4 == 0);
    param_2 = unaff_r7 + 0x24;
    param_1 = 3;
    unaff_r5 = (uint)puVar1[2];
  } while( true );
}


