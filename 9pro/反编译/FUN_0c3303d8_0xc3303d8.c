//  @ 0xc3303d8  (thumb)

void FUN_0c3303d8(void)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  byte *pbVar5;
  uint unaff_r9;
  undefined2 *unaff_r10;
  int unaff_r11;
  
  do {
    pbVar5 = *(byte **)(unaff_r11 + 0x10);
    if (unaff_r9 == *pbVar5) {
      iVar2 = func_0x0c06674e(unaff_r5,pbVar5 + 1);
      if (iVar2 == 0) goto LAB_0c330582;
    }
    else {
      if (*pbVar5 < unaff_r9) {
        iVar2 = func_0x0c06674e(unaff_r5,0x2c6f7ffc,0xc);
        if (iVar2 == 0) {
          *(undefined4 *)(unaff_r7 + 4) = 0;
          iVar2 = func_0x0c06674e(unaff_r5 + 0xe,0x2c6f800a,2);
          uVar4 = *(uint *)(unaff_r7 + 4);
          if (iVar2 == 0) {
            uVar4 = (uint)*(ushort *)((int)unaff_r10 + 0x11);
          }
        }
        else {
          uVar4 = 0;
        }
        uVar1 = *(ushort *)(pbVar5 + 1);
      }
      else {
        iVar2 = func_0x0c06674e(pbVar5 + 1,0x2c6f7ffc,0xc);
        if (iVar2 == 0) {
          *(undefined4 *)(unaff_r7 + 4) = 0;
          iVar2 = func_0x0c06674e(pbVar5 + 0xf,0x2c6f800a,2);
          uVar4 = *(uint *)(unaff_r7 + 4);
          if (iVar2 == 0) {
            uVar4 = (uint)*(ushort *)(pbVar5 + 0xd);
          }
        }
        else {
          uVar4 = 0;
        }
        uVar1 = *(ushort *)((int)unaff_r10 + 5);
      }
      if (uVar1 == uVar4) goto LAB_0c330582;
    }
    while( true ) {
      unaff_r5 = unaff_r5 + *(int *)(unaff_r7 + 0x10);
      unaff_r10 = (undefined2 *)(unaff_r5 + -5);
      uVar4 = *(int *)(unaff_r7 + 0x14) - 1U & 0xffff;
      *(uint *)(unaff_r7 + 0x14) = uVar4;
      if (uVar4 == 0xffff) {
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
        func_0x0c070790(*(undefined4 *)(unaff_r7 + 0xc));
        return;
      }
      if (*(char *)(unaff_r11 + 9) != 'Q') break;
LAB_0c330582:
      puVar3 = (undefined2 *)func_0x0c30e954(unaff_r9 + 7);
      *puVar3 = *unaff_r10;
      *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(unaff_r5 + -3);
      unaff_r6 = (uint)*(ushort *)((int)unaff_r10 + 3);
      puVar3[2] = *(ushort *)((int)unaff_r10 + 3);
      func_0x0c4349f0((int)puVar3 + 7,unaff_r5);
      puVar3[1] = puVar3[1] & 0xfff0 | (ushort)*(undefined4 *)(unaff_r7 + 8);
      FUN_0c327780();
    }
  } while( true );
}


