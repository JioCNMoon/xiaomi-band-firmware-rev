// FUN_0c30f23c @ 0xc30f23c  (thumb)

uint FUN_0c30f23c(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  uint unaff_r4;
  uint unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  char in_ZR;
  
code_r0x0c30f23c:
  if (in_ZR == '\0') {
    param_2 = 8;
  }
  iVar3 = FUN_0c30df4c(unaff_r7 + 0x20,param_2);
  uVar6 = iVar3 + 2U & 0xff;
  do {
    pcVar4 = *(char **)(unaff_r7 + 0xc);
    if (unaff_r6 < pcVar4 + uVar6) {
LAB_0c30f2b2:
      if ((unaff_r9 & 2) == 0) {
        uVar6 = (uint)*(ushort *)(unaff_r7 + 0x14);
      }
      else {
        uVar6 = *(int *)(unaff_r7 + 0xc) - unaff_r10 & 0xffff;
      }
      return uVar6;
    }
    if (unaff_r4 == 4) {
      if (*(int *)(unaff_r7 + 8) == 0) {
        pcVar4 = unaff_r6 + (2 - (int)pcVar4);
      }
      else {
        pcVar4 = (char *)(uint)*(byte *)*unaff_r11;
      }
      *(char **)(unaff_r7 + 0x14) = pcVar4 + *(int *)(unaff_r7 + 0x14);
      goto LAB_0c30f2b2;
    }
    if (unaff_r4 == 7) {
      cVar1 = *pcVar4;
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
      *(char **)(unaff_r7 + 0xc) = pcVar4 + 1;
      if (cVar1 == '\0') goto LAB_0c30f2b2;
      func_0x0c4349f0(unaff_r7 + 0x18,unaff_r7 + 0x20,8);
      unaff_r8 = FUN_0c30e2b4(unaff_r7 + 0x20);
      uVar6 = unaff_r8;
      if (3 < unaff_r8) {
        uVar6 = 4;
      }
      uVar8 = *unaff_r11;
      uVar6 = uVar6 & 0xff;
      uVar2 = uVar6 - (uVar8 - uVar6 * (uVar8 / uVar6));
      unaff_r5 = (uint)(byte)(cVar1 - 1);
      *unaff_r11 = uVar8 + (uVar2 - uVar6 * (uVar2 / uVar6));
    }
    else {
      if (unaff_r4 == 2) {
        uVar8 = uVar6;
        if (3 < uVar6) {
          uVar8 = 4;
        }
        uVar2 = *unaff_r11;
        uVar8 = uVar8 & 0xff;
        uVar5 = uVar8 - (uVar2 - uVar8 * (uVar2 / uVar8));
        *unaff_r11 = (uVar5 - uVar8 * (uVar5 / uVar8)) + uVar2;
      }
      *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + uVar6;
      *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + uVar6;
    }
    while( true ) {
      *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(unaff_r7 + 0x25);
      unaff_r4 = FUN_0c30df4c(unaff_r7 + 0x20);
      param_2 = *(int *)(unaff_r7 + 4);
      if (unaff_r4 != 3) break;
      uVar7 = 3;
      if (param_2 != 2) {
        uVar7 = 2;
      }
      *(undefined1 *)(unaff_r7 + 0x25) = uVar7;
    }
    uVar6 = unaff_r4;
    switch(unaff_r4) {
    case 0:
      if (unaff_r5 == 0) goto LAB_0c30f2b2;
      func_0x0c4349f0(unaff_r7 + 0x20,unaff_r7 + 0x18,8);
      uVar8 = unaff_r8;
      if (3 < unaff_r8) {
        uVar8 = 4;
      }
      uVar2 = *unaff_r11;
      uVar8 = uVar8 & 0xff;
      uVar5 = uVar8 - (uVar2 - uVar8 * (uVar2 / uVar8));
      *unaff_r11 = (uVar5 - uVar8 * (uVar5 / uVar8)) + uVar2;
      unaff_r5 = unaff_r5 - 1 & 0xff;
      break;
    case 1:
      if (param_2 != 2) {
        uVar6 = 6;
      }
      break;
    case 2:
      uVar6 = (param_2 + -1) * 2 & 0xff;
      break;
    default:
      goto LAB_0c30f236;
    case 4:
      uVar6 = 0;
      break;
    case 7:
      uVar6 = 1;
    }
  } while( true );
LAB_0c30f236:
  in_ZR = unaff_r4 == 5;
  if ((bool)in_ZR) {
    param_2 = 4;
  }
  goto code_r0x0c30f23c;
}


