// FUN_0c45c348 @ 0xc45c348  (thumb)

void FUN_0c45c348(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint auStack_160 [2];
  undefined2 uStack_158;
  undefined1 uStack_150;
  undefined1 uStack_14f;
  undefined1 auStack_14e [318];
  
  FUN_0c130d20(6,0x2cb9b1e8,0x2cb9886c,0x2cd20c94,param_1);
  func_0x0c4c8980(auStack_160,0,0x150);
  auStack_160[0] = 0x140c12;
  uStack_14f = 1;
  uStack_158 = 10;
  uStack_150 = (undefined1)param_1;
  FUN_0c45972c(auStack_14e,0x10,param_2);
  uVar2 = auStack_160[0] >> 8 & 0xff;
  FUN_0c130d20(6,0x2cb9b11c,0x2cb9886c,0x2cd20d00,auStack_160[0] & 0xff,uVar2);
  iVar1 = FUN_0c9e5204(auStack_160,0);
  if (-1 < iVar1) {
    return;
  }
  FUN_0c130d20(3,0x2cb9b13c,0x2cb9886c,0x2cd20c94,iVar1,uVar2);
  return;
}


