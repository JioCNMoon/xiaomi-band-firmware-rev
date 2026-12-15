// FUN_0c9cea44 @ 0xc9cea44  (thumb)

void FUN_0c9cea44(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1 + 5;
  if ((param_2 < piVar2) || ((int *)param_1[4] < param_2)) {
    func_0x0cbbadf0(0,0x2ce1523f,param_2);
    FUN_0ca3dfe4(0x2ce1d9ea,0xb7,0x2ce15701);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_1 < (int *)param_1[4]) {
    piVar1 = (int *)FUN_0c9cea10(param_2);
    if ((piVar1 < piVar2) || ((int *)param_1[4] < piVar1)) {
      func_0x0cbbadf0(0,0x2ce1523f,param_2);
      FUN_0ca3dfe4(0x2ce1d9ea,0xbb,0x2ce15701);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if ((*param_2 << 0x1f < 0) &&
       (((int *)param_2[1] < piVar2 || ((int *)param_1[4] < (int *)param_2[1])))) {
      func_0x0cbbadf0(0,0x2ce1523f,param_2 + 1);
      FUN_0ca3dfe4(0x2ce1d9ea,0xbe,0x2ce15701);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  return;
}


