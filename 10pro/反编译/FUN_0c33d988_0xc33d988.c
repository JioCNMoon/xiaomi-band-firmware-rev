// FUN_0c33d988 @ 0xc33d988  (FUN_0c3a2658)

void FUN_0c33d988(int param_1)

{
  undefined1 uVar1;
  
  bRam20107030 = bRam20107030 + 1;
  if ((*(uint *)(param_1 + 0xe8) < *(uint *)(param_1 + 0xf4)) ||
     (**(byte **)(*(int *)(param_1 + 0x584) +
                 (*(uint *)(param_1 + 0xe8) - *(uint *)(param_1 + 0xf4)) * 4) <= bRam20107030)) {
    *(undefined1 *)(param_1 + 0x3fc) = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0x3fc);
  }
  func_0x0c130d20(6,0x2cb67864,0x2cd06838,uVar1);
  func_0x0c14a59c(0,param_1 + 0x4e0,&UNK_0c3fda3d,param_1,0);
  return;
}


