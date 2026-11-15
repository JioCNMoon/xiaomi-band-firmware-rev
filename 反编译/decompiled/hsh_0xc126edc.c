/* hsh @ 0xc126edc */

void hsh(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int unaff_r4;
  int *unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  code *unaff_r10;
  byte *pbVar9;
  
code_r0x0c126edc:
  do {
    iVar8 = unaff_r4;
    (*unaff_r10)(*(undefined4 *)(unaff_r7 + 0x78));
    unaff_r9 = unaff_r9 + 0x10;
    if ((unaff_r5 == unaff_r8) || (unaff_r5[1] == 0)) {
      return;
    }
    iVar7 = 0;
    iVar2 = unaff_r7 + 0xf;
    pbVar9 = (byte *)(unaff_r7 + 0x3c);
    do {
      while( true ) {
        bVar6 = *(byte *)(*unaff_r5 + iVar8);
        pbVar3 = (byte *)(*unaff_r5 + iVar8);
        bVar1 = bVar6 >> 4;
        if (bVar6 < 0xa0) {
          cVar5 = bVar1 + 0x30;
        }
        else {
          cVar5 = bVar1 + 0x57;
        }
        *(char *)(iVar2 + -3) = cVar5;
        bVar6 = *pbVar3;
        *(undefined1 *)(iVar2 + -1) = unaff_r6;
        bVar6 = bVar6 & 0xf;
        if (bVar6 < 10) {
          cVar5 = bVar6 + 0x30;
        }
        else {
          cVar5 = bVar6 + 0x57;
        }
        *(char *)(iVar2 + -2) = cVar5;
        bVar6 = *pbVar3;
        iVar4 = unaff_r5[1];
        if (0x5e < bVar6 - 0x20) {
          bVar6 = 0x2e;
        }
        iVar8 = iVar8 + 1;
        pbVar9 = pbVar9 + 1;
        *pbVar9 = bVar6;
        if (iVar4 != iVar8) break;
        unaff_r5 = unaff_r5 + 2;
        if (unaff_r5 == unaff_r8) {
          *(int *)(unaff_r7 + 4) = iVar7;
          func_0x0c4c89d4(iVar2,0x20,iVar7 * -3 + 0x2d);
          func_0x0c4c89d4(*(int *)(unaff_r7 + 4) + unaff_r7 + 0x3e,0x20,0xf - *(int *)(unaff_r7 + 4)
                         );
          (*unaff_r10)(*(undefined4 *)(unaff_r7 + 0x78),uRam0c126f2c,unaff_r9,unaff_r7 + 0xc);
          return;
        }
        iVar7 = iVar7 + 1;
        iVar8 = 0;
        iVar2 = iVar2 + 3;
        unaff_r4 = 0;
        if (iVar7 == 0x10) goto code_r0x0c126edc;
      }
      iVar7 = iVar7 + 1;
      iVar2 = iVar2 + 3;
      unaff_r4 = iVar8;
    } while (iVar7 != 0x10);
  } while( true );
}

