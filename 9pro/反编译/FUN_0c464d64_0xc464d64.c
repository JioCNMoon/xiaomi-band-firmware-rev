// FUN_0c464d64 @ 0xc464d64  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c464d64(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  bool bVar6;
  uint uStack00000000;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined8 uStack00000020;
  undefined4 uStack00000028;
  
  do {
    uStack00000020 = *(undefined8 *)(unaff_r7 + 0x78);
    uStack00000010 = *(undefined4 *)(unaff_r4 + 8);
    uStack00000014 = *(undefined4 *)(unaff_r4 + 0xc);
    uStack00000000 = param_1;
    uStack00000028 = param_4;
    FUN_0c06b0e8(6,param_2);
    if (*(int *)(unaff_r7 + 8) != 0) {
      uStack00000010 = *(undefined4 *)(unaff_r4 + 8);
      uStack00000014 = *(undefined4 *)(unaff_r4 + 0xc);
      uStack00000000 = *(uint *)(unaff_r7 + 0x78);
      FUN_0c06b0e8(6,0x2c77fee1);
      uVar4 = *(uint *)(unaff_r7 + 0x78);
      if ((uVar4 == 0 && *(int *)(unaff_r7 + 0x7c) == 0) || (*(int *)(unaff_r7 + 0x60) == 0)) {
LAB_0c464de0:
        FUN_0c23843c(unaff_r7 + 0x48);
        uStack00000010 = *(undefined4 *)(unaff_r7 + 0x5c);
        uStack00000000 = unaff_r6;
        FUN_0c06b0e8(6,0x2c77ff2b);
        if (unaff_r6 == 0) {
          uStack00000000 = *(uint *)(unaff_r7 + 0x9c);
          *(undefined4 *)(unaff_r7 + 0x80) = 0;
          FUN_0c06b0e8(6,0x2c77ff66);
          watch_breath(unaff_r7 + 0x88,unaff_r7 + 0x48,0x38);
          FUN_0c23b04c(unaff_r7 + 0x80);
        }
        else {
          uStack00000000 = FUN_0c23acb4(unaff_r7 + 0x48,unaff_r6 * 0x3c);
          FUN_0c06b0e8(6,0x2c77ff8f);
        }
        unaff_r6 = unaff_r6 + 1;
      }
      else {
        iVar1 = *(int *)(unaff_r4 + 0xc);
        bVar6 = unaff_r5 < *(uint *)(unaff_r4 + 8);
        if ((int)((unaff_r10 - iVar1) - (uint)bVar6) < 0 !=
            (SBORROW4(unaff_r10,iVar1) != SBORROW4(unaff_r10 - iVar1,(uint)bVar6))) {
          iVar1 = *(int *)(unaff_r7 + 0x7c) + (uint)(0xfffffda7 < uVar4);
          bVar6 = uVar4 + 600 < *(uint *)(unaff_r7 + 0x10);
          iVar5 = *(int *)(unaff_r7 + 0x14);
          if ((int)((iVar1 - iVar5) - (uint)bVar6) < 0 !=
              (SBORROW4(iVar1,iVar5) != SBORROW4(iVar1 - iVar5,(uint)bVar6))) goto LAB_0c464de0;
        }
      }
    }
    do {
      do {
        unaff_r4 = unaff_r11;
        unaff_r11 = *(int *)(unaff_r4 + 0x3c) + -0x38;
        if (unaff_r4 + 0x38 == *(int *)(unaff_r7 + 4)) {
          uStack00000000 = unaff_r6;
          FUN_0c06b0e8(6,0x2c77ffb4,_FUN_0c464e68,0x2c79174b);
          return;
        }
        uVar2 = *(undefined4 *)(unaff_r4 + 0xc);
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + 8);
        *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
        uVar2 = 0x3c;
        uVar3 = 0;
        FUN_0c486984(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
        uStack00000020 = CONCAT44(uVar3,uVar2);
        uStack00000028 = *(undefined4 *)(unaff_r4 + 0x2c);
        uStack00000010 = *(undefined4 *)(unaff_r7 + 8);
        uStack00000014 = *(undefined4 *)(unaff_r7 + 0xc);
        uStack00000000 = (uint)*(byte *)(unaff_r4 + 0x10);
        FUN_0c06b0e8(6,0x2c77fdfa);
      } while (*(char *)(unaff_r4 + 0x10) == '\0');
      uVar4 = *(uint *)(unaff_r4 + 8);
      iVar1 = *(int *)(unaff_r4 + 0xc);
    } while (((int)((iVar1 - unaff_r10) - (uint)(uVar4 < unaff_r5)) < 0 !=
              (SBORROW4(iVar1,unaff_r10) != SBORROW4(iVar1 - unaff_r10,(uint)(uVar4 < unaff_r5))))
            || (iVar5 = unaff_r10 + (uint)(0xfffffff5 < unaff_r5), bVar6 = unaff_r5 + 10 < uVar4,
               (int)((iVar5 - iVar1) - (uint)bVar6) < 0 !=
               (SBORROW4(iVar5,iVar1) != SBORROW4(iVar5 - iVar1,(uint)bVar6))));
    func_0x0c4349c0(unaff_r7 + 0x48,0,0x38);
    param_1 = FUN_0c23b820(unaff_r4,unaff_r7 + 0x48);
    *(uint *)(unaff_r7 + 8) = param_1;
    param_2 = 0x2c77fe53;
    param_4 = *(undefined4 *)(unaff_r7 + 0x60);
  } while( true );
}


