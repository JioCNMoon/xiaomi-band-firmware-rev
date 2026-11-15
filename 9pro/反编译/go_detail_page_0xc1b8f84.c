// go_detail_page @ 0xc1b8f84  (thumb)

int go_detail_page(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_50;
  undefined1 auStack_44 [48];
  
  if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 != 0) {
      func_0x0c4349c0(auStack_44,0,0x2c);
      uStack_50 = func_0x0c06b470(0);
      func_0x0c0712d4(&uStack_50,auStack_44);
      iVar2 = func_0x0c06a0ec(*(undefined4 *)(param_1 + 8),0x2c64bb12,param_2 + 0x10);
      if (*(char *)(param_2 + 1) != '\0') {
        iVar1 = func_0x0c064a56(*(undefined4 *)(param_1 + 8));
        if (iVar1 != -1) {
          func_0x0c2ffe20();
        }
      }
    }
  }
  return iVar2;
}


