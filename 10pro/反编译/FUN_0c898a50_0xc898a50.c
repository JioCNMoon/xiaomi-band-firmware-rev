// FUN_0c898a50 @ 0xc898a50  (thumb)

undefined4 FUN_0c898a50(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint unaff_r4;
  uint unaff_r6;
  uint in_r12;
  uint in_lr;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      if (unaff_r6 != (in_lr & unaff_r4)) {
LAB_0c8989ca:
        uVar2 = FUN_0c8c83e8();
        return uVar2;
      }
    }
    else if (param_4[2] == in_r12) {
      pcVar3 = (code *)param_4[5];
      iVar1 = param_4[6] >> 1;
      if (param_4[6] << 0x1f < 0) {
        pcVar3 = *(code **)(pcVar3 + *(int *)(param_1 + iVar1));
      }
      (*pcVar3)(param_1 + iVar1);
      return 0;
    }
    param_4 = (int *)*param_4;
    if (param_4 == (int *)0x0) goto LAB_0c8989ca;
    unaff_r4 = param_4[1];
    in_ZR = in_r12 == unaff_r4;
  } while( true );
}


