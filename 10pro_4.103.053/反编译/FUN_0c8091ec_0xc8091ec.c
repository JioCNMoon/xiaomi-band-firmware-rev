// FUN_0c8091ec @ 0xc8091ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8091ec(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  uint uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    return;
  }
  iVar2 = func_0x0c595b18();
  uStack_44 = 0;
  iStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  iStack_40 = func_0x0c596660(iVar2 << 6);
  if (iStack_40 == 0) {
    FUN_0ca4ef40(3,0,_FUN_0c8093b4,0x2ccab48c,0x2cdeab88);
LAB_0c80933a:
    if (iStack_40 == 0) {
      return;
    }
    if ((uStack_44 & 0xffff) == 0) goto LAB_0c809306;
    iVar2 = 0;
    do {
      FUN_0c808a84(iStack_40 + iVar2 * 0x40 + 8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uStack_44 & 0xffff));
  }
  else {
    func_0x0c596e18(iStack_40,0,iVar2 << 6);
    puVar3 = (undefined4 *)func_0x0c597308(param_1);
    iVar2 = iStack_40;
    while (iStack_40 = iVar2, puVar3 != (undefined4 *)0x0) {
      uVar6 = uStack_44 & 0xffff;
      FUN_0c808b2c(iVar2 + uVar6 * 0x40 + 8,puVar3 + 2);
      *(undefined4 *)(iVar2 + uVar6 * 0x40) = *puVar3;
      uStack_44 = CONCAT22(uStack_44._2_2_,(short)uStack_44 + 1);
      puVar3 = (undefined4 *)func_0x0c597628(param_1,puVar3);
      iVar2 = iStack_40;
    }
    uVar6 = uStack_44 & 0xffff;
    iVar2 = param_2;
    FUN_0ca4ef40(6,0,_FUN_0c809388,0x2ccab48c,0x2cdeab88,uVar6,param_2);
    iVar4 = func_0x0c596660(0x19000);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4d940,0x2ccab48c,0x2cdeab88,uVar6,iVar2);
      goto LAB_0c80933a;
    }
    FUN_0caa9eb8(&uStack_60,iVar4,0x19000);
    uStack_34 = uStack_60;
    uStack_30 = uStack_5c;
    uStack_2c = uStack_58;
    iStack_28 = iStack_54;
    uStack_24 = uStack_50;
    iVar5 = FUN_0caaa5ec(&uStack_34,_FUN_0c80938c,&uStack_44);
    iVar1 = iStack_28;
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4d95c,0x2ccab48c,0x2cdeab88,uVar6,iVar2);
      func_0x0c596b38(iVar4);
      goto LAB_0c80933a;
    }
    if (param_2 == 0) {
      iVar2 = FUN_0c914388(0x2ccab600,0x2ccab620,iVar4,iStack_28);
      uRam2011416c = 1;
    }
    else {
      iVar2 = FUN_0c914388(0x2ccab600,0x2cc687b8,iVar4,iStack_28);
      uRam2011416d = 1;
    }
    if (iVar2 != iVar1) {
      FUN_0ca4ef40(3,0,0x2cc4d980,0x2ccab48c,0x2cdeab88);
    }
    func_0x0c596b38(iVar4);
    if (iStack_40 == 0) {
      return;
    }
    if ((uStack_44 & 0xffff) == 0) goto LAB_0c809306;
    iVar2 = 0;
    do {
      FUN_0c808a84(iStack_40 + iVar2 * 0x40 + 8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uStack_44 & 0xffff));
  }
  if (iStack_40 == 0) {
    return;
  }
LAB_0c809306:
  func_0x0c596b38();
  return;
}


