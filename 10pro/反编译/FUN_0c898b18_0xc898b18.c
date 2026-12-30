// FUN_0c898b18 @ 0xc898b18  (thumb)

undefined4 FUN_0c898b18(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int unaff_r4;
  uint unaff_r6;
  uint in_r12;
  uint in_lr;
  
  do {
    if (param_3 == in_r12) {
      pcVar3 = *(code **)(unaff_r4 + 4);
      iVar1 = *(int *)(unaff_r4 + 8) >> 1;
      if (*(int *)(unaff_r4 + 8) << 0x1f < 0) {
        pcVar3 = *(code **)(pcVar3 + *(int *)(param_1 + iVar1));
      }
      (*pcVar3)(param_1 + iVar1);
      return 0;
    }
    while( true ) {
      param_4 = (int *)*param_4;
      if (param_4 == (int *)0x0) goto LAB_0c898a86;
      if (in_r12 == param_4[1]) break;
      if (unaff_r6 != (in_lr & param_4[1])) {
LAB_0c898a86:
        uVar2 = FUN_0c8c879c();
        return uVar2;
      }
    }
    param_3 = param_4[2];
    unaff_r4 = (int)(param_4 + 2);
  } while( true );
}


