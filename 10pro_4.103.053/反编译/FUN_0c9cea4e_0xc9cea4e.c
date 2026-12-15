// FUN_0c9cea4e @ 0xc9cea4e  (thumb)

void FUN_0c9cea4e(int *param_1,int *param_2)

{
  uint uVar1;
  int unaff_r5;
  uint unaff_r6;
  bool in_ZR;
  bool in_CY;
  
  if ((in_CY && !in_ZR) || ((int *)param_1[4] < param_2)) {
    func_0x0cbbadf0(0,0x2ce1523f,param_2);
    FUN_0ca3dfe4(0x2ce1d9ea,0xb7,0x2ce15701);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_1 < (int *)param_1[4]) {
    uVar1 = FUN_0c9cea10(param_2);
    if ((uVar1 < unaff_r6) || (*(uint *)(unaff_r5 + 0x10) < uVar1)) {
      func_0x0cbbadf0(0,0x2ce1523f,param_2);
      FUN_0ca3dfe4(0x2ce1d9ea,0xbb,0x2ce15701);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if ((*param_2 << 0x1f < 0) &&
       (((uint)param_2[1] < unaff_r6 || (*(uint *)(unaff_r5 + 0x10) < (uint)param_2[1])))) {
      func_0x0cbbadf0(0,0x2ce1523f,param_2 + 1);
      FUN_0ca3dfe4(0x2ce1d9ea,0xbe,0x2ce15701);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  return;
}


