// FUN_0c8093b8 @ 0xc8093b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c8093b8(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined1 auStack_40 [20];
  
  uVar8 = param_2;
  FUN_0ca4ef40(6,0,0x2ccab628,0x2ccab48c,0x2cdeab7c,param_2);
  if (param_2 == 0) {
    iVar1 = FUN_0c9141f0(0x2ccab600,0x2ccab620);
    if (iVar1 == 0) goto LAB_0c809528;
    uRam2011416c = 1;
    uStack_50 = param_2;
    uStack_4c = param_2;
    uStack_48 = param_2;
    uStack_44 = param_2;
    iVar2 = func_0x0c596660();
    if (iVar2 != 0) {
      iVar3 = FUN_0c914678(0x2ccab600,0x2ccab620,iVar2,iVar1);
      if (iVar3 == iVar1) goto LAB_0c809426;
LAB_0c8094fa:
      FUN_0ca4ef40(3,0,0x2cc4d9bc,0x2ccab48c,0x2cdeab7c);
LAB_0c80950a:
      func_0x0c596b38(iVar2);
      goto LAB_0c809510;
    }
LAB_0c809582:
    FUN_0ca4ef40(3,0,0x2cc4d940,0x2ccab48c,0x2cdeab7c,uVar8);
LAB_0c809510:
    FUN_0caa95fc(_FUN_0c8095b4,&uStack_50);
    return 0;
  }
  iVar1 = FUN_0c9141f0(0x2ccab600,0x2cc687b8);
  if (iVar1 == 0) {
LAB_0c809528:
    FUN_0ca4ef40(3,0,0x2ccab648,0x2ccab48c,0x2cdeab7c,uVar8);
    return 0;
  }
  uStack_4c = 0;
  uStack_48 = 0;
  uRam2011416d = 1;
  uStack_50 = 0;
  uStack_44 = 0;
  iVar2 = func_0x0c596660();
  if (iVar2 == 0) goto LAB_0c809582;
  iVar3 = FUN_0c914678(0x2ccab600,0x2cc687b8,iVar2,iVar1);
  if (iVar3 != iVar1) goto LAB_0c8094fa;
LAB_0c809426:
  FUN_0caa8730(auStack_40,iVar2);
  iVar1 = FUN_0caa9494(auStack_40,_FUN_0c8095b4,&uStack_50);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d9d8,0x2ccab48c,0x2cdeab7c);
    goto LAB_0c80950a;
  }
  iVar3 = FUN_0c80b4e0();
  if (iVar3 == 0) {
    uVar8 = 0;
    if ((uStack_50 & 0xffff) == 0) goto LAB_0c809540;
LAB_0c80945a:
    uVar6 = 0;
    do {
      puVar4 = (uint *)func_0x0c5971d0(param_1);
      iVar7 = uVar6 * 0x40;
      if (puVar4 == (uint *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc4d9f4,0x2ccab48c,0x2cdeab7c);
        goto LAB_0c80950a;
      }
      puVar4[0x10] = 5;
      puVar4[0x11] = 0;
      *(undefined1 *)(puVar4 + 0x14) = 1;
      FUN_0c808b2c(puVar4 + 2,uStack_4c + uVar6 * 0x40 + 8);
      uVar6 = uVar6 + 1;
      uVar5 = *(uint *)(uStack_4c + iVar7);
      *puVar4 = uVar5;
      if (uVar8 < uVar5) {
        uVar8 = uVar5;
      }
    } while (uVar6 < (uStack_50 & 0xffff));
    if (iVar3 == 0) goto LAB_0c809540;
  }
  else {
    uVar8 = *(uint *)(iVar3 + 0x80);
    if ((uStack_50 & 0xffff) != 0) goto LAB_0c80945a;
  }
  *(uint *)(iVar3 + 0x80) = uVar8 + 1;
LAB_0c809540:
  FUN_0caa95fc(_FUN_0c8095b4,&uStack_50);
  func_0x0c596b38(iVar2);
  return iVar1;
}


