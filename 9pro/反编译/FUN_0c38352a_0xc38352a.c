//  @ 0xc38352a  (thumb)

void FUN_0c38352a(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar3;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  uint uVar4;
  int iVar5;
  
  if (param_3 < unaff_r6) {
    param_4 = unaff_r6 - unaff_r9;
  }
  iVar3 = 0;
  param_4 = *(int *)(unaff_r7 + 0x18) + param_4;
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x24);
  uVar4 = 0;
  do {
    if (*(int *)(unaff_r7 + 0x1c) <= iVar3) {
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
    iVar5 = *(int *)(unaff_r5 + 0x78);
    uVar1 = uVar4;
    while ((int)(uVar1 - uVar4) < unaff_r11) {
      uVar1 = uVar1 + 1;
      iVar2 = uVar1 * 0x10 + -0x10;
      *(int *)(unaff_r7 + 0x18) = *unaff_r10 + iVar2;
      *(int *)(*unaff_r10 + iVar2) = param_4;
      *(int *)(*(int *)(unaff_r7 + 0x18) + 4) = iVar5;
      iVar2 = *(int *)(unaff_r7 + 0x18);
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(unaff_r7 + 0x10);
      if ((uint)(unaff_r10[1] - *unaff_r10 >> 4) <= uVar1) break;
      iVar5 = iVar5 + unaff_r8;
    }
    param_4 = param_4 - unaff_r9;
    iVar3 = iVar3 + 1;
    uVar4 = uVar1;
  } while( true );
}


