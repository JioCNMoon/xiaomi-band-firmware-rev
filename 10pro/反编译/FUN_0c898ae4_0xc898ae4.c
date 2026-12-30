// FUN_0c898ae4 @ 0xc898ae4  (thumb)

undefined4 FUN_0c898ae4(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint in_r12;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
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
      uVar4 = param_4[1];
      if (in_r12 == uVar4) break;
      if (unaff_r5 <= uVar4) {
        uVar4 = uVar4 - unaff_r5 * (uVar4 / unaff_r5);
      }
      if (unaff_r6 != uVar4) {
LAB_0c898a86:
        uVar2 = FUN_0c8c879c();
        return uVar2;
      }
    }
    unaff_r4 = (int)(param_4 + 2);
    in_ZR = in_r12 == param_4[2];
  } while( true );
}


