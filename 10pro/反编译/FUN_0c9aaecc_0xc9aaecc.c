// FUN_0c9aaecc @ 0xc9aaecc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9aaecc(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int unaff_r4;
  int unaff_r5;
  int iVar10;
  int unaff_r7;
  int iVar11;
  byte *unaff_r10;
  int *unaff_r11;
  uint uVar12;
  undefined4 in_cr2;
  undefined8 uVar13;
  
  *(undefined4 *)(unaff_r5 + 0x30) = param_1;
  uVar3 = FUN_0c404d00();
  uVar4 = FUN_0c404d10();
  func_0x0ca003b0(param_1,uVar3,uVar4);
  uVar12 = (uint)*(ushort *)(unaff_r5 + 0x16);
  iVar10 = *(int *)(unaff_r5 + 0x30);
  FUN_0c130d20(6,0x2ccac184,_FUN_0c9ab01c,0x2cdbb408);
  bVar1 = *unaff_r10;
  uVar6 = bVar1 - 1 & 0xff;
  if ((int)((bVar1 - 1) * 0x1000000) < 0) {
LAB_0c9aafdc:
    piVar5 = (int *)report_screen_on_count_power_event(8);
    if (piVar5 != (int *)0x0) {
      *unaff_r10 = bVar1 + 1;
      iVar11 = *(int *)(unaff_r5 + 0x30);
      *piVar5 = unaff_r5;
      *(int **)((char)bVar1 * 4 + 0x2013ed80) = piVar5;
      piVar5[1] = iVar11;
      goto LAB_0c9aaf38;
    }
  }
  else {
    piVar5 = (int *)((uVar6 + 1) * 4 + 0x2013ed80);
    do {
      piVar5 = piVar5 + -1;
      if (unaff_r5 == *(int *)*piVar5) {
        iVar11 = *(int *)(unaff_r5 + 0x30);
        ((int *)*piVar5)[1] = iVar11;
        goto LAB_0c9aaf38;
      }
      uVar6 = uVar6 - 1;
    } while (-1 < (int)(uVar6 * 0x1000000));
    if ((char)bVar1 < 0x14) goto LAB_0c9aafdc;
  }
  iVar11 = *(int *)(unaff_r5 + 0x30);
LAB_0c9aaf38:
  if (iVar11 != 0) {
    func_0x0ca008a0();
    uVar3 = func_0x0ca00b18();
    uVar6 = func_0x0ca00e08(uVar3,0,0x27);
    iVar10 = *unaff_r11;
    *(uint *)(unaff_r7 + 4) = uVar6;
    func_0x0ca00228(iVar10,uVar6 & 0xff,0);
    (**(code **)(unaff_r4 + 0x4c))();
    iVar10 = func_0x0ca002b8(*(undefined4 *)(unaff_r5 + 0x30));
    if (*unaff_r11 == iVar10) {
      uVar3 = FUN_0c9b6d8c();
      func_0x0ca00ea0(uVar3,0);
      func_0x0ca00748(*(undefined4 *)(unaff_r5 + 0x30),uVar3);
    }
    *(undefined1 *)(unaff_r5 + 0x28) = 5;
    if (*(int *)(unaff_r5 + 0x30) == 0) {
      FUN_0c130d20(3,0x2ccac1cc,_FUN_0c9ab01c,0x2cdbb418);
    }
    return;
  }
  iVar7 = 0x2cdbb418;
  FUN_0c130d20(4,0x2ccac1a8,_FUN_0c9ab01c);
  uVar13 = FUN_0c124180(0x2ccac138,0x536);
  piVar8 = (int *)((ulonglong)uVar13 >> 0x20);
  piVar5 = (int *)uVar13;
  software_bkpt(200);
  *piVar8 = iVar11;
  piVar8[1] = unaff_r7;
  coprocessor_store(0,in_cr2,piVar5 + 0x13);
  coprocessor_loadlong(0,in_cr2,uVar12 + 0x4c);
  piVar8[2] = iVar7;
  piVar8[3] = unaff_r4;
  piVar8[4] = unaff_r5;
  piVar8[5] = iVar11;
  piVar8[6] = iVar7;
  piVar8[7] = iVar10;
  piVar8[8] = unaff_r7;
  piVar8[9] = iVar7;
  piVar8[10] = unaff_r5;
  piVar8[0xb] = unaff_r7;
  iVar10 = unaff_r4 + 0x4c;
  coprocessor_loadlong(0,in_cr2,iVar10);
  coprocessor_loadlong(0,in_cr2,piVar5 + 0x13);
  if (piVar5 == (int *)0x0) {
    return;
  }
  cVar2 = (char)piVar5[10];
  if ((cVar2 == '\x02') || (cVar2 == '\x04')) {
    FUN_0c9aae64(piVar5,piVar8 + 0xc);
    cVar2 = (char)piVar5[10];
  }
  piVar8 = piVar5;
  if ((cVar2 == '\x05') || (cVar2 == '\t')) {
    do {
      piVar9 = piVar5;
      if ((code *)piVar8[0xd] != (code *)0x0) {
        (*(code *)piVar8[0xd])(piVar5,4,0);
        FUN_0c9e1fcc(2,*(undefined2 *)((int)piVar5 + 0x16),(short)piVar5[5]);
        goto LAB_0c9ab0ca;
      }
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x0);
    FUN_0c9e1fcc(2,*(undefined2 *)((int)piVar5 + 0x16),(short)piVar5[5],0,iVar10);
LAB_0c9ab0ca:
    do {
      if ((code *)piVar9[0x16] != (code *)0x0) {
        (*(code *)piVar9[0x16])(piVar5);
        break;
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
    *(undefined1 *)(piVar5 + 10) = 8;
    iVar10 = FUN_0c9b2f3c();
  }
  else {
    iVar10 = FUN_0c9b2f3c();
  }
  if (iVar10 == 2) {
    FUN_0c9aa8e8(piVar5);
  }
  else {
    FUN_0c130d20(6,0x2ccac228,0x2ccabec8,0x2cdbb3f4);
  }
  piVar8 = piVar5;
  if (*(char *)((int)piVar5 + 0x29) == '\a') {
    do {
      if ((code *)piVar8[0xd] != (code *)0x0) {
        (*(code *)piVar8[0xd])(piVar5,9,0);
        return;
      }
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x0);
  }
  return;
}


