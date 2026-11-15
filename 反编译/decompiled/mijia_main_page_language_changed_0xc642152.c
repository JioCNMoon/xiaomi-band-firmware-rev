/* mijia_main_page_language_changed @ 0xc642152 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mijia_main_page_language_changed(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  byte *pbVar8;
  undefined4 uStack00000000;
  
  do {
    uStack00000000 = unaff_r5;
    func_0x0c130d74(3,_DAT_0c642198,_DAT_0c642180,_DAT_0c642194);
LAB_0c64210e:
    do {
      do {
        while( true ) {
          unaff_r6 = unaff_r6 + 1;
          if (*(int *)(unaff_r7 + 4) <= unaff_r6) {
            return;
          }
          unaff_r8 = unaff_r8 + 1;
          unaff_r5 = *unaff_r8;
          func_0x0c12a910(unaff_r7 + 8,0x7f);
          iVar1 = func_0x0c31ae04(unaff_r7 + 8,unaff_r7 + 0x188,0);
          if (-1 < iVar1) break;
          uStack00000000 = unaff_r5;
          func_0x0c130d74(3,uRam0c642190,_DAT_0c642180,uRam0c64218c);
        }
        uVar2 = func_0x0c4c8604(unaff_r7 + 0x188);
      } while ((uVar2 & 1) != 0);
      uVar4 = 0;
      if (uVar2 != 0) {
        uVar3 = 0;
        uVar4 = 0;
        pbVar8 = (byte *)(unaff_r7 + 0x188);
        do {
          while( true ) {
            uVar5 = (uint)*pbVar8;
            uVar7 = uVar5 - 0x30 & 0xff;
            if (9 < uVar7) {
              if (uVar5 - 0x61 < 6) {
                uVar7 = uVar5 - 0x57 & 0xff;
              }
              else {
                if (5 < uVar5 - 0x41) goto LAB_0c64210e;
                uVar7 = uVar5 - 0x37 & 0xff;
              }
            }
            pbVar6 = (byte *)(unaff_r7 + 0x88 + uVar4);
            if ((uVar3 & 1) != 0) break;
            uVar3 = uVar3 + 1;
            *(char *)(unaff_r7 + 0x88 + uVar4) = (char)(uVar7 << 4);
            pbVar8 = pbVar8 + 1;
            if (uVar3 == uVar2) goto code_r0x0c6420d2;
          }
          uVar3 = uVar3 + 1;
          *pbVar6 = (byte)uVar7 | *pbVar6;
          uVar4 = uVar4 + 1;
          pbVar8 = pbVar8 + 1;
        } while (uVar2 != uVar3);
code_r0x0c6420d2:
        uVar4 = uVar4 & 0xffff;
      }
      uStack00000000 = unaff_r5;
      func_0x0c130d74(6,uRam0c642184,_DAT_0c642180,uRam0c64217c);
      uVar2 = func_0x0c9fe800(uRam0c642188,unaff_r5,unaff_r7 + 0x88,uVar4);
      if (uVar2 != uVar4) {
        uStack00000000 = unaff_r5;
        func_0x0c130d74(3,uRam0c64219c,_DAT_0c642180,uRam0c64217c);
        return;
      }
      func_0x0c12a910(unaff_r7 + 0x188,0x7f);
      iVar1 = func_0x0c31a964(unaff_r7 + 0x188);
    } while (iVar1 == 0);
  } while( true );
}

