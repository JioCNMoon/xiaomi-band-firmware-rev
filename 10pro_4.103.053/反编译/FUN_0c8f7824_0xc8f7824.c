// FUN_0c8f7824 @ 0xc8f7824  (thumb)

undefined4 FUN_0c8f7824(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 auStack_128 [8];
  uint uStack_120;
  
  iVar1 = ps_record_2(1,0x10000);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8baf8,0x2ccd45f4,0x2ce03f78);
  }
  else {
    FUN_0c8fab04(0x2ccd4740,iVar1,0x10000);
    FUN_0c8fab04(0x2cbd955c,iVar1,0x10000);
    FUN_0c8fab04(0x2ccd474c,iVar1,0x10000);
    FUN_0c8fab04(0x2ccd4754,iVar1,0x10000);
    FUN_0c8fab04(0x2cbd8f88,iVar1,0x10000);
    FUN_0c8fab04(0x2cd3fe7c,iVar1,0x10000);
    FUN_0ca57f88(iVar1);
  }
  FUN_0c8fab94();
  iVar1 = FUN_0ca53f70(0x2cbd6230,0);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2ccd4784,0x2ccd45f4,0x2ce03fc4,0x2cbd6230);
    goto LAB_0c8f79a4;
  }
  iVar1 = FUN_0ca53f70(0x2ccd47a0,0);
  if ((iVar1 != 0) && (iVar1 = FUN_0ca27f7c(0x2ccd47a0,0x1ff), iVar1 != 0)) {
    FUN_0ca4ef40(3,0,0x2ccd47ac,0x2ccd45f4,0x2ce03fc4,0x2ccd47a0);
    goto LAB_0c8f79a4;
  }
  FUN_0ca4ef40(6,0,0x2ccd47cc,0x2ccd45f4,0x2ce03f88);
  FUN_0c20aa94(0x2ccc3ac0);
  FUN_0ca545cc(600000);
  FUN_0ca4ef40(6,0,0x2ccd47ec,0x2ccd45f4,0x2ce03f88);
  iVar1 = ps_record_2(1,0x140);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd4808,0x2ccd45f4,0x2ce03f88);
    goto LAB_0c8f79a4;
  }
  FUN_0c914d54(auStack_128,0xff);
  FUN_0ca46938(iVar1,0x140,0x2ccd4834,auStack_128);
  FUN_0c8f750c();
  iVar2 = ps_record_2(1,0x100);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd484c,0x2ccd45f4,0x2ce03f88);
    FUN_0ca57f88(iVar1);
    goto LAB_0c8f79a4;
  }
  iVar3 = FUN_0ca29d0c(0x2cbd6230,auStack_128);
  if (iVar3 < 0) {
    puVar6 = (undefined4 *)FUN_0ca40254();
    uVar7 = 0x2ccd4674;
LAB_0c8f7a54:
    FUN_0ca4ef40(3,0,uVar7,0x2ccd45f4,0x2ce03f4c,*puVar6);
LAB_0c8f794a:
    FUN_0ca46938(iVar2,0x100,0x2ccd4890,iVar1);
  }
  else {
    if ((uStack_120 & 0xf000) != 0x4000) {
      FUN_0ca4ef40(3,0,0x2ccd46a8,0x2ccd45f4,0x2ce03f4c);
      goto LAB_0c8f794a;
    }
    iVar3 = FUN_0ca3e3b0(0x2cbd6230);
    if (iVar3 == 0) {
      puVar6 = (undefined4 *)FUN_0ca40254();
      uVar7 = 0x2ccd46e8;
      goto LAB_0c8f7a54;
    }
    do {
      iVar4 = norflash_calib_magic_word_valid_2(iVar3);
      if (iVar4 == 0) {
        FUN_0ca3e3ec(iVar3);
        goto LAB_0c8f794a;
      }
      iVar5 = FUN_0ca4eed4(iVar4 + 1,0x2e);
    } while (((iVar5 == 0) || (iVar4 + 1 == iVar5)) ||
            ((iVar4 = func_0x0c597140(iVar5,0x2cc52654), iVar4 != 0 &&
             (iVar4 = func_0x0c597140(iVar5,0x2ccd45ec), iVar4 != 0))));
    FUN_0ca3e3ec(iVar3);
    FUN_0ca46938(iVar2,0x100,0x2ccd4874,iVar1);
  }
  iVar3 = func_0x0c5975d8(iVar2);
  FUN_0ca46938(iVar3 + iVar2,0x100 - iVar3,0x2cbf3794,0x2ccd2498);
  FUN_0ca4ef40(6,0,0x2ccd48ac,0x2ccd45f4,0x2ce03f88);
  FUN_0c8f2e84();
  iVar3 = func_0x0c5975d8(iVar2);
  FUN_0ca46938(iVar3 + iVar2,0x100 - iVar3,0x2ccd48dc);
  FUN_0c20aa94(iVar2);
  FUN_0ca57f88(iVar1);
  FUN_0ca57f88(iVar2);
LAB_0c8f79a4:
  FUN_0c281174(0x20118b1c,param_1);
  return 0;
}


