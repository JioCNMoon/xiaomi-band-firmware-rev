// FUN_0c653030 @ 0xc653030  (thumb)

undefined4 FUN_0c653030(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_1c4;
  undefined1 uStack_1c0;
  undefined2 uStack_1b8;
  undefined4 uStack_f4;
  undefined1 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined1 auStack_e0 [4];
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined2 *puStack_d4;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_21 [9];
  undefined4 uStack_18;
  
  if (iRam20106c24 == 0) {
    uStack_18 = 0x2cdcabe4;
    FUN_0ca4ef40(3,0,0x2cc55a44,0x2cc55998);
  }
  else {
    if (param_2 == 1) {
      if (*(char *)(iRam20106c24 + 0x2d) != '\0') {
        uStack_e8 = 0x2cdcad88;
        iStack_e4 = param_4;
        FUN_0ca4ef40(6,0,0x2cc55e4c,0x2cc55998);
        func_0x0c596e18(&uStack_dc,0,0xcc);
        uVar1 = 2;
        uStack_dc = 0x1c001a;
        uStack_d8 = 2;
        puStack_d4 = (undefined2 *)FUN_0ca57fd4(param_4 + 4);
        if (puStack_d4 != (undefined2 *)0x0) {
          *puStack_d4 = (short)param_4;
          func_0x0c595e30(puStack_d4 + 1,param_3,param_4);
          FUN_0c8ee76c(&uStack_dc,0);
          FUN_0ca57f88(puStack_d4);
          return 0;
        }
        uVar2 = 0xc6539eb;
        FUN_0ca3dfe4(0x2cc55e60,0x4f,0);
        uStack_f4 = uVar1;
        puStack_f0 = auStack_e0;
        uStack_ec = uVar2;
        FUN_0ca4ef40(6,0,0x2cc55eb4,0x2cc55998,0x2cdcad70);
        func_0x0c596e18(&uStack_1c4,0,0xcc);
        uStack_1c4 = 0x1c001a;
        uStack_1c0 = 3;
        uStack_1b8 = 0x201;
        FUN_0c8ee76c(&uStack_1c4,0);
        return 0;
      }
    }
    else if ((param_2 == 0) && (*(char *)(iRam20106c24 + 0x2e) != '\0')) {
      auStack_21[0] = 0;
      if (*(char *)(iRam20106c2c + 4) == '\0') {
        uStack_38 = 0x2cdcaeb8;
        FUN_0ca4ef40(3,0,0x2cc56034,0x2cc55998);
        uVar1 = 0xffffffff;
      }
      else {
        iStack_30 = iRam20106c2c + 4;
        uStack_38 = 0x2cdcaeb8;
        iStack_34 = param_4;
        FUN_0ca4ef40(6,0,0x2cc56054,0x2cc55998);
        iStack_34 = iRam20106c2c + 4;
        uStack_38 = 0;
        iStack_30 = 1;
        uStack_2c = 0;
        uVar1 = FUN_0c379fe0(0,0,0,0);
        uVar2 = FUN_0c379e40(auStack_21,1,param_3,param_4);
        FUN_0c37a100(0x2cc56070,uVar1,uVar2,0);
        FUN_0c379f1c(uVar1);
        FUN_0c379e18(uVar2);
        uVar1 = 0;
      }
      return uVar1;
    }
    uStack_18 = 0x2cdcabe4;
    FUN_0ca4ef40(3,0,0x2cc55cc0,0x2cc55998);
  }
  return 0xffffffff;
}


