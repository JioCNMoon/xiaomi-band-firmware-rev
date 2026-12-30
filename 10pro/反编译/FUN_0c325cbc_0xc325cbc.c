// FUN_0c325cbc @ 0xc325cbc  (thumb)

void FUN_0c325cbc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c14b1ec();
  if (iVar1 == 1) {
    FUN_0c130d20(1,0x2cb60e20,0x2cb7af00);
    uRam200cb290 = 1;
  }
  else {
    FUN_0c130d20(1,0x2cb60e3c,0x2cb7af00);
    uRam200cb290 = 2;
  }
  FUN_0c130d20(1,0x2cb60e58,0x2cb7af00,uRam200cb290);
  if (uRam200cb290 == 1) {
    func_0x0c4c8258();
    func_0x0c4c9020();
  }
  else {
    func_0x0c4c8ed8();
  }
  FUN_0c135d0c(10);
  iVar1 = FUN_0c172ee0(uRam200cb290 & 0xff,param_1);
  if (iVar1 == 0) {
    FUN_0c173474(uRam200cb290 & 0xff,param_2,param_3);
    FUN_0c1734c4(uRam200cb290 & 0xff,param_1 + 0x24,0x800,0,0,param_1 + 0x10);
    uRam201056dc = 1;
    return;
  }
  FUN_0c130d20(3,0x2cb60e78,0x2cb7af00);
  return;
}


