// FUN_0cb35b58 @ 0xcb35b58  (thumb)

int FUN_0cb35b58(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 auStack_184 [132];
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [64];
  undefined1 auStack_a0 [132];
  
  func_0x0cbbb510(auStack_a0,0,0x80);
  func_0x0cbbb510(auStack_e0,0,0x40);
  func_0x0cbbb510(auStack_100,0,0x20);
  uVar3 = 0;
  for (uVar2 = 0; (int)uVar2 < param_2; uVar2 = uVar2 + 1) {
    if (*(char *)(param_1 + uVar2) == '&') {
      uVar3 = uVar2 & 0xffff;
    }
  }
  if (uVar3 == 0) {
    iVar1 = 0x18;
  }
  else {
    uVar2 = (param_2 - uVar3 & 0xffff) - 1 & 0xffff;
    if (uVar3 == 0x80) {
      if (uVar2 < 0x20) {
        iVar1 = 0x18;
      }
      else {
        FUN_0cb2a0b6(param_1,auStack_e0,0x80);
        FUN_0cb2a0b6(param_1 + 0x81,auStack_a0,uVar2);
        func_0x0cbbb510(auStack_184,0,0x81);
        FUN_0cb2a044(0x2014bc70,auStack_184,0x20);
        FUN_0cb2a138(0x2cd1b290,0x2cbbff2c,0x2cd1b14c,0x2ce99014,0x6a,auStack_184);
        func_0x0cbbb510(auStack_184,0,0x81);
        FUN_0cb2a044(auStack_e0,auStack_184,0x40);
        puVar4 = auStack_184;
        FUN_0cb2a138(0x2cd1b2bc,0x2cbbff2c,0x2cd1b14c,0x2ce99014,0x6d,puVar4);
        iVar1 = FUN_0cb2bcb2(auStack_e0,0x2014bc70,auStack_100);
        if (iVar1 == 0) {
          func_0x0cbbb510(0x2014bc70,0,0x20);
          iVar1 = FUN_0cb35924(1,auStack_100,0x20);
          if (iVar1 == 0) {
            iVar1 = FUN_0cb35924(2,auStack_a0,uVar2 >> 1);
            if (iVar1 != 0) {
              FUN_0cb2a138(0x2cd1b354,0x2cd11cc8,0x2cd1b14c,0x2ce99014,0x7b);
              iVar1 = 1;
            }
          }
          else {
            FUN_0cb2a138(0x2cd1b320,0x2cd11cc8,0x2cd1b14c,0x2ce99014,0x77,puVar4);
            iVar1 = 1;
          }
        }
        else {
          FUN_0cb2a138(0x2cd1b2ec,0x2cbbff2c,0x2cd1b14c,0x2ce99014,0x70,puVar4);
          func_0x0cbbb510(0x2014bc70,0,0x20);
          iVar1 = 9;
        }
      }
    }
    else {
      iVar1 = 0x18;
    }
  }
  return iVar1;
}


