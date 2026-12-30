// FUN_0c351a14 @ 0xc351a14  (thumb)

void FUN_0c351a14(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_d4 [180];
  
  uVar1 = FUN_0c350468();
  if ((param_1 & ~uVar1) != 0) {
    func_0x0c4c8980(auStack_d4,0,0xb4);
    uVar3 = FUN_0c350468();
    FUN_0c12a8bc(auStack_d4,0xb4,0x2cb6ed68,0x2cd0b37c,uVar3,param_1);
    electronic(auStack_d4);
    uVar1 = FUN_0c350468();
    param_1 = param_1 & uVar1;
  }
  if (param_1 != 0) {
    if (param_2 == 0) {
      piVar4 = (int *)0x2cd0b430;
      uVar1 = 0;
      do {
        piVar4 = piVar4 + 1;
        iVar2 = *piVar4;
        if (((iVar2 != 0) && ((int)((param_1 >> (uVar1 & 0xff)) << 0x1f) < 0)) &&
           ((1 << (uVar1 & 0xff) & ~uRam20107b9c) != 0)) {
          if (uVar1 == 0) {
            FUN_0c34f23c();
          }
          FUN_0c350048(iVar2);
        }
        uVar1 = uVar1 + 1;
      } while (piVar4 != (int *)0x2cd0b480);
      iVar2 = FUN_0c350280();
      if ((iVar2 != 0) && (uRam20107b9c == 0)) {
        FUN_0c3527f0();
      }
      uRam20107b9c = uRam20107b9c | param_1;
    }
    else {
      if (param_2 == 1) {
        uVar1 = 0;
        piVar4 = (int *)0x2cd0b430;
        do {
          piVar4 = piVar4 + 1;
          if (((*piVar4 != 0) && ((int)((param_1 >> (uVar1 & 0xff)) << 0x1f) < 0)) &&
             ((1 << (uVar1 & 0xff) & ~uRam20107b9c) == 0)) {
            if (uVar1 == 0) {
              FUN_0c350118();
              uRam20107b88 = 0;
              FUN_0c34f2a8(0,1);
            }
            else {
              FUN_0c350118();
            }
          }
          uVar1 = uVar1 + 1;
        } while (piVar4 != (int *)0x2cd0b480);
      }
      uRam20107b9c = uRam20107b9c & ~param_1;
      FUN_0c350280();
      FUN_0c35024c(1);
    }
    if (uRam20107b9c == 1) {
      sRam20107e00 = basketball(10);
      FUN_0c34eb64(10,5);
      sRam2010715c = 5;
      func_0x0c4c8980(auStack_d4,0,0xb4);
      FUN_0c12a8bc(auStack_d4,0xb4,0x2cb6edc4,5);
      electronic(auStack_d4);
    }
    else if (sRam20107e00 != 0) {
      FUN_0c34eb64(10);
      sRam2010715c = sRam20107e00;
      sRam20107e00 = 0;
      func_0x0c4c8980(auStack_d4,0,0xb4);
      FUN_0c12a8bc(auStack_d4,0xb4,0x2cb6ee04,0);
      electronic(auStack_d4);
    }
    FUN_0c35024c(1);
    FUN_0c350f44(uRam20107b9c);
    FUN_0c3509e8(uRam20107b9c);
    func_0x0c4c8980(auStack_d4,0,0xb4);
    FUN_0c12a8bc(auStack_d4,0xb4,0x2cb6ee30,uRam20107b9c);
    electronic(auStack_d4);
    iVar2 = FUN_0c350238();
    if ((iVar2 != 0) && (cRam20107182 == '\0')) {
      FUN_0c3513f4();
    }
    softball();
    return;
  }
  return;
}


