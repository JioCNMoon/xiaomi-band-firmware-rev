//  @ 0xc2d9618  (thumb)

void FUN_0c2d9618(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [2];
  undefined2 uStack_42;
  undefined2 uStack_40;
  undefined4 uStack_3c;
  
  func_0x0c06b0e8(7,0x2c6e33bb,param_1,param_2);
  switch(param_1) {
  case 1:
    FUN_0c2d6f98(param_2,0);
    break;
  case 2:
    func_0x0c06b0e8(7,0x2c6e33ec);
    break;
  case 3:
    iVar2 = func_0x0c434888(param_3);
    if (499 < iVar2) {
      iVar2 = 500;
    }
    func_0x0c4349c0(0x200d0364,0,0x1fb);
    uRam200d0366 = 0x9c;
    uRam200d0364 = 0xe2;
    uRam200d0365 = 0x80;
    func_0x0c4349f0(0x200d0367,param_3,iVar2);
    *(undefined1 *)(iVar2 + 0x200d0369) = 0x9d;
    *(undefined1 *)(iVar2 + 0x200d0367) = 0xe2;
    *(undefined1 *)(iVar2 + 0x200d036a) = 0;
    *(undefined1 *)(iVar2 + 0x200d0368) = 0x80;
    func_0x0c06b0e8(6,0x2c6e3469,param_2,0x200d0364);
    if (param_2 == 0) {
      func_0x0c1c2cf2(iRam200d06ac);
      iRam200d0318 = func_0x0c1debbc(iRam200d06ac);
      func_0x0c44f0b8();
      uVar1 = func_0x0c1c13ec();
      func_0x0c1c303a(iRam200d0318,uVar1,0);
      func_0x0c1bafe2(iRam200d0318,9,0,0);
      func_0x0c1e44d8(iRam200d0318,0);
      func_0x0c1b913a(iRam200d0318,0x130);
      func_0x0c1c308a(iRam200d0318,2,0);
      func_0x0c1e3e08(iRam200d0318,0x200d0364);
      func_0x0c1bc880(iRam200d06ac);
      if ((short)((*(short *)(iRam200d0318 + 0x1a) + 1) - *(short *)(iRam200d0318 + 0x16)) < 300) {
        func_0x0c1bbaba();
      }
      else {
        func_0x0c1bba44(iRam200d06ac,0x10);
      }
      func_0x0c472454(iRam200d06ac);
    }
    else if (iRam200d0318 != 0) {
      func_0x0c1e3e08(iRam200d0318,0x200d0364);
      func_0x0c1bc880(iRam200d06ac);
      if ((short)((*(short *)(iRam200d0318 + 0x1a) + 1) - *(short *)(iRam200d0318 + 0x16)) < 300) {
        func_0x0c1bbaba();
      }
      else {
        func_0x0c1bba44(iRam200d06ac,0x10);
      }
    }
    break;
  case 4:
    func_0x0c06b0e8(7,0x2c6e34a3);
    func_0x0c1c2cf2(iRam200d06ac);
    func_0x0c1bbaba(iRam200d06ac,0x10);
    uVar1 = FUN_0c2d5850(iRam200d06ac);
    uVar3 = func_0x0c1deba0();
    func_0x0c1e17d8(uVar3,0x2c6e2f4d);
    func_0x0c1bafe2(uVar3,2,0,0x52);
    uVar1 = func_0x0c1debbc(uVar1);
    func_0x0c44f0b8();
    func_0x0c1c303a(uVar1,0xff999999,0);
    func_0x0c1b913a(uVar1,0x132);
    func_0x0c1bafe2(uVar1,2,0,0xc6);
    func_0x0c1c308a(uVar1,2,0);
    uVar3 = 0x2c6e34d0;
    goto code_r0x0c2d9896;
  case 5:
    func_0x0c06b0e8(7,0x2c6e34ef);
    func_0x0c1c2cf2(iRam200d06ac);
    func_0x0c1bbaba(iRam200d06ac,0x10);
    uVar1 = FUN_0c2d5850(iRam200d06ac);
    uVar3 = func_0x0c1deba0();
    func_0x0c1e17d8(uVar3,0x2c6e2f4d);
    func_0x0c1bafe2(uVar3,2,0,0x52);
    uVar1 = func_0x0c1debbc(uVar1);
    func_0x0c44f0b8();
    func_0x0c1c303a(uVar1,0xff999999,0);
    func_0x0c1b913a(uVar1,0x132);
    func_0x0c1bafe2(uVar1,2,0,0xc6);
    func_0x0c1c308a(uVar1,2,0);
    uVar3 = 0x2c6e351c;
    goto code_r0x0c2d9896;
  case 6:
    func_0x0c06b0e8(7,0x2c6e354b);
    func_0x0c1c2cf2(iRam200d06ac);
    func_0x0c1bbaba(iRam200d06ac,0x10);
    uVar1 = FUN_0c2d5850(iRam200d06ac);
    uVar3 = func_0x0c1deba0();
    func_0x0c1e17d8(uVar3,0x2c6e2f4d);
    func_0x0c1bafe2(uVar3,2,0,0x52);
    uVar1 = func_0x0c1debbc(uVar1);
    func_0x0c44f0b8();
    func_0x0c1c303a(uVar1,0xff999999,0);
    func_0x0c1b913a(uVar1,0x130);
    func_0x0c1bafe2(uVar1,2,0,0xc6);
    func_0x0c1c308a(uVar1,2,0);
    uVar3 = 0x2c6e3572;
code_r0x0c2d9896:
    func_0x0c1e3e08(uVar1,uVar3);
    FUN_0c2d7fb8(2);
    FUN_0c2d85e8(iRam200d06ac);
    break;
  default:
    if (iRam200d06ac != 0) {
      func_0x0c06b0e8(7,0x2c6e3415);
      func_0x0c1c2cf2(iRam200d06ac);
      func_0x0c1bbaba(iRam200d06ac,0x10);
      uVar1 = func_0x0c1debbc(iRam200d06ac);
      func_0x0c44f0b8();
      func_0x0c1c303a(uVar1,0xffffffff,0);
      func_0x0c1c304a(uVar1,0xff,0);
      func_0x0c1bafe2(uVar1,9,0);
      func_0x0c1e3e08(uVar1,0x2c6e3435);
      uVar1 = func_0x0c3b64cc(iRam200d06ac);
      func_0x0c1bafe2(uVar1,2,0,0x156);
      func_0x0c4349c0(auStack_44,0,0x24);
      uStack_42 = 0x23;
      uStack_4c = 0x2c6e344b;
      uStack_48 = 0x2c6ae8cd;
      uStack_3c = 0xffffffff;
      uStack_40 = 0x3c;
      func_0x0c3b6500(uVar1,&uStack_4c,1);
      func_0x0c472374(uVar1);
    }
  }
  return;
}


