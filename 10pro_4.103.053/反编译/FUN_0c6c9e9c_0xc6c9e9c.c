// FUN_0c6c9e9c @ 0xc6c9e9c  (thumb)

void FUN_0c6c9e9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = func_0x0c597408();
  if (cVar1 == '\x01') {
    uVar2 = 0xea;
  }
  else if (cVar1 == '\0') {
    uVar2 = 0x14;
  }
  else {
    if (cVar1 != '\x02') {
      return;
    }
    uVar2 = 0x46;
  }
  (*(code *)0x2c6f1d)(param_1,uVar2,param_3,param_4);
  return;
}


