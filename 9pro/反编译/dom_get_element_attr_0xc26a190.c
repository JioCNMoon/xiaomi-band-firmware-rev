// dom_get_element_attr @ 0xc26a190  (thumb)

void dom_get_element_attr(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int aiStack_6c [8];
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  uVar4 = param_2;
  if (4 < param_2) {
    uVar4 = 5;
  }
  uVar3 = 0;
  *(char *)(param_1 + 0x24) = (char)uVar4;
  do {
    iVar1 = func_0x0c1c073c(param_1,uVar3);
    if (iVar1 != 0) {
      func_0x0c1bef78(iVar1,0xf000);
      if (param_2 == 1) {
        if (uVar3 == 0) {
          uVar2 = 0x4000;
        }
        else {
LAB_0c26a1dc:
          uVar2 = 0x8000;
        }
      }
      else if ((uVar4 - 2 & 0xff) < 4) {
        if (uVar4 <= (uVar3 & 0xff)) goto LAB_0c26a1dc;
        uVar2 = 0x1000;
      }
      else {
        uVar2 = 0x2000;
      }
      func_0x0c1bef54(iVar1,uVar2);
    }
    uVar3 = uVar3 + 1;
    if (uVar3 == 5) {
      if (param_2 == 0) {
        if (*(char *)(param_1 + 0x25) != '\0') {
          return;
        }
        func_0x0c1d9218(aiStack_6c);
        aiStack_6c[1] = 0xc2e8051;
        uStack_40 = 2000;
        uStack_2c = 0xffff;
        uStack_30 = 500;
        uStack_44 = 0x10;
        aiStack_6c[0] = param_1;
        uStack_4c = param_2;
        uStack_48 = param_2;
        func_0x0c1dbb58(aiStack_6c);
        *(undefined1 *)(param_1 + 0x25) = 1;
        func_0x0c3b466c(0xf0017,0);
        uVar2 = 0x2c6b7467;
      }
      else {
        if (*(char *)(param_1 + 0x25) == '\0') {
          return;
        }
        func_0x0c1d8710(param_1,0xc2e8051);
        *(undefined1 *)(param_1 + 0x25) = 0;
        func_0x0c25b7d8(0xf);
        func_0x0c3e39a8(0xf001c);
        func_0x0c3b466c(0xf0016,0,1);
        uVar2 = 0x2c6b7482;
      }
      func_0x0c06b0e8(6,uVar2,0x2c6bf31a,0x2c6b8c27);
      return;
    }
  } while( true );
}


