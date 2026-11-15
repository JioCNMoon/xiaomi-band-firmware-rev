//  @ 0xc0e4790  (thumb)

uint FUN_0c0e4790(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_19c [24];
  undefined1 auStack_184 [4];
  undefined4 uStack_180;
  char cStack_17c;
  char cStack_17b;
  
  if (param_1 == 3) {
    uVar1 = 0x2c63fa76;
  }
  else if (param_1 == 2) {
    uVar1 = 0x2c63faa3;
  }
  else {
    uVar1 = 0x2c63fad1;
  }
  iVar2 = func_0x0c2fe30c(uVar1,0x401);
  if (iVar2 == -1) {
    func_0x0c06b0e8(3,0x2c63fb08,0x2c63fb00,0x2c640fdd,param_1);
    uVar7 = 0xffffffff;
  }
  else {
    func_0x0c4349c0(auStack_19c,0,0x18);
    func_0x0c4349c0(auStack_184,0,0x15c);
    iVar3 = func_0x0c2ff458(iVar2,auStack_19c,0x18);
    if (iVar3 == 0x18) {
      func_0x0c06b470(0);
      iVar3 = FUN_0c0e0c30();
      iVar4 = func_0x0c071170(0x414);
      if (iVar4 == 0) {
        func_0x0c06b0e8(3,0x2c63fb3c,0x2c63fb00,0x2c640fdd);
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = 0;
        while (iVar5 = func_0x0c2ff458(iVar2,auStack_184,0x15c), iVar5 == 0x15c) {
          func_0x0c06b0e8(6,0x2c63fb53,0x2c63fb00,0x2c640fdd,uStack_180,(int)cStack_17c);
          iVar5 = FUN_0c0e0c6c(uStack_180,0,(int)cStack_17c);
          func_0x0c06b0e8(6,0x2c63fb7e,0x2c63fb00,0x2c640fdd,iVar3,iVar5,cStack_17b);
          if ((iVar3 == iVar5) && (cStack_17b != '\0')) {
            func_0x0c4349f0((uVar7 % 3) * 0x15c + iVar4,auStack_184,0x15c);
            uVar7 = uVar7 + 1;
          }
        }
        func_0x0c06b0e8(6,0x2c63fbad,0x2c63fb00,0x2c640fdd,param_1,uVar7);
        if (uVar7 == 0) {
          func_0x0c070790(iVar4);
        }
        else {
          uVar6 = uVar7;
          if (2 < (int)uVar7) {
            uVar6 = 3;
          }
          FUN_0c0e09b4(iVar4,uVar6);
          *param_2 = iVar4;
        }
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c63fb23,0x2c63fb00,0x2c640fdd);
      uVar7 = 0;
    }
    func_0x0c2fdba4(iVar2);
    if (2 < (int)uVar7) {
      uVar7 = 3;
    }
  }
  return uVar7;
}


