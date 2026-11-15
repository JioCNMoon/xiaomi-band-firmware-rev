// FUN_0c9e834c @ 0xc9e834c  (FUN_0c3a2658)

undefined4 FUN_0c9e834c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)func_0x0c60c160(param_1,1,0x2ccb95fc,param_4,param_4);
  if (*(char *)((int)puVar2 + 5) == '\0') {
    uVar3 = func_0x0ca00468(*puVar2);
    func_0x0c609f3c(param_1,uVar3);
    return 1;
  }
  func_0x0c60b864(param_1,0x2ccb9730);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e837c);
  (*pcVar1)();
}


