// FUN_0c4869f4 @ 0xc4869f4  (thumb)

void FUN_0c4869f4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uStack_20;
  uint uStack_1c;
  
  if (param_2 == 1) {
    FUN_0c130d20(6,0x2cba6b3c,0x2cba699c,0x2cd23c64,0x201117d8,*param_3);
    uRam20111820 = *param_3;
    return;
  }
  if (param_2 < 2) {
    if (param_2 == -100) {
      FUN_0c130d20(3,0x2cba6b98,0x2cba699c,0x2cd23c64,0xffffff9c);
      uRam20111818 = 0;
      FUN_0c48a084(0x201117d8,1);
      return;
    }
    if (param_2 == 0) {
      uRam20111818 = 0;
      FUN_0c130d20(6,0x2cba6b68,0x2cba699c,0x2cd23c64,param_1);
      FUN_0c4869b4(param_1);
      uVar1 = FUN_0c48964c(param_3);
      uVar2 = FUN_0c489678(uVar1,param_3);
      if (uVar2 == 0) {
        FUN_0c48a084(*param_3,0);
        uVar1 = *param_3;
        uStack_20 = uVar2;
        uStack_1c = uVar2;
        iVar3 = FUN_0c48653c(0,&uStack_20);
        if (iVar3 != 0) {
          iVar3 = FUN_0c3ff2fc();
          uStack_20 = iVar3 + 0x60;
        }
        uStack_1c = uStack_1c & 0xffffff00;
        FUN_0c4866f8(uVar1,&uStack_20);
        if (pcRam201117d0 != (code *)0x0) {
          (*pcRam201117d0)(*param_3,0);
        }
      }
      else {
        FUN_0c48a084(0x201117d8,0);
      }
    }
  }
  else if (param_2 == 2) {
    if (param_3 != (undefined4 *)0x0) {
      FUN_0c130d20(6,0x2cba6b1c,0x2cba699c,0x2cd23c64,*param_3);
      return;
    }
    FUN_0c130d20(3,0x2cba6b0c,0x2cba699c,0x2cd23c64);
  }
  return;
}


