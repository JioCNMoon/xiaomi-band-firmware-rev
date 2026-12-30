// FUN_0c110260 @ 0xc110260  (thumb)

undefined1
FUN_0c110260(int param_1,int param_2,undefined2 param_3,undefined4 param_4,undefined2 *param_5,
            short param_6)

{
  undefined1 uVar1;
  undefined2 *puVar2;
  int iVar3;
  
  if (cRam200a1968 == '\x01') {
    if (cRam200bbc2a == '\0') {
      uVar1 = 9;
    }
    else {
      if (param_6 == 0) {
        param_6 = 0x32;
      }
      uRam200bbd18 = 9;
      uRam200bcd3c = param_4;
      uRam200bcd48 = param_3;
      if (((param_2 != 0) && (param_1 != 0)) &&
         (puVar2 = (undefined2 *)FUN_0c10e820(param_2 + 0xcU & 0xffff), puVar2 != (undefined2 *)0x0)
         ) {
        *puVar2 = 0x10c;
        puVar2[3] = 0x2ee;
        puVar2[1] = (short)param_2;
        puVar2[2] = 4;
        func_0x0c4349f0(puVar2 + 6,param_1,param_2);
        FUN_0c1166b8(puVar2);
      }
      iVar3 = FUN_0c110210(uRam200bb7e8,param_6);
      if (iVar3 == 0) {
        *param_5 = uRam200bcd4a;
        uVar1 = uRam200bbc30;
      }
      else {
        FUN_0c06b0e8(3,0x2c64d398);
        uRam200bbd18 = 0xff;
        uVar1 = 3;
      }
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


