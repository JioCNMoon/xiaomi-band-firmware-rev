// FUN_0c94acd4 @ 0xc94acd4  (thumb)

undefined4 FUN_0c94acd4(undefined4 param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *unaff_r5;
  uint unaff_r6;
  uint in_r12;
  char in_ZR;
  
  while (in_ZR != '\0') {
    while( true ) {
      while( true ) {
        param_4 = (int *)*param_4;
        if (param_4 == (int *)0x0) goto LAB_0c94ad52;
        uVar3 = param_4[1];
        if (param_2 != uVar3) break;
        if (param_4[2] == param_2) {
          if ((int)((uint)*(byte *)(param_4 + 5) << 0x1f) < 0) {
            uVar3 = param_4[6];
          }
          else {
            uVar3 = (uint)(*(byte *)(param_4 + 5) >> 1);
          }
          if (uVar3 != 0) {
            iVar1 = (**(code **)(*unaff_r5 + 0xec))();
            if (iVar1 != 0) {
              (*(code *)param_4[3])();
            }
            return 0;
          }
          goto LAB_0c94ad52;
        }
      }
      if (unaff_r6 <= uVar3) break;
      if (in_r12 != uVar3) goto LAB_0c94ad52;
    }
    in_ZR = in_r12 == uVar3 - unaff_r6 * (uVar3 / unaff_r6);
  }
LAB_0c94ad52:
  uVar2 = FUN_0c8c7a9c();
  return uVar2;
}


