// FUN_0c43a644 @ 0xc43a644  (thumb)

void FUN_0c43a644(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(6,0x2cb94b8c,0x2cb94ac8,0x2cd1e5d0,param_4);
  piVar1 = piRam2010f9a4;
  if (param_2 == 0x12) {
    if (piRam2010f9a4 == (int *)0x0) {
      FUN_0c130d20(3,0x2cb94bac,0x2cb94ac8,0x2cd1e5c0,param_4);
      return;
    }
    FUN_0c130d20(6,0x2cb94bcc,0x2cb94ac8,0x2cd1e5c0,param_4);
    if (*piVar1 != 0) {
      uVar2 = FUN_0c9a72dc();
      uVar3 = FUN_0c125c38(0x2cb94a50);
      FUN_0c40a950(uVar2,uVar3);
      return;
    }
  }
  return;
}


