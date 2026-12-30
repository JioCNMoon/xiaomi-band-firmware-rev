// FUN_0c30f1b0 @ 0xc30f1b0  (thumb)

uint FUN_0c30f1b0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  
code_r0x0c30f1b0:
  uVar9 = param_3;
  if (3 < param_3) {
    uVar9 = 4;
  }
  uVar2 = *unaff_r11;
  uVar9 = uVar9 & 0xff;
  uVar5 = uVar9 - (uVar2 - uVar9 * (uVar2 / uVar9));
  *unaff_r11 = (uVar5 - uVar9 * (uVar5 / uVar9)) + uVar2;
LAB_0c30f1d6:
  *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + param_3;
  *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + param_3;
  do {
    while( true ) {
      *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(unaff_r7 + 0x25);
      uVar9 = FUN_0c30df4c(unaff_r7 + 0x20);
      iVar3 = *(int *)(unaff_r7 + 4);
      if (uVar9 != 3) break;
      uVar8 = 3;
      if (iVar3 != 2) {
        uVar8 = 2;
      }
      *(undefined1 *)(unaff_r7 + 0x25) = uVar8;
    }
    param_3 = uVar9;
    switch(uVar9) {
    case 0:
      if (unaff_r5 == 0) goto LAB_0c30f2b2;
      func_0x0c4349f0(unaff_r7 + 0x20,unaff_r7 + 0x18,8);
      uVar2 = unaff_r8;
      if (3 < unaff_r8) {
        uVar2 = 4;
      }
      uVar5 = *unaff_r11;
      uVar2 = uVar2 & 0xff;
      uVar7 = uVar2 - (uVar5 - uVar2 * (uVar5 / uVar2));
      *unaff_r11 = (uVar7 - uVar2 * (uVar7 / uVar2)) + uVar5;
      unaff_r5 = unaff_r5 - 1 & 0xff;
      break;
    case 1:
      if (iVar3 != 2) {
        param_3 = 6;
      }
      break;
    case 2:
      param_3 = (iVar3 + -1) * 2 & 0xff;
      break;
    default:
      if (uVar9 == 5) {
        uVar6 = 4;
      }
      else {
        uVar6 = 8;
      }
      iVar3 = FUN_0c30df4c(unaff_r7 + 0x20,uVar6);
      param_3 = iVar3 + 2U & 0xff;
      break;
    case 4:
      param_3 = 0;
      break;
    case 7:
      param_3 = 1;
    }
    pcVar4 = *(char **)(unaff_r7 + 0xc);
    if (unaff_r6 < pcVar4 + param_3) {
LAB_0c30f2b2:
      if ((unaff_r9 & 2) == 0) {
        uVar9 = (uint)*(ushort *)(unaff_r7 + 0x14);
      }
      else {
        uVar9 = *(int *)(unaff_r7 + 0xc) - unaff_r10 & 0xffff;
      }
      return uVar9;
    }
    if (uVar9 == 4) {
      if (*(int *)(unaff_r7 + 8) == 0) {
        pcVar4 = unaff_r6 + (2 - (int)pcVar4);
      }
      else {
        pcVar4 = (char *)(uint)*(byte *)*unaff_r11;
      }
      *(char **)(unaff_r7 + 0x14) = pcVar4 + *(int *)(unaff_r7 + 0x14);
      goto LAB_0c30f2b2;
    }
    if (uVar9 != 7) break;
    cVar1 = *pcVar4;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
    *(char **)(unaff_r7 + 0xc) = pcVar4 + 1;
    if (cVar1 == '\0') goto LAB_0c30f2b2;
    func_0x0c4349f0(unaff_r7 + 0x18,unaff_r7 + 0x20,8);
    unaff_r8 = FUN_0c30e2b4(unaff_r7 + 0x20);
    uVar9 = unaff_r8;
    if (3 < unaff_r8) {
      uVar9 = 4;
    }
    uVar2 = *unaff_r11;
    uVar9 = uVar9 & 0xff;
    uVar5 = uVar9 - (uVar2 - uVar9 * (uVar2 / uVar9));
    unaff_r5 = (uint)(byte)(cVar1 - 1);
    *unaff_r11 = uVar2 + (uVar5 - uVar9 * (uVar5 / uVar9));
  } while( true );
  if (uVar9 == 2) goto code_r0x0c30f1b0;
  goto LAB_0c30f1d6;
}


