// FUN_0c7c3464 @ 0xc7c3464  (thumb)

void FUN_0c7c3464(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_1 != 0) && (param_3 != 0)) {
    param_4 = param_4 / 0x18;
    if (param_4 != 0) {
      uVar3 = 0;
      do {
        while( true ) {
          piVar1 = (int *)HIDDEN();
          *piVar1 = (int)*(float *)(param_3 + 8);
          piVar1[1] = (int)*(float *)(param_3 + 0xc);
          piVar1[2] = (int)*(float *)(param_3 + 0x10);
          iVar2 = FUN_0c7a20a0(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xb0),
                               piVar1);
          if (iVar2 != 0) break;
          FUN_0c7c3440(3,0x2cc8d518,0x2cc91594,0x87);
          uVar3 = uVar3 + 1;
          FUN_0c7a1cc4(piVar1);
          param_3 = param_3 + 0x18;
          if (uVar3 == param_4) {
            return;
          }
        }
        uVar3 = uVar3 + 1;
        FUN_0c7a1cc4(piVar1);
        param_3 = param_3 + 0x18;
      } while (param_4 != uVar3);
    }
    return;
  }
  FUN_0c7c3440(3,0x2cc915ac,0x2cc91594,0x7c,0x2cc91594);
  return;
}


