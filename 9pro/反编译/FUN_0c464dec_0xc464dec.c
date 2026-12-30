// FUN_0c464dec @ 0xc464dec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c464dec(void)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  bool bVar7;
  uint uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000010;
  
  do {
    uStack00000010 = *(undefined4 *)(unaff_r7 + 0x5c);
    uStack00000004 = *(undefined4 *)(unaff_r7 + 0x4c);
    uStack00000000 = unaff_r6;
    FUN_0c06b0e8(6,0x2c77ff2b);
    if (unaff_r6 == 0) {
      uStack00000004 = *(undefined4 *)(unaff_r7 + 0x4c);
      uStack00000000 = *(undefined4 *)(unaff_r7 + 0x9c);
      *(undefined4 *)(unaff_r7 + 0x80) = 0;
      FUN_0c06b0e8(6,0x2c77ff66);
      watch_breath(unaff_r7 + 0x88,unaff_r7 + 0x48,0x38);
      FUN_0c23b04c(unaff_r7 + 0x80);
    }
    else {
      _uStack00000000 = FUN_0c23acb4(unaff_r7 + 0x48,unaff_r4);
      FUN_0c06b0e8(6,0x2c77ff8f);
    }
    unaff_r6 = unaff_r6 + 1;
    uVar1 = _uStack00000000;
    do {
      do {
        do {
          do {
            do {
              iVar4 = unaff_r11;
              uStack00000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              unaff_r11 = *(int *)(iVar4 + 0x3c) + -0x38;
              if (iVar4 + 0x38 == *(int *)(unaff_r7 + 4)) {
                uStack00000000 = unaff_r6;
                FUN_0c06b0e8(6,0x2c77ffb4,_FUN_0c464e68,0x2c79174b);
                return;
              }
              uVar5 = *(undefined4 *)(iVar4 + 0xc);
              *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar4 + 8);
              *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
              _uStack00000000 = uVar1;
              FUN_0c486984(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
              uStack00000010 = *(undefined4 *)(unaff_r7 + 8);
              uStack00000000 = (uint)*(byte *)(iVar4 + 0x10);
              FUN_0c06b0e8(6,0x2c77fdfa);
              uVar1 = CONCAT44(uStack00000004,uStack00000000);
            } while (*(char *)(iVar4 + 0x10) == '\0');
            uVar2 = *(uint *)(iVar4 + 8);
            iVar6 = *(int *)(iVar4 + 0xc);
            uVar1 = CONCAT44(uStack00000004,uStack00000000);
          } while (((int)((iVar6 - unaff_r10) - (uint)(uVar2 < unaff_r5)) < 0 !=
                    (SBORROW4(iVar6,unaff_r10) !=
                    SBORROW4(iVar6 - unaff_r10,(uint)(uVar2 < unaff_r5)))) ||
                  (iVar3 = unaff_r10 + (uint)(0xfffffff5 < unaff_r5), bVar7 = unaff_r5 + 10 < uVar2,
                  uVar1 = CONCAT44(uStack00000004,uStack00000000),
                  (int)((iVar3 - iVar6) - (uint)bVar7) < 0 !=
                  (SBORROW4(iVar3,iVar6) != SBORROW4(iVar3 - iVar6,(uint)bVar7))));
          func_0x0c4349c0(unaff_r7 + 0x48,0,0x38);
          uStack00000000 = FUN_0c23b820(iVar4,unaff_r7 + 0x48);
          *(uint *)(unaff_r7 + 8) = uStack00000000;
          uStack00000010 = *(undefined4 *)(iVar4 + 8);
          FUN_0c06b0e8(6,0x2c77fe53);
          uVar1 = CONCAT44(uStack00000004,uStack00000000);
        } while (*(int *)(unaff_r7 + 8) == 0);
        uStack00000010 = *(undefined4 *)(iVar4 + 8);
        uStack00000000 = *(undefined4 *)(unaff_r7 + 0x78);
        uStack00000004 = *(undefined4 *)(unaff_r7 + 0x7c);
        FUN_0c06b0e8(6,0x2c77fee1);
        uVar2 = *(uint *)(unaff_r7 + 0x78);
        if ((uVar2 == 0 && *(int *)(unaff_r7 + 0x7c) == 0) || (*(int *)(unaff_r7 + 0x60) == 0))
        goto LAB_0c464de0;
        iVar6 = *(int *)(iVar4 + 0xc);
        bVar7 = unaff_r5 < *(uint *)(iVar4 + 8);
        uVar1 = CONCAT44(uStack00000004,uStack00000000);
      } while ((int)((unaff_r10 - iVar6) - (uint)bVar7) < 0 ==
               (SBORROW4(unaff_r10,iVar6) != SBORROW4(unaff_r10 - iVar6,(uint)bVar7)));
      iVar4 = *(int *)(unaff_r7 + 0x7c) + (uint)(0xfffffda7 < uVar2);
      bVar7 = uVar2 + 600 < *(uint *)(unaff_r7 + 0x10);
      iVar6 = *(int *)(unaff_r7 + 0x14);
      uVar1 = CONCAT44(uStack00000004,uStack00000000);
    } while ((int)((iVar4 - iVar6) - (uint)bVar7) < 0 ==
             (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)bVar7)));
LAB_0c464de0:
    unaff_r4 = unaff_r6 * 0x3c;
    FUN_0c23843c(unaff_r7 + 0x48);
  } while( true );
}


