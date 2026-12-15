// FUN_0c1c760c @ 0xc1c760c  (thumb)

void FUN_0c1c760c(undefined1 *param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  undefined1 *puVar5;
  int unaff_r4;
  undefined1 *unaff_r6;
  undefined1 auStack_423 [3];
  undefined4 auStack_420 [257];
  
  puVar5 = auStack_423 + 3;
  uVar2 = func_0x0c5975d8();
  if (uVar2 + 3 < 0x400) {
    FUN_0ca46938(auStack_423 + 3,0x400,0x2cbe8de4,param_1);
    if (uVar2 < 4) {
LAB_0c1c7638:
      *(undefined4 *)(auStack_423 + uVar2 + 3) = uRam2cbd6458;
      unaff_r6 = auStack_423 + 3;
      puVar5 = param_1;
    }
    else {
      iVar3 = func_0x0c597140(param_1 + (uVar2 - 3),0x2cbd6458);
      if (iVar3 != 0) goto LAB_0c1c7638;
      auStack_423[uVar2] = 0;
      unaff_r6 = param_1;
    }
    unaff_r4 = FUN_0c28bcc8(unaff_r6,0x2ccd8730);
    if (unaff_r4 == 0) goto LAB_0c1c76b4;
    iVar3 = FUN_0ca46f2c(puVar5,0x2cbc1f2c);
    if (iVar3 != 0) {
      FUN_0c1c74e0(unaff_r4);
      FUN_0ca2a488(unaff_r6);
      return;
    }
  }
  else {
    uVar4 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar4,0x2cbc1efc,uRam200fde44);
    FUN_0ca48078(1);
    iVar3 = extraout_r1;
  }
  FUN_0ca46b70(param_1,iVar3);
  alipay_get_dev_productModel(unaff_r4);
  FUN_0ca48078(1);
LAB_0c1c76b4:
  uVar4 = FUN_0ca47eb0(2);
  puVar5 = unaff_r6;
  FUN_0ca47ba0(uVar4,0x2cbc1f14,uRam200fde44);
  uVar4 = FUN_0ca48078(1);
  *(undefined4 *)(puVar5 + 0x44) = uVar4;
  *(short *)(unaff_r6 + 0x38) = (short)uVar4;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x44,0xc1c76dc);
  (*pcVar1)();
}


