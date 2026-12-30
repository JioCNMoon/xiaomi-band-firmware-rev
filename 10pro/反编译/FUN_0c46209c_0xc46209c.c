// FUN_0c46209c @ 0xc46209c  (thumb)

void FUN_0c46209c(int param_1)

{
  int iVar1;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  int iStack_154;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd215b8,0x2cb5cd88);
    return;
  }
  FUN_0c130d20(6,0x2cb9c418,0x2cb9d7e0,0x2cd215b8,param_1);
  iVar1 = FUN_0c31ae94(0x2cb87d88,0);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cb9c43c,0x2cb9d7e0,0x2cd215b8,param_1);
    return;
  }
  func_0x0c4c8980(auStack_160,0,0x150);
  auStack_160[0] = 0x91007;
  uStack_158 = 0x10;
  iStack_154 = param_1;
  FUN_0c9e5204(auStack_160,0);
  return;
}


