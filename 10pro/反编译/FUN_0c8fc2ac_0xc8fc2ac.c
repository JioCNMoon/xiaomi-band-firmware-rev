// FUN_0c8fc2ac @ 0xc8fc2ac  (thumb)

void FUN_0c8fc2ac(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  int iVar4;
  int unaff_r8;
  int *piVar5;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint uVar6;
  uint uVar7;
  int in_r12;
  uint in_lr;
  char in_ZR;
  
code_r0x0c8fc2ac:
  if (in_ZR == '\0') {
    unaff_r6 = unaff_r6 - param_2;
  }
  *(int *)(param_4 + 8) = unaff_r6;
  param_4 = *unaff_r4;
  in_r12 = in_r12 + unaff_r11;
  if (((uint)(unaff_r4[1] - param_4 >> 4) <= param_3) || (param_3 == in_lr)) {
    do {
      iVar2 = *(int *)(unaff_r7 + 0x18) + 1;
      *(int *)(unaff_r7 + 0x18) = iVar2;
      unaff_r10 = unaff_r10 + param_1;
      if (*(int *)(unaff_r7 + 0x10) == iVar2) {
        return;
      }
      iVar4 = *(int *)(unaff_r5 + 0x268);
      iVar2 = *(int *)(unaff_r7 + 0xc);
      param_2 = *(int *)(iVar4 + unaff_r9 * 4);
      iVar3 = *(int *)(param_2 + 0x74);
      param_1 = *(int *)(param_2 + 0xbc) + iVar3 + *(int *)(param_2 + 0x78);
      param_3 = unaff_r9 + 1;
      in_lr = iVar2 + unaff_r9;
      if (1 < iVar2) {
        iVar2 = *(int *)(unaff_r5 + 0x26c);
        piVar5 = (int *)(iVar4 + unaff_r9 * 4);
        *(int *)(unaff_r7 + 0x14) = unaff_r10;
        uVar6 = param_3;
        goto LAB_0c8fc252;
      }
    } while (iVar2 != 1);
    goto LAB_0c8fc262;
  }
  param_2 = *(int *)(*(int *)(unaff_r5 + 0x268) + param_3 * 4);
  param_3 = param_3 + 1;
  iVar3 = *(int *)(param_2 + 0x74);
  goto LAB_0c8fc27e;
  while( true ) {
    piVar5 = piVar5 + 1;
    iVar1 = *piVar5;
    iVar1 = *(int *)(iVar1 + 0xbc) + *(int *)(iVar1 + 0x74) + *(int *)(iVar1 + 0x78);
    if (param_1 < iVar1) {
      param_1 = iVar1;
    }
    uVar6 = uVar7;
    if ((int)in_lr <= (int)uVar7) break;
LAB_0c8fc252:
    uVar7 = uVar6 + 1;
    if ((uint)(iVar2 - iVar4 >> 2) <= uVar6) break;
  }
  unaff_r10 = *(int *)(unaff_r7 + 0x14);
LAB_0c8fc262:
  in_r12 = 0;
  unaff_r8 = *(int *)(unaff_r7 + 4);
  unaff_r11 = *(int *)(unaff_r7 + 8);
  param_4 = *unaff_r4;
LAB_0c8fc27e:
  iVar2 = param_3 * 0x10 + -0x10;
  *(int *)(param_4 + iVar2) = iVar3 + unaff_r10;
  param_4 = param_4 + iVar2;
  *(int *)(param_4 + 4) = *(int *)(param_2 + 0x7c) + in_r12;
  iVar2 = *(int *)(param_2 + 0xc0);
  if (iVar2 == 0) {
    iVar2 = *(int *)(unaff_r7 + 0x24);
  }
  *(int *)(param_4 + 0xc) = iVar2;
  in_ZR = unaff_r8 == param_1;
  unaff_r9 = param_3;
  if ((bool)in_ZR) {
    unaff_r6 = *(int *)(unaff_r7 + 0x1c);
  }
  else {
    piVar5 = (int *)(param_2 + 0x74);
    param_2 = *(int *)(param_2 + 0x78);
    unaff_r6 = param_1 - *piVar5;
  }
  goto code_r0x0c8fc2ac;
}


