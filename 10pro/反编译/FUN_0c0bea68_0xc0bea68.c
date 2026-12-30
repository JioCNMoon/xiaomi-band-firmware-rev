// FUN_0c0bea68 @ 0xc0bea68  (thumb)

void FUN_0c0bea68(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  uint uVar4;
  int unaff_r5;
  int iVar5;
  int unaff_r7;
  int unaff_r9;
  int iVar6;
  char *in_r12;
  
  do {
    iVar3 = unaff_r5;
    unaff_r5 = iVar3 + 1;
    *(int *)(unaff_r4 + 0x34) = unaff_r5;
    in_r12 = in_r12 + 1;
    cVar1 = *in_r12;
    while( true ) {
      if (cVar1 == '\0') {
        *(int *)(unaff_r4 + 0x34) = iVar3 + 2;
        if (unaff_r9 == 0) {
          *(byte *)(unaff_r4 + 0x44) = *(byte *)(unaff_r4 + 0x44) & 0xfe;
          FUN_0c0bc478(*(undefined4 *)(unaff_r7 + 0xc));
          iVar3 = *(int *)(unaff_r4 + 0x38);
        }
        else {
          *(byte *)(unaff_r4 + 0x44) = *(byte *)(unaff_r4 + 0x44) | 1;
          iVar3 = func_0x0c0c7f18();
          iVar5 = *(int *)(iVar3 + 0xc);
          iVar6 = *(int *)(unaff_r4 + 0x34);
          *(int *)(unaff_r7 + 0x14) = iVar3;
          iVar3 = func_0x0c0c7f18();
          iVar5 = 1000 / (iVar6 * (iVar5 + iVar3));
          if (0xe < iVar5) {
            iVar5 = 0xf;
          }
          if (iVar5 < 3) {
            iVar5 = 3;
          }
          if (-1 < iVar5 << 0x1f) {
            iVar5 = iVar5 + 1;
          }
          *(int *)(unaff_r7 + 0x14) = iVar3;
          *(int *)(unaff_r4 + 0x40) = iVar5;
          iVar3 = FUN_0c0ada48();
          iVar5 = iVar3 * *(int *)(unaff_r4 + 0x40) + *(int *)(unaff_r4 + 0x40);
          if (iVar5 == 0) {
            iVar5 = 1;
          }
          *(int *)(unaff_r7 + 8) = iVar5;
          iVar5 = FUN_0c0adaa8(iVar5);
          iVar6 = *(int *)(unaff_r7 + 8);
          if (*(int *)(unaff_r4 + 0x40) != 0) {
            uVar4 = 0;
            *(int *)(unaff_r7 + 4) = iVar5;
            *(int *)(unaff_r7 + 8) = iVar6;
            do {
              FUN_0c0ada60(iVar5);
              *(undefined1 *)(iVar5 + iVar3) = 10;
              uVar4 = uVar4 + 1;
              iVar5 = iVar5 + iVar3 + 1;
            } while (uVar4 < *(uint *)(unaff_r4 + 0x40));
            iVar5 = *(int *)(unaff_r7 + 4);
            iVar6 = *(int *)(unaff_r7 + 8);
          }
          *(undefined1 *)(iVar6 + iVar5 + -1) = 0;
          *(int *)(unaff_r7 + 8) = iVar5;
          FUN_0c0bc478(*(undefined4 *)(unaff_r7 + 0xc));
          FUN_0c0adae4(*(undefined4 *)(unaff_r7 + 8));
          iVar3 = *(int *)(unaff_r4 + 0x34) * (*(uint *)(unaff_r4 + 0x40) >> 1);
          *(uint *)(unaff_r4 + 0x34) = *(int *)(unaff_r4 + 0x34) * *(uint *)(unaff_r4 + 0x40);
          *(int *)(unaff_r4 + 0x38) = iVar3;
          if ((int)((uint)*(byte *)(unaff_r4 + 0x44) << 0x1f) < 0) {
            FUN_0c0be000(unaff_r4);
            iVar3 = *(int *)(unaff_r4 + 0x38);
          }
        }
        uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
        *(int *)(unaff_r4 + 0x3c) = iVar3;
        FUN_0c0772fc(uVar2);
        return;
      }
      if (cVar1 == '\n') break;
      in_r12 = in_r12 + 1;
      cVar1 = *in_r12;
    }
  } while( true );
}


