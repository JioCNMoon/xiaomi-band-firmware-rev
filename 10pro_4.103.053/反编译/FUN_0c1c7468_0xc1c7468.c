// FUN_0c1c7468 @ 0xc1c7468  (thumb)

void FUN_0c1c7468(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int extraout_r1;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_8448 [1028];
  int iStack_8044;
  undefined8 uStack_8040;
  undefined1 *puStack_8038;
  undefined4 uStack_8034;
  undefined1 auStack_8030 [16388];
  int iStack_402c;
  undefined4 uStack_4028;
  undefined4 uStack_4024;
  undefined1 *puStack_4020;
  undefined4 uStack_401c;
  undefined1 auStack_4018 [16388];
  
  do {
    iVar2 = FUN_0ca47178(auStack_4018,1,0x4000,param_1);
    iVar3 = FUN_0ca47c1c(param_1);
    if (iVar3 != 0) {
      FUN_0ca46b70(0x2cbc1ec4);
      alipay_get_dev_productModel(param_2);
      FUN_0ca48078(1);
      break;
    }
    if (iVar2 == 0) {
      FUN_0ca47014(param_1);
      iVar2 = alipay_get_dev_productModel(param_2);
      if (iVar2 == 0) {
        return;
      }
      goto LAB_0c1c74d2;
    }
    iVar3 = alipay_get_dev_sn(param_2,auStack_4018,iVar2);
  } while (iVar3 == iVar2);
  FUN_0c1c7404(param_2);
LAB_0c1c74d2:
  uVar9 = 0xc1c74d9;
  uVar10 = FUN_0c1c7440(0x2cbc1ecc);
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  iStack_402c = iVar3 + -3;
  uStack_4028 = param_1;
  uStack_4024 = param_2;
  puStack_4020 = auStack_4018;
  uStack_401c = uVar9;
  do {
    iVar5 = alipay_get_dev_companyName(iVar2,auStack_8030,0x4000);
    if (iVar5 < 0) {
      FUN_0c1c7404(iVar2);
      break;
    }
    if (iVar5 == 0) {
      iVar3 = FUN_0ca47014(iVar3);
      if (iVar3 != 0) goto LAB_0c1c7544;
      iVar3 = alipay_get_dev_productModel(iVar2);
      if (iVar3 == 0) {
        return;
      }
      goto LAB_0c1c753e;
    }
    iVar4 = FUN_0ca47704(auStack_8030,1,iVar5,iVar3);
  } while (iVar4 == iVar5);
  alipay_get_dev_productModel(iVar2);
  FUN_0c1c7440(0x2cbc1edc);
LAB_0c1c753e:
  FUN_0c1c7440(0x2cbc1ecc);
LAB_0c1c7544:
  alipay_get_dev_productModel(iVar2);
  uVar9 = 0xc1c7551;
  uVar11 = FUN_0c1c7440(0x2cbc1eec);
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  puVar6 = (undefined1 *)uVar11;
  iStack_8044 = iVar2 + -3;
  puVar8 = auStack_8448;
  puStack_8038 = auStack_8030;
  uStack_8034 = uVar9;
  uStack_8040 = uVar10;
  iVar3 = func_0x0c5975d8();
  if (iVar3 + 3U < 0x400) {
    puVar7 = puVar6;
    FUN_0ca46938(puVar8,0x400,0x2cbf3b7c,puVar6,0x2cbd6458);
    iVar2 = FUN_0ca46f2c(puVar6,0x2ccd8730);
    if (iVar2 == 0) goto LAB_0c1c75e6;
    iVar3 = FUN_0c28bcc8(puVar8,iVar5);
    if (iVar3 != 0) {
      FUN_0c1c7468(iVar2);
      FUN_0ca2a488(puVar6);
      return;
    }
  }
  else {
    uVar9 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar9,0x2cbc1efc,uRam200fde44);
    FUN_0ca48078(1);
    iVar3 = extraout_r1;
  }
  uVar9 = FUN_0ca47eb0(2,iVar3);
  FUN_0ca47ba0(uVar9,0x2cbc1f14,uRam200fde44);
  FUN_0ca47014(iVar2);
  FUN_0ca48078(1);
  puVar7 = puVar8;
LAB_0c1c75e6:
  FUN_0ca46b70(puVar6);
  uVar9 = FUN_0ca48078(1);
  *(undefined4 *)(puVar7 + 0x44) = uVar9;
  *(short *)(iVar5 + 0x38) = (short)uVar9;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x44,0xc1c7600);
  (*pcVar1)();
}


