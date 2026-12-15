// sih6889_cali_judge @ 0xc8e05e8  (thumb)

undefined4
sih6889_cali_judge(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  uVar2 = FUN_0c19dd60(param_1,2,0,param_4,param_4);
  piVar3 = (int *)FUN_0c19df0c(param_1,1);
  if (piVar3 == (int *)0x0) {
    FUN_0c19fc20(param_1,1,0x2cccf130);
  }
  else if (*piVar3 != 0) {
    iVar4 = FUN_0c19e800(param_1,1);
    if (iVar4 != 5) {
      FUN_0c19d3c4(param_1,0xfffffffe);
      FUN_0c19e704(param_1,0,1);
      FUN_0c19d650(param_1,0xffffffff);
      FUN_0c19ee30(param_1,1);
    }
    FUN_0c19d650(param_1,2);
    FUN_0c19ea14(param_1,0xfffffffe,0x2cccffac);
    func_0x0c595f58(*piVar3,uVar2);
    return 0;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc8e066c);
  (*pcVar1)();
}


