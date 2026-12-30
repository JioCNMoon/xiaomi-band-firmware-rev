// FUN_0c464dde @ 0xc464dde  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c464dde(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  char in_NG;
  char in_OV;
  bool bVar6;
  
code_r0x0c464dde:
  if (in_NG == in_OV) goto LAB_0c464ca8;
  do {
    FUN_0c23843c(unaff_r7 + 0x48);
    FUN_0c06b0e8(6,0x2c77ff2b);
    if (unaff_r6 == 0) {
      *(undefined4 *)(unaff_r7 + 0x80) = 0;
      FUN_0c06b0e8(6,0x2c77ff66);
      watch_breath(unaff_r7 + 0x88,unaff_r7 + 0x48,0x38);
      FUN_0c23b04c(unaff_r7 + 0x80);
    }
    else {
      FUN_0c23acb4(unaff_r7 + 0x48,unaff_r6 * 0x3c);
      FUN_0c06b0e8(6,0x2c77ff8f);
    }
    unaff_r6 = unaff_r6 + 1;
LAB_0c464ca8:
    while( true ) {
      do {
        do {
          do {
            iVar3 = unaff_r11;
            unaff_r11 = *(int *)(iVar3 + 0x3c) + -0x38;
            if (iVar3 + 0x38 == *(int *)(unaff_r7 + 4)) {
              FUN_0c06b0e8(6,0x2c77ffb4,_FUN_0c464e68,0x2c79174b);
              return;
            }
            uVar4 = *(undefined4 *)(iVar3 + 0xc);
            *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar3 + 8);
            *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
            FUN_0c486984(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
            FUN_0c06b0e8(6,0x2c77fdfa);
          } while (*(char *)(iVar3 + 0x10) == '\0');
          uVar1 = *(uint *)(iVar3 + 8);
          iVar5 = *(int *)(iVar3 + 0xc);
        } while (((int)((iVar5 - unaff_r10) - (uint)(uVar1 < unaff_r5)) < 0 !=
                  (SBORROW4(iVar5,unaff_r10) != SBORROW4(iVar5 - unaff_r10,(uint)(uVar1 < unaff_r5))
                  )) || (iVar2 = unaff_r10 + (uint)(0xfffffff5 < unaff_r5),
                        bVar6 = unaff_r5 + 10 < uVar1,
                        (int)((iVar2 - iVar5) - (uint)bVar6) < 0 !=
                        (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)bVar6))));
        func_0x0c4349c0(unaff_r7 + 0x48,0,0x38);
        uVar4 = FUN_0c23b820(iVar3,unaff_r7 + 0x48);
        *(undefined4 *)(unaff_r7 + 8) = uVar4;
        FUN_0c06b0e8(6,0x2c77fe53);
      } while (*(int *)(unaff_r7 + 8) == 0);
      FUN_0c06b0e8(6,0x2c77fee1);
      uVar1 = *(uint *)(unaff_r7 + 0x78);
      if ((uVar1 == 0 && *(int *)(unaff_r7 + 0x7c) == 0) || (*(int *)(unaff_r7 + 0x60) == 0)) break;
      iVar5 = *(int *)(iVar3 + 0xc);
      bVar6 = unaff_r5 < *(uint *)(iVar3 + 8);
      if ((int)((unaff_r10 - iVar5) - (uint)bVar6) < 0 !=
          (SBORROW4(unaff_r10,iVar5) != SBORROW4(unaff_r10 - iVar5,(uint)bVar6))) {
        iVar3 = *(int *)(unaff_r7 + 0x7c) + (uint)(0xfffffda7 < uVar1);
        bVar6 = uVar1 + 600 < *(uint *)(unaff_r7 + 0x10);
        iVar5 = *(int *)(unaff_r7 + 0x14);
        in_OV = SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar6);
        in_NG = (int)((iVar3 - iVar5) - (uint)bVar6) < 0;
        goto code_r0x0c464dde;
      }
    }
  } while( true );
}


