// FUN_0c9e8244 @ 0xc9e8244  (FUN_0c3a2658)

undefined4 FUN_0c9e8244(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)func_0x0c60c160(param_1,1,0x2ccb95fc);
  if (*(char *)((int)puVar2 + 5) == '\0') {
    func_0x0ca01318(*puVar2);
    return 0;
  }
  func_0x0c60b864(param_1,0x2ccb9730);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e826c);
  (*pcVar1)();
}


