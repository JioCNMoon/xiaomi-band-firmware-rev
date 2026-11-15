// FUN_0c3d8f60 @ 0xc3d8f60  (FUN_0c3a2658)

void FUN_0c3d8f60(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined1 auStack_b8 [164];
  
  if ((param_2 == 0x2cd46404) && ((uRam2010b9b0 & 3) != 0)) {
    if (param_3 == 1) {
      uRam2010b9b0 = uRam2010b9b0 & 0xfffffffd;
      func_0x0c360e74(param_1,0x2cd46454,0);
    }
    else {
      if (param_3 != 0) {
        return;
      }
      uRam2010b9b0 = uRam2010b9b0 & 0xfffffffe;
    }
    uVar1 = uRam2010b9b0;
    func_0x0c130d20(6,0x2cb7ecac,0x2cb7eb94,param_3,uRam2010b9b0);
    if ((*(byte *)(param_1 + 0x1f8) - 1 < 100) &&
       (*(int *)(param_1 + 0x1f0) != 0 || *(int *)(param_1 + 500) != 0)) {
      func_0x0c4c8db0(auStack_b8,param_1 + 0x150,0xa0);
      func_0x0c4c8db0(param_1 + 0x160,auStack_b8,0x90);
      *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x1f0);
      *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 500);
      *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x1f8);
      *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_1 + 0x1fc);
    }
    if (uRam2010b9b0 == 0) {
      func_0x0c3d8e20(param_1);
    }
    else if ((int)(uRam2010b9b0 << 0x1e) < 0) {
      func_0x0c130d20(6,0x2cb7ecd0,0x2cb7eb94,uRam2010b9b0,uVar1);
    }
    else if ((int)(uRam2010b9b0 << 0x1f) < 0) {
      func_0x0c130d20(6,0x2cb7ece0,0x2cb7eb94,uRam2010b9b0 << 0x1f,uVar1);
    }
  }
  return;
}


