// FUN_0c4469b0 @ 0xc4469b0  (thumb)

void FUN_0c4469b0(undefined4 *param_1)

{
  int iVar1;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  
  FUN_0c130d20(6,0x2cb97038,0x2cb9720c,0x2cd1f030);
  FUN_0c4479b8(uRam2010ff20);
  uRam2010ff48 = 1;
  func_0x0c4c8980(auStack_160,0,0x150);
  uStack_148 = *(undefined8 *)(param_1 + 2);
  auStack_160[0] = 0x160e14;
  uStack_150 = *param_1;
  uStack_14c = param_1[1];
  uStack_158 = 0xe;
  iVar1 = FUN_0c9e5204(auStack_160,0);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb970b4,0x2cb9720c,0x2cd1f030);
  }
  else {
    FUN_0c130d20(6,0x2cb970dc,0x2cb9720c,0x2cd1f030);
  }
  uRam2010ff38 = FUN_0c448088(10,uRam2010ff20,&UNK_0c506af1);
  return;
}


