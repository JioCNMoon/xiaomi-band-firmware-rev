// FUN_0c284a90 @ 0xc284a90  (thumb)

int FUN_0c284a90(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_90 [8];
  uint uStack_88;
  
  iVar1 = FUN_0ca29d0c(param_2,auStack_90);
  if (-1 < iVar1) {
    if ((uStack_88 & 0xf000) == 0x4000) {
      iVar2 = FUN_0ca3e3b0(param_2);
      if (iVar2 != 0) {
        iVar5 = func_0x0c5975d8(param_2);
        if ((iVar5 != 0) && (iVar3 = iVar5 + -1, *(char *)(param_2 + iVar3) == '/')) {
          *(undefined1 *)(param_2 + iVar3) = 0;
          iVar5 = iVar3;
        }
        do {
          do {
            iVar3 = norflash_calib_magic_word_valid_2(iVar2);
            if (iVar3 == 0) goto LAB_0c284b3a;
            iVar3 = iVar3 + 1;
            iVar4 = func_0x0c597140(iVar3,0x2cc774f8);
          } while ((iVar4 == 0) || (iVar4 = func_0x0c597140(iVar3,0x2cbc9d20), iVar4 == 0));
          FUN_0ca46938(param_2 + iVar5,0x100 - iVar5,0x2cbee124,iVar3);
          iVar1 = FUN_0c284a90(param_1,param_2);
        } while (-1 < iVar1);
LAB_0c284b3a:
        FUN_0ca3e3ec(iVar2);
        return iVar1;
      }
      iVar1 = -1;
    }
    else {
      iVar1 = FUN_0ca4eed4(param_2,0x2f);
      if (iVar1 != 0) {
        iVar1 = iVar1 + 1;
        iVar2 = FUN_0ca4eed4(iVar1,0x5f);
        if (((iVar2 != 0) && (iVar2 - iVar1 == 0x20)) && (iVar5 = ps_record_2(1,0x50), iVar5 != 0))
        {
          uVar6 = FUN_0ca4e878(param_2);
          *(undefined4 *)(iVar5 + 0x24) = uVar6;
          FUN_0ca46938(iVar5,0x21,0x2cbe3260,0x20,iVar1);
          uVar6 = FUN_0ca48634(iVar2 + 1,0,10);
          *(undefined4 *)(iVar5 + 0x30) = uVar6;
          *(undefined4 *)(iVar5 + 0x34) = 0;
          *(undefined1 *)(iVar5 + 0x28) = 1;
          iVar1 = FUN_0c284918(param_1 + 0xc,iVar5);
          if (iVar1 != 0) {
            FUN_0ca57f88(*(undefined4 *)(iVar5 + 0x24));
            FUN_0ca57f88(iVar5);
          }
        }
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}


