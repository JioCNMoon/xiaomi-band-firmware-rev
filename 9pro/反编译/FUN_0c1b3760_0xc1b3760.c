//  @ 0xc1b3760  (thumb)

void FUN_0c1b3760(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_2 == '\x01') {
    cVar1 = param_2[10];
    if (cVar1 == '\x03') {
      func_0x0c06b0e8(6,0x2c67b2b5,0x2c675bc0);
      uRam200bedc0 = 0;
      uRam200bef4e = 0;
      uRam200bef54 = 0;
      uRam200bef4c = 0;
      if (*(int *)(param_1 + 0x10) != 0) {
        func_0x0c17fdac();
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      iVar2 = func_0x0c1811c4(1,0x24);
      *(int *)(param_1 + 0x10) = iVar2;
      uVar3 = func_0x0c4382ac(param_1,0);
      *(undefined4 *)(iVar2 + 0x20) = uVar3;
      uRam200a1cb8 = func_0x0c1879d0(param_1,0x2c676440,0,3);
      func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
      func_0x0c18795c(param_1,0x2c5ebaec,0x19,200000,0);
    }
    else if (cVar1 == '\x02') {
      func_0x0c06b0e8(6,0x2c67b2cd,0x2c675bc0);
      uRam200bedc0 = 0;
      uRam200bef4e = 0;
      uRam200bef54 = 0;
      uRam200bef4c = 0;
      func_0x0c187988(param_1,0x2c5eba9c,0x19,0);
      func_0x0c187988(param_1,0x2c5ebaec,0x19,0);
      func_0x0c1879f6(param_1,0x2c676440,uRam200a1cb8);
      if (*(int *)(param_1 + 0x10) != 0) {
        func_0x0c41ab88(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x20));
      }
    }
    else {
      if (cVar1 == '\x05') {
        uVar3 = 0x2c67b2e3;
      }
      else {
        if (cVar1 != '\x06') {
          return;
        }
        uVar3 = 0x2c67b2fa;
      }
      func_0x0c06b0e8(6,uVar3,0x2c675bc0);
    }
  }
  return;
}


