// FUN_0c464db8 @ 0xc464db8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c464db8(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  bool bVar5;
  
  do {
    if ((param_4 == 0 && param_3 == 0) || (*(int *)(unaff_r7 + 0x60) == 0)) {
LAB_0c464de0:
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
    }
    else {
      iVar2 = *(int *)(unaff_r4 + 0xc);
      bVar5 = unaff_r5 < *(uint *)(unaff_r4 + 8);
      if ((int)((unaff_r10 - iVar2) - (uint)bVar5) < 0 !=
          (SBORROW4(unaff_r10,iVar2) != SBORROW4(unaff_r10 - iVar2,(uint)bVar5))) {
        param_3 = param_3 + (uint)(0xfffffda7 < param_4);
        bVar5 = param_4 + 600 < *(uint *)(unaff_r7 + 0x10);
        iVar2 = *(int *)(unaff_r7 + 0x14);
        if ((int)((param_3 - iVar2) - (uint)bVar5) < 0 !=
            (SBORROW4(param_3,iVar2) != SBORROW4(param_3 - iVar2,(uint)bVar5))) goto LAB_0c464de0;
      }
    }
    do {
      do {
        do {
          unaff_r4 = unaff_r11;
          unaff_r11 = *(int *)(unaff_r4 + 0x3c) + -0x38;
          if (unaff_r4 + 0x38 == *(int *)(unaff_r7 + 4)) {
            FUN_0c06b0e8(6,0x2c77ffb4,_FUN_0c464e68,0x2c79174b);
            return;
          }
          uVar4 = *(undefined4 *)(unaff_r4 + 0xc);
          *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + 8);
          *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
          FUN_0c486984(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
          FUN_0c06b0e8(6,0x2c77fdfa);
        } while (*(char *)(unaff_r4 + 0x10) == '\0');
        uVar1 = *(uint *)(unaff_r4 + 8);
        iVar2 = *(int *)(unaff_r4 + 0xc);
      } while (((int)((iVar2 - unaff_r10) - (uint)(uVar1 < unaff_r5)) < 0 !=
                (SBORROW4(iVar2,unaff_r10) != SBORROW4(iVar2 - unaff_r10,(uint)(uVar1 < unaff_r5))))
              || (iVar3 = unaff_r10 + (uint)(0xfffffff5 < unaff_r5), bVar5 = unaff_r5 + 10 < uVar1,
                 (int)((iVar3 - iVar2) - (uint)bVar5) < 0 !=
                 (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)bVar5))));
      func_0x0c4349c0(unaff_r7 + 0x48,0,0x38);
      uVar4 = FUN_0c23b820(unaff_r4,unaff_r7 + 0x48);
      *(undefined4 *)(unaff_r7 + 8) = uVar4;
      FUN_0c06b0e8(6,0x2c77fe53);
    } while (*(int *)(unaff_r7 + 8) == 0);
    FUN_0c06b0e8(6,0x2c77fee1);
    param_4 = *(uint *)(unaff_r7 + 0x78);
    param_3 = *(int *)(unaff_r7 + 0x7c);
  } while( true );
}


