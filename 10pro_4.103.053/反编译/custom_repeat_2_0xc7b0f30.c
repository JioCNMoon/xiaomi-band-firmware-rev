// custom_repeat_2 @ 0xc7b0f30  (thumb)

void custom_repeat_2(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c596b58();
  iVar2 = FUN_0c7b0cb0();
  if ((iVar1 != 0) && (iVar2 != 0)) {
    iVar3 = FUN_0c7bc210(iVar1);
    iVar1 = FUN_0c7bc220(iVar1);
    if ((iVar3 != 0) && (iVar1 != 0)) {
      if (*(char *)(iVar2 + 0x47) == '\0') {
        func_0x0c596790(iVar1,0xff,0);
        uVar4 = 0xff;
      }
      else {
        func_0x0c596790(iVar1,0x66,0);
        uVar4 = 0x66;
      }
      (*(code *)0x2c5be1)(iVar3,uVar4,0);
      return;
    }
  }
  return;
}


