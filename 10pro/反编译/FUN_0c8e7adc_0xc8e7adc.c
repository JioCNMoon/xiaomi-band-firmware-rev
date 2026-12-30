// FUN_0c8e7adc @ 0xc8e7adc  (thumb)

void FUN_0c8e7adc(int param_1,int param_2,int param_3,int *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  uint in_r12;
  
  do {
    if (param_3 == 0x400 && param_1 == 0) {
      iVar2 = unaff_r6[1];
      if ((int)((uint)*(byte *)(iVar2 + 0x268) << 0x1f) < 0) {
        iVar3 = *(int *)(iVar2 + 0x270);
      }
      else {
        iVar3 = iVar2 + 0x269;
      }
      *unaff_r7 = iVar3;
      unaff_r7[1] = param_2;
      if (*(code **)(*unaff_r6 + 0x10) == (code *)&UNK_0c9a68b1) {
        uVar1 = 0;
      }
      else {
        uVar1 = (**(code **)(*unaff_r6 + 0x10))();
        iVar2 = unaff_r6[1];
      }
      unaff_r7[4] = 0x400;
      unaff_r7[5] = 0;
      *(undefined1 *)(unaff_r7 + 2) = uVar1;
      unaff_r7[6] = (int)unaff_r7;
      unaff_r7[7] = 0;
      (*(code *)param_4[6])(iVar2,unaff_r7 + 4);
      return;
    }
    while( true ) {
      param_4 = (int *)*param_4;
      if (param_4 == (int *)0x0) {
        return;
      }
      if (param_4[1] == in_r12) break;
      if (unaff_r4 != (unaff_r5 & param_4[1])) {
        return;
      }
    }
    param_3 = param_4[2];
    param_1 = param_4[3];
  } while( true );
}


