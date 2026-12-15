// FUN_0c1c74e0 @ 0xc1c74e0  (thumb)

void FUN_0c1c74e0(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int extraout_r1;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined1 auStack_4430 [1028];
  int iStack_402c;
  int iStack_4028;
  undefined4 uStack_4024;
  undefined1 *puStack_4020;
  undefined4 uStack_401c;
  undefined1 auStack_4018 [16388];
  
  do {
    iVar3 = alipay_get_dev_companyName(param_1,auStack_4018,0x4000);
    if (iVar3 < 0) {
      FUN_0c1c7404(param_1);
      break;
    }
    if (iVar3 == 0) {
      iVar3 = FUN_0ca47014(param_2);
      if (iVar3 != 0) goto LAB_0c1c7544;
      iVar3 = alipay_get_dev_productModel(param_1);
      if (iVar3 == 0) {
        return;
      }
      goto LAB_0c1c753e;
    }
    iVar2 = FUN_0ca47704(auStack_4018,1,iVar3,param_2);
  } while (iVar2 == iVar3);
  alipay_get_dev_productModel(param_1);
  FUN_0c1c7440(0x2cbc1edc);
LAB_0c1c753e:
  FUN_0c1c7440(0x2cbc1ecc);
LAB_0c1c7544:
  alipay_get_dev_productModel(param_1);
  uVar7 = 0xc1c7551;
  uVar8 = FUN_0c1c7440(0x2cbc1eec);
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  puVar4 = (undefined1 *)uVar8;
  iStack_402c = param_1 + -3;
  puVar6 = auStack_4430;
  iStack_4028 = param_1;
  uStack_4024 = param_2;
  puStack_4020 = auStack_4018;
  uStack_401c = uVar7;
  iVar3 = func_0x0c5975d8();
  if (iVar3 + 3U < 0x400) {
    puVar5 = puVar4;
    FUN_0ca46938(puVar6,0x400,0x2cbf3b7c,puVar4,0x2cbd6458);
    param_1 = FUN_0ca46f2c(puVar4,0x2ccd8730);
    if (param_1 == 0) goto LAB_0c1c75e6;
    iVar3 = FUN_0c28bcc8(puVar6,iVar2);
    if (iVar3 != 0) {
      FUN_0c1c7468(param_1);
      FUN_0ca2a488(puVar4);
      return;
    }
  }
  else {
    uVar7 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar7,0x2cbc1efc,uRam200fde44);
    FUN_0ca48078(1);
    iVar3 = extraout_r1;
  }
  uVar7 = FUN_0ca47eb0(2,iVar3);
  FUN_0ca47ba0(uVar7,0x2cbc1f14,uRam200fde44);
  FUN_0ca47014(param_1);
  FUN_0ca48078(1);
  puVar5 = puVar6;
LAB_0c1c75e6:
  FUN_0ca46b70(puVar4);
  uVar7 = FUN_0ca48078(1);
  *(undefined4 *)(puVar5 + 0x44) = uVar7;
  *(short *)(iVar2 + 0x38) = (short)uVar7;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x44,0xc1c7600);
  (*pcVar1)();
}


