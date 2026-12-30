// FUN_0c644ed4 @ 0xc644ed4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c644ed4(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  ushort *puVar7;
  ushort *puVar8;
  uint unaff_r6;
  code *unaff_r7;
  code cVar9;
  uint uVar10;
  char *pcVar11;
  char *unaff_r10;
  int unaff_r11;
  
  (*unaff_r7)(unaff_r6 >> 0x11);
  uVar3 = unaff_r6 >> 0x11;
LAB_0c644ee4:
  FUN_0c1245bc(uVar3);
  puVar4 = (undefined4 *)FUN_0c1245bc();
  FUN_0c1306fc(*puVar4);
  FUN_0c130d20(3,0x2cc123c8,0x2cc10980,0x2cd49e58);
  pcVar11 = unaff_r10;
LAB_0c644dda:
  unaff_r11 = unaff_r11 + 1;
  unaff_r10 = pcVar11 + 0x14;
  if (*(int *)(unaff_r7 + 0x14) == unaff_r11) {
    FUN_0c70ec84(0x2cdc3e04,unaff_r7 + 0x34);
    return;
  }
  puVar7 = *(ushort **)(pcVar11 + 0x18);
  uVar10 = (uint)*puVar7;
  if ((byte)pcVar11[0x16] < 0xc) {
    cVar9 = *(code *)((byte)pcVar11[0x16] + 0x2cd49dac);
    if ((9 < (byte)((char)cVar9 - 2)) ||
       (-1 < (int)((0x30bU >> (uint)(byte)((char)cVar9 - 2)) << 0x1f))) goto LAB_0c644d44;
    *(undefined4 *)(unaff_r7 + 0xc) = 5;
    puVar8 = *(ushort **)(pcVar11 + 0x24);
    if (*(short *)(pcVar11 + 0x20) != 6) goto LAB_0c644d60;
LAB_0c644e2a:
    uVar3 = FUN_0c2234c8(0,unaff_r7 + 0xd8,puVar8);
    if ((int)uVar3 < 0) goto LAB_0c644ee4;
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x148);
    puVar8 = *(ushort **)(pcVar11 + 0x24);
    *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(pcVar11 + 0x20);
    func_0x0c4c8980(unaff_r7 + 0xd8,0,0x20);
    *(ushort **)(unaff_r7 + 0xe0) = puVar7 + 1;
    *(uint *)(unaff_r7 + 0xe4) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xdc) = 0xffffffff;
    unaff_r7[0xd8] = cVar9;
    if (*(int *)(unaff_r7 + 8) != 6) goto LAB_0c644d80;
    *(ushort **)(unaff_r7 + 0xe8) = puVar8;
  }
  else {
    cVar9 = (code)0x0;
LAB_0c644d44:
    if (*(ushort **)(pcVar11 + 0x1c) == (ushort *)0x0) {
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
    }
    else {
      *(uint *)(unaff_r7 + 0xc) = (uint)**(ushort **)(pcVar11 + 0x1c);
    }
    puVar8 = *(ushort **)(pcVar11 + 0x24);
    if (*(short *)(pcVar11 + 0x20) == 6) goto LAB_0c644e2a;
LAB_0c644d60:
    *(uint *)(unaff_r7 + 0x10) = (uint)*puVar8;
    func_0x0c4c8980(unaff_r7 + 0xd8,0);
    *(ushort **)(unaff_r7 + 0xe0) = puVar7 + 1;
    *(uint *)(unaff_r7 + 0xe4) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xdc) = 0xffffffff;
    unaff_r7[0xd8] = cVar9;
LAB_0c644d80:
    *(ushort **)(unaff_r7 + 0xec) = puVar8 + 1;
    uVar1 = *puVar8;
    puVar8 = (ushort *)0x0;
    *(uint *)(unaff_r7 + 0xf0) = (uint)uVar1;
  }
  uVar6 = _FUN_0c644ed4;
  if (*unaff_r10 == '\0') {
    uVar6 = 0;
  }
  *(undefined4 *)(unaff_r7 + 8) = uVar6;
  if (pcVar11[0x15] == '\0') {
    puVar5 = (undefined *)0x0;
  }
  else {
    puVar5 = &UNK_0c7047b9;
  }
  *(undefined **)(unaff_r7 + 4) = puVar5;
  FUN_0c644af8(unaff_r7 + 0xd8);
  uVar6 = FUN_0c6469d0();
  iVar2 = FUN_0c712ddc(uVar6,cVar9,puVar7 + 1,uVar10);
  pcVar11 = unaff_r10;
  if (iVar2 != 0) {
    FUN_0c644688(cVar9,puVar7 + 1,uVar10);
    FUN_0c130d20(3,0x2cc123f8,0x2cc10980,0x2cd49de0);
    if (*(int *)(unaff_r7 + 8) != 0) {
      FUN_0c64481c(puVar8,cVar9,iVar2);
    }
    if (*(int *)(unaff_r7 + 4) != 0) {
      FUN_0c64472c(puVar8,cVar9,0,1);
    }
  }
  goto LAB_0c644dda;
}


