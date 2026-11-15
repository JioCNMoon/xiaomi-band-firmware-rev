//  @ 0xc30291c  (thumb)

int FUN_0c30291c(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  code *pcVar2;
  int unaff_r4;
  int *unaff_r5;
  uint *unaff_r7;
  bool bVar3;
  
  do {
    *(uint *)(param_1 + 4) = param_4;
    unaff_r4 = unaff_r4 + 1;
    do {
      do {
        bVar3 = 0xfffffffe < param_3;
        param_3 = param_3 + 1;
        param_4 = param_4 + bVar3;
        if ((uint)unaff_r5[3] <= param_3) {
          unaff_r5[0x22] = unaff_r4;
          unaff_r5[0x23] = unaff_r4 >> 0x1f;
          iVar1 = func_0x0c45bb8c();
          if (iVar1 < 0) {
            func_0x0c06b0e8(3,0x2c5d9b68,0x2c6f1e78,-iVar1);
            func_0x0c0707a4(unaff_r5[0x20]);
            func_0x0c0707a4();
          }
          FUN_0c2f9d84();
          if (iVar1 < 0) {
            func_0x0c06b0e8(3,0x2c6f14d6,0x2c6f1d9a);
          }
          else {
            iVar1 = FUN_0c30275c();
            if (iVar1 < 0) {
              func_0x0c06b0e8(3,0x2c5d9b46,0x2c6f1d9a);
            }
            FUN_0c2ffd28();
          }
          func_0x0c0707a4();
          return iVar1;
        }
        pcVar2 = *(code **)(*unaff_r5 + 0x14);
      } while (pcVar2 == (code *)0x0);
      *unaff_r7 = param_3;
      unaff_r7[1] = param_4;
      iVar1 = (*pcVar2)();
      param_3 = *unaff_r7;
      param_4 = unaff_r7[1];
    } while (iVar1 != 0);
    param_1 = unaff_r5[0x20] + unaff_r4 * 8;
    *(uint *)(unaff_r5[0x20] + unaff_r4 * 8) = param_3;
  } while( true );
}


