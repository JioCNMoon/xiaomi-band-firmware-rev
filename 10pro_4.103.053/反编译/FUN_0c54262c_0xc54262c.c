// FUN_0c54262c @ 0xc54262c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca2938a) */
/* WARNING: Removing unreachable block (ram,0x0ca2934a) */

int FUN_0c54262c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  iVar1 = FUN_0ca3e3b0();
  if (iVar1 == 0) {
    iVar1 = FUN_0ca2a488();
    if (iVar1 == 0) {
      return 0;
    }
    piVar5 = (int *)FUN_0ca40254();
    if (*piVar5 != 0x15) {
      return -1;
    }
    iVar1 = FUN_0ca292d0(param_1);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return -iVar1;
  }
LAB_0c542648:
  iVar2 = norflash_calib_magic_word_valid_2(iVar1);
  if (iVar2 != 0) {
    while( true ) {
      iVar2 = iVar2 + 1;
      iVar3 = func_0x0c597140(iVar2,0x2cc774f8);
      if (iVar3 == 0) break;
      iVar3 = func_0x0c597140(iVar2,0x2cbc9d20);
      if (iVar3 == 0) break;
      uVar4 = FUN_0ca46938(param_1 + param_2,0x100U - param_2,0x2cbee124,iVar2);
      if (((int)uVar4 < 1) || (0x100U - param_2 <= uVar4)) {
        *(undefined1 *)(param_1 + param_2) = 0;
      }
      else {
        FUN_0c54262c(param_1,param_2 + uVar4);
        *(undefined1 *)(param_1 + param_2) = 0;
      }
      iVar2 = norflash_calib_magic_word_valid_2(iVar1);
      if (iVar2 == 0) goto LAB_0c542694;
    }
    goto LAB_0c542648;
  }
LAB_0c542694:
  FUN_0ca3e3ec(iVar1);
  uVar4 = func_0x0cbbb1f8();
  if ((1 < uVar4) &&
     ((iVar1 = func_0x0cbbb310((uVar4 - 2) + param_1,0x2cbdf804), iVar1 == 0 ||
      ((uVar4 != 2 && (iVar1 = func_0x0cbbb310(param_1 + (uVar4 - 3),0x2cbee578), iVar1 == 0)))))) {
    iVar1 = 0x16;
    goto LAB_0ca29366;
  }
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  iStack_34 = param_1;
  iVar1 = FUN_0ca0fa00(&iStack_34);
  iVar2 = iStack_30;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
    goto LAB_0ca29366;
  }
  if (iStack_30 == 0) {
    FUN_0ca3dfe4(0x2ccf9fe8,0x60,0);
LAB_0ca293c2:
    iVar1 = 0x27;
  }
  else {
    iVar1 = *(int *)(iStack_30 + 0x14);
    if ((*(ushort *)(iStack_30 + 0x10) & 0xf) == 3) {
      if (iVar1 == 0) {
LAB_0ca29326:
        if (*(int *)(iStack_30 + 8) != 0) goto LAB_0ca293c2;
        FUN_0ca0f990();
        iVar1 = FUN_0ca101b8(param_1);
        FUN_0ca0f9b8();
        if ((-1 < iVar1) || (iVar1 == -0x10)) {
          FUN_0ca10174(iVar2);
          return 0;
        }
        iVar1 = -iVar1;
      }
      else if (*(code **)(iVar1 + 0x60) == (code *)0x0) {
        iVar1 = 0x26;
      }
      else {
        iVar1 = (**(code **)(iVar1 + 0x60))(iStack_30,0);
        if (-1 < iVar1) {
          FUN_0ca10174(iVar2);
          return 0;
        }
        iVar1 = -iVar1;
      }
    }
    else {
      if (iVar1 == 0) goto LAB_0ca29326;
      iVar1 = 0x14;
    }
  }
  FUN_0ca10174(iVar2);
LAB_0ca29366:
  piVar5 = (int *)FUN_0ca40254();
  *piVar5 = iVar1;
  return -1;
}


