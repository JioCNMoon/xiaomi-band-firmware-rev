// FUN_0c3d6e0c @ 0xc3d6e0c  (thumb)

void FUN_0c3d6e0c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined1 auStack_b8 [164];
  
  if ((param_2 == 0x2cd46404) && ((uRam2010b984 & 3) != 0)) {
    if (param_3 == 1) {
      uRam2010b984 = uRam2010b984 & 0xfffffffd;
      FUN_0c360e74(param_1,0x2cd46454,0);
    }
    else {
      if (param_3 != 0) {
        return;
      }
      uRam2010b984 = uRam2010b984 & 0xfffffffe;
    }
    uVar1 = uRam2010b984;
    FUN_0c130d20(6,0x2cb7ecac,0x2cb7eb94,param_3,uRam2010b984);
    if ((*(byte *)(param_1 + 0x188) - 1 < 100) &&
       (*(int *)(param_1 + 0x180) != 0 || *(int *)(param_1 + 0x184) != 0)) {
      func_0x0c4c8db0(auStack_b8,param_1 + 0xe0,0xa0);
      func_0x0c4c8db0(param_1 + 0xf0,auStack_b8,0x90);
      *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x180);
      *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0x184);
      *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x188);
      *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0x18c);
    }
    if (uRam2010b984 == 0) {
      FUN_0c3d6bfc(param_1);
    }
    else if ((int)(uRam2010b984 << 0x1e) < 0) {
      FUN_0c130d20(6,0x2cb7ecd0,0x2cb7eb94,uRam2010b984,uVar1);
    }
    else if ((int)(uRam2010b984 << 0x1f) < 0) {
      FUN_0c130d20(6,0x2cb7ece0,0x2cb7eb94,uRam2010b984 << 0x1f,uVar1);
    }
  }
  return;
}


