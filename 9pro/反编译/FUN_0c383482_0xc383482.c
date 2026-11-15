//  @ 0xc383482  (thumb)

void FUN_0c383482(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  uint unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  int in_r12;
  int iVar4;
  
  do {
    *(int *)(in_r12 + 4) = param_3;
    uVar2 = *(uint *)(param_2 + 0xbc);
    if (*(uint *)(param_2 + 0xbc) == 0) {
      uVar2 = unaff_r7[1];
    }
    *(uint *)(in_r12 + 0xc) = uVar2;
    if (unaff_r7[2] == unaff_r9) {
      uVar2 = unaff_r7[4];
    }
    else {
      uVar2 = (unaff_r9 - *(int *)(param_2 + 0x70)) - *(int *)(param_2 + 0x74);
    }
    *(uint *)(in_r12 + 8) = uVar2;
    if ((uint)(unaff_r10[1] - *unaff_r10 >> 4) <= unaff_r6) goto LAB_0c3834ce;
    unaff_r7[6] = unaff_r7[6] + unaff_r7[3];
    while (param_4 = unaff_r6, unaff_r11 <= (int)(unaff_r6 - *unaff_r7)) {
LAB_0c3834ce:
      unaff_r6 = param_4;
      unaff_r8 = unaff_r8 + 1;
      unaff_r7[5] = unaff_r7[5] + unaff_r9;
      if ((int)unaff_r7[7] <= unaff_r8) {
        if (*(int *)(unaff_r5 + 0x74) != 0) {
          func_0x0c1c2f1a(*(undefined4 *)(unaff_r4 + 0x14),
                          (int)(short)((short)*(undefined4 *)(unaff_r4 + 0x94) +
                                      (short)*(int *)(unaff_r5 + 0x74)),0);
        }
        if (*(int *)(unaff_r5 + 0x7c) != 0) {
          func_0x0c1c2efa(*(undefined4 *)(unaff_r4 + 0x14),
                          (int)(short)((short)*(undefined4 *)(unaff_r4 + 0x9c) +
                                      (short)*(int *)(unaff_r5 + 0x7c)),0);
        }
        return;
      }
      iVar4 = *(int *)(unaff_r4 + 0x24c);
      *unaff_r7 = unaff_r6;
      iVar3 = *(int *)(iVar4 + unaff_r6 * 4);
      unaff_r9 = *(int *)(iVar3 + 0x70) + *(int *)(iVar3 + 0xb8) + *(int *)(iVar3 + 0x74);
      uVar2 = unaff_r6;
      while ((uVar2 = uVar2 + 1, (int)uVar2 < (int)(unaff_r11 + unaff_r6) &&
             (uVar2 < (uint)(*(int *)(unaff_r4 + 0x250) - iVar4 >> 2)))) {
        iVar3 = *(int *)(iVar4 + uVar2 * 4);
        uVar1 = *(int *)(iVar3 + 0x70) + *(int *)(iVar3 + 0xb8) + *(int *)(iVar3 + 0x74);
        if ((int)unaff_r9 < (int)uVar1) {
          unaff_r9 = uVar1;
        }
      }
      unaff_r7[6] = 0;
    }
    in_r12 = *unaff_r10 + unaff_r6 * 0x10;
    param_2 = *(int *)(*(int *)(unaff_r4 + 0x24c) + unaff_r6 * 4);
    param_4 = unaff_r6 + 1;
    *(uint *)(*unaff_r10 + unaff_r6 * 0x10) = *(int *)(param_2 + 0x70) + unaff_r7[5];
    param_3 = *(int *)(param_2 + 0x78) + unaff_r7[6];
    unaff_r6 = param_4;
  } while( true );
}


