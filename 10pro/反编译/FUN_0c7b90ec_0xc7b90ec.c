// FUN_0c7b90ec @ 0xc7b90ec  (FUN_0c3a2658)

void FUN_0c7b90ec(undefined4 param_1)

{
  code *pcVar1;
  int *piVar2;
  
  piVar2 = (int *)func_0x0c7a1f1c(param_1,0x2cb99b74);
  if (piVar2 == (int *)0x0) {
    func_0x0c124180(0x2cc8eb18,0x150,0);
  }
  else if (*(code **)(*piVar2 + 0x3c) != (code *)&UNK_0c8780dd) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0x3c))();
    (**(code **)(*piVar2 + 0x14))();
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc7b911c);
  (*pcVar1)();
}


