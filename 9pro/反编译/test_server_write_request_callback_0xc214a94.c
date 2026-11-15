// test_server_write_request_callback @ 0xc214a94  (thumb)

void test_server_write_request_callback
               (uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (puRam200cac2c != (uint *)0x0) {
    uVar5 = *param_1;
    switch((byte)param_1[2] & 0x7f) {
    case 8:
      if (cRam200cac24 != '\0') {
        FUN_0c210018();
        cRam200cac24 = '\0';
      }
      break;
    case 9:
      uVar6 = puRam200cac2c[4];
      cRam200cac24 = '\x01';
      if (*puRam200cac2c == uVar5) {
        uVar1 = func_0x0c0645e0(0x2c698338);
        func_0x0c1e3e08(uVar6,uVar1);
        bRam200caa8c = 0;
      }
      else if (puRam200cac2c[1] == uVar5) {
        uVar1 = func_0x0c0645e0(0x2c697ab8);
        func_0x0c1e3e08(uVar6,uVar1);
        bRam200caa8c = 1;
      }
      else if (puRam200cac2c[2] == uVar5) {
        uVar1 = func_0x0c0645e0(0x2c698a68);
        func_0x0c1e3e08(uVar6,uVar1);
        bRam200caa8c = 2;
      }
    case 0xb:
      func_0x0c1bbaba(puRam200cac2c[4],1);
      break;
    case 10:
      if ((((*puRam200cac2c == uVar5) && (bRam200caa8c == 0)) ||
          ((puRam200cac2c[1] == uVar5 && (bRam200caa8c == 1)))) ||
         ((puRam200cac2c[2] == uVar5 && (uVar5 = (uint)bRam200caa8c, uVar5 == 2)))) {
        func_0x0c1bba44(puRam200cac2c[4],1,uVar5,puRam200cac2c,param_4);
      }
      func_0x0c3bba44(*puRam200cac2c);
      iVar2 = func_0x0c065b16();
      func_0x0c3bba44(puRam200cac2c[1]);
      iVar3 = func_0x0c065b16();
      func_0x0c3bba44(puRam200cac2c[2]);
      iVar4 = func_0x0c065b16();
      if ((iVar2 == 0 && iVar3 == 0) && iVar4 == 0) {
        func_0x0c1bef54();
      }
      else {
        func_0x0c1bef78(puRam200cac2c[3],0x80);
      }
    }
  }
  return;
}


