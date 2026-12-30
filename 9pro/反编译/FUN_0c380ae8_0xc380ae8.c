// FUN_0c380ae8 @ 0xc380ae8  (thumb)

char FUN_0c380ae8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = FUN_0c34ccd2(param_2,param_3);
  if (iVar1 == 0) {
    cVar2 = '\x01';
  }
  else {
    (**(code **)(iVar1 + 0x14))(param_1);
    cVar2 = *(char *)(iVar1 + 0x18);
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 200))(param_1);
      cVar2 = '\0';
    }
  }
  return cVar2;
}


