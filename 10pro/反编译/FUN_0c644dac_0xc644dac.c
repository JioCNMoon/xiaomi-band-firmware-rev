// FUN_0c644dac @ 0xc644dac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c644dac(int param_1,undefined4 param_2,undefined *param_3,undefined *param_4)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  ushort *unaff_r4;
  ushort *puVar7;
  ushort *unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  char *unaff_r10;
  char *pcVar8;
  int unaff_r11;
  char in_ZR;
  
code_r0x0c644dac:
  if (in_ZR == '\0') {
    param_3 = param_4;
  }
  *(undefined **)(unaff_r7 + 4) = param_3;
  FUN_0c644af8(param_1);
  uVar3 = FUN_0c6469d0();
  iVar4 = FUN_0c712ddc(uVar3,unaff_r8,unaff_r4,unaff_r9);
  pcVar8 = unaff_r10;
  if (iVar4 != 0) {
    FUN_0c644688(unaff_r8,unaff_r4,unaff_r9);
    FUN_0c130d20(3,0x2cc123f8,0x2cc10980,0x2cd49de0);
    if (*(int *)(unaff_r7 + 8) != 0) {
      FUN_0c64481c(unaff_r5,unaff_r8,iVar4);
    }
    if (*(int *)(unaff_r7 + 4) != 0) {
      FUN_0c64472c(unaff_r5,unaff_r8,0,1);
    }
  }
  do {
    unaff_r11 = unaff_r11 + 1;
    unaff_r10 = pcVar8 + 0x14;
    if (*(int *)(unaff_r7 + 0x14) == unaff_r11) {
      FUN_0c70ec84(0x2cdc3e04,unaff_r7 + 0x34);
      return;
    }
    puVar7 = *(ushort **)(pcVar8 + 0x18);
    unaff_r9 = (uint)*puVar7;
    if ((byte)pcVar8[0x16] < 0xc) {
      unaff_r8 = (uint)*(byte *)((byte)pcVar8[0x16] + 0x2cd49dac);
      uVar6 = unaff_r8 - 2 & 0xff;
      if ((9 < uVar6) || (-1 < (int)((0x30bU >> uVar6) << 0x1f))) goto LAB_0c644d44;
      *(undefined4 *)(unaff_r7 + 0xc) = 5;
      sVar2 = *(short *)(pcVar8 + 0x20);
      unaff_r5 = *(ushort **)(pcVar8 + 0x24);
    }
    else {
      unaff_r8 = 0;
LAB_0c644d44:
      if (*(ushort **)(pcVar8 + 0x1c) == (ushort *)0x0) {
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
      }
      else {
        *(uint *)(unaff_r7 + 0xc) = (uint)**(ushort **)(pcVar8 + 0x1c);
      }
      sVar2 = *(short *)(pcVar8 + 0x20);
      unaff_r5 = *(ushort **)(pcVar8 + 0x24);
    }
    if (sVar2 != 6) {
      param_3 = (undefined *)0x20;
      *(uint *)(unaff_r7 + 0x10) = (uint)*unaff_r5;
      func_0x0c4c8980(unaff_r7 + 0xd8,0);
      *(ushort **)(unaff_r7 + 0xe0) = puVar7 + 1;
      *(uint *)(unaff_r7 + 0xe4) = unaff_r9;
      *(undefined4 *)(unaff_r7 + 0xdc) = 0xffffffff;
      *(char *)(unaff_r7 + 0xd8) = (char)unaff_r8;
      goto LAB_0c644d80;
    }
    iVar4 = FUN_0c2234c8(0,unaff_r7 + 0xd8,unaff_r5);
    if (-1 < iVar4) break;
    FUN_0c1245bc();
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar5);
    FUN_0c130d20(3,0x2cc123c8,0x2cc10980,0x2cd49e58);
    pcVar8 = unaff_r10;
  } while( true );
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x148);
  unaff_r5 = *(ushort **)(pcVar8 + 0x24);
  *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(pcVar8 + 0x20);
  func_0x0c4c8980(unaff_r7 + 0xd8,0,0x20);
  param_3 = (undefined *)0xffffffff;
  *(ushort **)(unaff_r7 + 0xe0) = puVar7 + 1;
  *(uint *)(unaff_r7 + 0xe4) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0xdc) = 0xffffffff;
  *(char *)(unaff_r7 + 0xd8) = (char)unaff_r8;
  if (*(int *)(unaff_r7 + 8) == 6) {
    *(ushort **)(unaff_r7 + 0xe8) = unaff_r5;
  }
  else {
LAB_0c644d80:
    *(ushort **)(unaff_r7 + 0xec) = unaff_r5 + 1;
    uVar1 = *unaff_r5;
    unaff_r5 = (ushort *)0x0;
    *(uint *)(unaff_r7 + 0xf0) = (uint)uVar1;
  }
  unaff_r4 = puVar7 + 1;
  param_1 = unaff_r7 + 0xd8;
  uVar3 = _FUN_0c644ed4;
  if (*unaff_r10 == '\0') {
    uVar3 = 0;
  }
  *(undefined4 *)(unaff_r7 + 8) = uVar3;
  in_ZR = pcVar8[0x15] == '\0';
  param_4 = &UNK_0c7047b9;
  if ((bool)in_ZR) {
    param_3 = (undefined *)0x0;
  }
  goto code_r0x0c644dac;
}


