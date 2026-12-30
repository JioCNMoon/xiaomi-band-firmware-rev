// FUN_0c736940 @ 0xc736940  (thumb)

void FUN_0c736940(uint param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint unaff_r4;
  uint unaff_r5;
  byte *unaff_r6;
  uint *unaff_r7;
  char *unaff_r8;
  uint *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar10;
  
code_r0x0c736940:
  uVar8 = param_1 - (param_2 - param_1 * (param_2 / param_1));
  *unaff_r9 = param_2 + (uVar8 - param_1 * (uVar8 / param_1));
  unaff_r7[2] = unaff_r7[5];
  iVar4 = func_0x0c4c8db0(unaff_r7[4]);
  unaff_r7[4] = iVar4 + *unaff_r7;
  unaff_r7[5] = *unaff_r7 + unaff_r7[2];
LAB_0c736796:
  while( true ) {
    uVar8 = 8 - unaff_r4 & 0xff;
    uVar5 = (int)(uint)*unaff_r6 >> (unaff_r4 & 0xff);
    if (unaff_r5 < uVar8) {
      uVar5 = (unaff_r10 << (unaff_r5 & 0xff)) - 1U & uVar5;
    }
    else {
      unaff_r7[6] = (uint)(unaff_r6 + 1);
      uVar5 = ((unaff_r10 << (unaff_r5 - uVar8 & 0xff)) - 1U & (uint)unaff_r6[1]) << uVar8 | uVar5;
      unaff_r6 = unaff_r6 + 1;
    }
    uVar5 = uVar5 & 0xff;
    unaff_r4 = unaff_r4 + unaff_r5 & 0xff;
    if (7 < unaff_r4) {
      unaff_r4 = unaff_r4 - 8 & 0xff;
    }
    *(char *)(unaff_r7 + 7) = (char)unaff_r4;
    if (uVar5 != 3) break;
    bVar10 = unaff_r5 == 3;
    unaff_r5 = 3;
    if (bVar10) {
      unaff_r5 = 2;
    }
    *(char *)((int)unaff_r7 + 0x1d) = (char)unaff_r5;
  }
  switch(uVar5) {
  case 0:
    if (unaff_r7[3] == 0) {
      return;
    }
    uVar5 = unaff_r7[1];
    uVar8 = *unaff_r9;
    if (3 < uVar5) {
      uVar5 = 4;
    }
    uVar5 = uVar5 & 0xff;
    unaff_r7[3] = unaff_r7[3] - 1 & 0xff;
    uVar6 = uVar5 - (uVar8 - uVar5 * (uVar8 / uVar5));
    *unaff_r9 = uVar8 + (uVar6 - uVar5 * (uVar6 / uVar5));
    pcVar7 = (char *)unaff_r7[5];
    unaff_r7[6] = unaff_r7[8];
    unaff_r7[7] = unaff_r7[9];
    if (unaff_r8 < pcVar7) {
      return;
    }
    uVar8 = 0;
    unaff_r5 = (uint)*(byte *)((int)unaff_r7 + 0x1d);
    unaff_r6 = (byte *)unaff_r7[6];
    unaff_r4 = (uint)(byte)unaff_r7[7];
    unaff_r7[2] = (uint)pcVar7;
    break;
  case 1:
    pcVar7 = (char *)unaff_r7[5];
    if (unaff_r5 == 2) {
      unaff_r7[2] = (uint)(pcVar7 + 1);
      if (unaff_r8 < pcVar7 + 1) {
        return;
      }
      uVar8 = 1;
    }
    else {
      unaff_r7[2] = (uint)(pcVar7 + 6);
      if (unaff_r8 < pcVar7 + 6) {
        return;
      }
      uVar8 = 6;
    }
    break;
  case 2:
    goto code_r0x0c736922;
  default:
    if (uVar5 == 5) {
      uVar5 = 4;
      uVar6 = 0xf;
      uVar8 = unaff_r4 - 4 & 0xff;
    }
    else {
      uVar6 = 0xff;
      uVar5 = 8;
      uVar8 = unaff_r4;
    }
    bVar1 = *unaff_r6;
    uVar9 = 8 - unaff_r4 & 0xff;
    if (uVar5 < uVar9) {
      uVar6 = uVar6 & (int)(uint)bVar1 >> unaff_r4;
    }
    else {
      unaff_r7[6] = (uint)(unaff_r6 + 1);
      uVar6 = (((1 << (uVar5 - uVar9 & 0xff)) - 1U & (uint)unaff_r6[1]) << uVar9 |
              (int)(uint)bVar1 >> unaff_r4) & 0xff;
      unaff_r6 = unaff_r6 + 1;
    }
    unaff_r4 = uVar8 + 8 & 0xff;
    if (7 < unaff_r4) {
      unaff_r4 = uVar8;
    }
    pcVar7 = (char *)unaff_r7[5];
    uVar8 = uVar6 + 2 & 0xff;
    unaff_r7[2] = (uint)(pcVar7 + uVar8);
    *(char *)(unaff_r7 + 7) = (char)unaff_r4;
    if (unaff_r8 < pcVar7 + uVar8) {
      return;
    }
    break;
  case 4:
    if (unaff_r8 < (char *)unaff_r7[5]) {
      return;
    }
    puVar3 = (undefined1 *)*unaff_r9;
    if (unaff_r11 == 0) {
      uVar8 = (int)unaff_r8 - (int)unaff_r7[5];
      *puVar3 = (char)uVar8;
      if ((uVar8 & 0xff) == 0) {
        return;
      }
      func_0x0c4c8db0(puVar3 + 1);
      return;
    }
    func_0x0c4c8db0(unaff_r7[4],puVar3 + 1,*puVar3);
    return;
  case 7:
    goto code_r0x0c73681a;
  }
  *unaff_r7 = uVar8;
  iVar4 = func_0x0c4c8db0(unaff_r7[4],pcVar7);
  unaff_r7[4] = iVar4 + *unaff_r7;
  unaff_r7[5] = unaff_r7[2];
  goto LAB_0c736796;
code_r0x0c73681a:
  pcVar7 = (char *)unaff_r7[5] + 1;
  if (unaff_r8 < pcVar7) {
    return;
  }
  cVar2 = *(char *)unaff_r7[5];
  unaff_r7[5] = (uint)pcVar7;
  pcVar7 = (char *)unaff_r7[4];
  *pcVar7 = cVar2;
  unaff_r7[4] = (uint)(pcVar7 + 1);
  if (cVar2 == '\0') {
    return;
  }
  unaff_r7[3] = (uint)(byte)(cVar2 - 1);
  unaff_r7[9] = unaff_r7[7];
  unaff_r7[8] = unaff_r7[6];
  uVar5 = FUN_0c736394(unaff_r7 + 6);
  uVar8 = uVar5;
  if (3 < uVar5) {
    uVar8 = 4;
  }
  uVar6 = *unaff_r9;
  uVar8 = uVar8 & 0xff;
  uVar9 = uVar8 - (uVar6 - uVar8 * (uVar6 / uVar8));
  unaff_r7[1] = uVar5;
  *unaff_r9 = uVar6 + (uVar9 - uVar8 * (uVar9 / uVar8));
  goto LAB_0c736796;
code_r0x0c736922:
  uVar8 = (unaff_r5 - 1) * 2 & 0xff;
  if (unaff_r8 < (char *)(unaff_r7[5] + uVar8)) {
    return;
  }
  param_1 = uVar8;
  if (3 < uVar8) {
    param_1 = 4;
  }
  param_2 = *unaff_r9;
  *unaff_r7 = uVar8;
  goto code_r0x0c736940;
}


