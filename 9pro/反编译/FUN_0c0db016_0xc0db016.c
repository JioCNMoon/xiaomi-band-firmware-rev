// FUN_0c0db016 @ 0xc0db016  (thumb)

undefined4 FUN_0c0db016(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
code_r0x0c0db016:
  iVar1 = FUN_0c0dab54(unaff_r7 + 0x14,param_2,param_3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  param_2 = *(uint *)(unaff_r7 + 0x1c);
  param_3 = *(uint *)(unaff_r7 + 0x20);
  param_4 = unaff_r4;
LAB_0c0db026:
  param_3 = param_3 - param_4;
  uVar3 = (1 << (param_4 & 0xff)) - 1U & param_2 >> (param_3 & 0xff);
  iVar2 = 1 << (param_4 - 1 & 0xff);
  iVar1 = iVar2;
  if ((int)uVar3 < iVar2) {
    iVar1 = (-1 << (param_4 & 0xff)) + 1;
  }
  if ((int)uVar3 < iVar2) {
    uVar3 = uVar3 + iVar1;
  }
  *(short *)(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r11 + unaff_r9 * 4) * 2) =
       (short)(uVar3 << (*(uint *)(unaff_r7 + 8) & 0xff));
  do {
    if (*(int *)(unaff_r7 + 0xc) < unaff_r9 + 1) goto LAB_0c0db0b6;
    if ((int)param_3 < 8) {
      iVar1 = FUN_0c0dab54(unaff_r7 + 0x14,param_2,param_3,0);
      if (iVar1 == 0) {
        return 0;
      }
      param_2 = *(uint *)(unaff_r7 + 0x1c);
      param_3 = *(uint *)(unaff_r7 + 0x20);
      if (7 < (int)param_3) goto LAB_0c0dafe4;
LAB_0c0db066:
      uVar3 = FUN_0c0dacc8(unaff_r7 + 0x14);
      if ((int)uVar3 < 0) {
        return 0;
      }
      param_2 = *(uint *)(unaff_r7 + 0x1c);
      param_3 = *(uint *)(unaff_r7 + 0x20);
    }
    else {
LAB_0c0dafe4:
      uVar3 = *(uint *)(unaff_r10 + (param_2 >> (param_3 - 8 & 0xff) & 0xff) * 4 + 0x94);
      if (0x8ff < (int)uVar3) goto LAB_0c0db066;
      param_3 = param_3 - ((int)uVar3 >> 8);
      uVar3 = uVar3 & 0xff;
    }
    param_4 = uVar3 & 0xf;
    uVar3 = (int)uVar3 >> 4;
    if (param_4 != 0) break;
    if (uVar3 != 0xf) {
      iVar1 = 1 << (uVar3 & 0xff);
      if (uVar3 != 0) {
        if ((int)param_3 < (int)uVar3) {
          *(uint *)(unaff_r7 + 0xc) = uVar3;
          iVar2 = FUN_0c0dab54(unaff_r7 + 0x14);
          if (iVar2 == 0) {
            return 0;
          }
          param_2 = *(uint *)(unaff_r7 + 0x1c);
          param_3 = *(uint *)(unaff_r7 + 0x20);
          uVar3 = *(uint *)(unaff_r7 + 0xc);
        }
        param_3 = param_3 - uVar3;
        iVar1 = (param_2 >> (param_3 & 0xff) & iVar1 - 1U) + iVar1;
      }
      unaff_r6 = iVar1 + -1;
LAB_0c0db0b6:
      **(undefined4 **)(unaff_r5 + 0x18) = *(undefined4 *)(unaff_r7 + 0x14);
      *(undefined4 *)(*(int *)(unaff_r5 + 0x18) + 4) = *(undefined4 *)(unaff_r7 + 0x18);
      *(uint *)(unaff_r8 + 0xc) = param_2;
      *(uint *)(unaff_r8 + 0x10) = param_3;
      *(int *)(unaff_r8 + 0x14) = unaff_r6;
      if (*(int *)(unaff_r5 + 0x114) != 0) {
        *(int *)(unaff_r8 + 0x28) = *(int *)(unaff_r8 + 0x28) + -1;
      }
      return 1;
    }
    unaff_r9 = unaff_r9 + 0x10;
  } while( true );
  unaff_r9 = unaff_r9 + 1 + uVar3;
  unaff_r4 = param_4;
  if ((int)param_3 < (int)param_4) goto code_r0x0c0db016;
  goto LAB_0c0db026;
}


