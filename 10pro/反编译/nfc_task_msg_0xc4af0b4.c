// nfc_task_msg @ 0xc4af0b4  (FUN_0c3a2658)

void nfc_task_msg(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = func_0x0c4c8210();
  if (iVar2 == 7) {
    cVar1 = func_0x0c4c8310(param_1);
    if ((cVar1 == '\0') && (iVar2 = func_0x0c99b688(uRam20113428), iVar2 == 0)) {
      func_0x0c130d20(3,0x2cbaeba4,0x2cba8be0,0x2cd25d58,param_4);
      return;
    }
  }
  return;
}


