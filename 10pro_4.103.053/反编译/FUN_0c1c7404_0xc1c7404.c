// FUN_0c1c7404 @ 0xc1c7404  (thumb)

void FUN_0c1c7404(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_c [4];
  
  uVar3 = FUN_0ca47eb0(2);
  uVar2 = uRam200fde44;
  uVar4 = FUN_0c28bf64(param_1,auStack_c);
  FUN_0ca47ba0(uVar3,0x2cc28bf4,uVar2,uVar4);
  alipay_get_dev_productModel(param_1);
  FUN_0ca48078(1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x44,0xc1c7438);
  (*pcVar1)();
}


