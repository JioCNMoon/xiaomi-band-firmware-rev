// FUN_0c55f384 @ 0xc55f384  (thumb)

void FUN_0c55f384(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar4;
  
  iVar2 = param_4 << 2;
  if ((*(char *)(param_1 + 100) == '\0') || (*(char *)(param_1 + 0x65) == '\0')) {
LAB_0c55f4bc:
    iVar4 = unaff_r8 + (iVar2 + param_4) * 4;
    iVar1 = *(uint *)(iVar4 + 0x58) - unaff_r5;
    if (-((-1 - (uint)(*(uint *)(iVar4 + 0x58) < unaff_r5)) + (uint)(iVar1 != 0)) <
        (uint)(iVar1 - 1U < 0x69780)) {
      iVar1 = unaff_r8 + param_3 * 0x14;
      uVar3 = *(undefined4 *)(unaff_r7 + 8);
      *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar4 + 0x5c);
      *(undefined2 *)((iVar2 + param_4) * 4 + 0x2011cd4c) = 0x101;
      *(undefined4 *)(iVar4 + 0x60) = uVar3;
      *(undefined4 *)(iVar1 + 0x60) = uVar3;
      goto LAB_0c55f11e;
    }
  }
  else {
    param_4 = param_3 + 2;
    if (param_4 < unaff_r6) {
      iVar1 = unaff_r8 + param_4 * 0x14;
      iVar2 = param_4 * 4;
      if ((*(char *)(iVar1 + 100) == '\0') || (*(char *)(iVar1 + 0x65) == '\0')) goto LAB_0c55f4bc;
      param_4 = param_3 + 3;
      if (param_4 < unaff_r6) {
        iVar2 = param_4 * 4;
        if ((*(char *)(unaff_r8 + param_4 * 0x14 + 100) == '\0') ||
           (*(char *)(unaff_r8 + param_4 * 0x14 + 0x65) == '\0')) goto LAB_0c55f4bc;
        param_4 = param_3 + 4;
        if (param_4 < unaff_r6) {
          iVar1 = unaff_r8 + param_4 * 0x14;
          iVar2 = param_4 * 4;
          if ((*(char *)(iVar1 + 100) == '\0') || (*(char *)(iVar1 + 0x65) == '\0'))
          goto LAB_0c55f4bc;
          param_4 = param_3 + 5;
          if (param_4 < unaff_r6) {
            iVar1 = unaff_r8 + param_4 * 0x14;
            iVar2 = param_4 * 4;
            if ((*(char *)(iVar1 + 100) == '\0') || (*(char *)(iVar1 + 0x65) == '\0'))
            goto LAB_0c55f4bc;
            param_4 = param_3 + 6;
            if (param_4 < unaff_r6) {
              iVar1 = unaff_r8 + param_4 * 0x14;
              iVar2 = param_4 * 4;
              if ((*(char *)(iVar1 + 100) == '\0') || (*(char *)(iVar1 + 0x65) == '\0'))
              goto LAB_0c55f4bc;
              param_4 = param_3 + 7;
              if (param_4 < unaff_r6) {
                iVar1 = unaff_r8 + param_4 * 0x14;
                iVar2 = param_4 * 4;
                if ((*(char *)(iVar1 + 100) == '\0') || (*(char *)(iVar1 + 0x65) == '\0'))
                goto LAB_0c55f4bc;
                param_4 = param_3 + 8;
                if (param_4 < unaff_r6) {
                  iVar1 = unaff_r8 + param_4 * 0x14;
                  iVar2 = param_4 * 4;
                  if ((*(char *)(iVar1 + 100) == '\0') || (*(char *)(iVar1 + 0x65) == '\0'))
                  goto LAB_0c55f4bc;
                  param_4 = param_3 + 9;
                  if (param_4 < unaff_r6) {
                    iVar1 = unaff_r8 + param_4 * 0x14;
                    iVar2 = param_4 * 4;
                    if ((*(char *)(iVar1 + 100) == '\0') || (*(char *)(iVar1 + 0x65) == '\0'))
                    goto LAB_0c55f4bc;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar3 = *(undefined4 *)(unaff_r7 + 8);
  iVar2 = unaff_r8 + param_3 * 0x14;
  *(uint *)(iVar2 + 0x5c) = unaff_r5;
  *(undefined4 *)(iVar2 + 0x60) = uVar3;
LAB_0c55f11e:
  iVar2 = boardctl(0x2011cd40,*(int *)(unaff_r7 + 4) * 0x14);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cbd6f58,0x2cbd6454,0x2cd36ce8);
  }
  FUN_0c55c6a4();
  FUN_0c55d548();
  FUN_0c55ce40();
  return;
}


