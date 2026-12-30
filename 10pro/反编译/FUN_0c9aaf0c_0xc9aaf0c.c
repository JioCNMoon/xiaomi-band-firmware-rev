// FUN_0c9aaf0c @ 0xc9aaf0c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9aaf0c(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar8;
  char *unaff_r10;
  int *unaff_r11;
  int in_r12;
  undefined4 in_cr2;
  undefined8 uVar9;
  
  uVar4 = unaff_r9 - 1U & 0xff;
  if ((int)((unaff_r9 - 1U) * 0x1000000) < 0) {
LAB_0c9aafdc:
    piVar3 = (int *)report_screen_on_count_power_event(8);
    if (piVar3 != (int *)0x0) {
      *unaff_r10 = (char)unaff_r9 + '\x01';
      iVar8 = *(int *)(unaff_r5 + 0x30);
      *piVar3 = unaff_r5;
      *(int **)(unaff_r8 * 4 + 0x2013ed80) = piVar3;
      piVar3[1] = iVar8;
      goto LAB_0c9aaf38;
    }
  }
  else {
    piVar3 = (int *)((uVar4 + 1) * 4 + 0x2013ed80);
    do {
      piVar3 = piVar3 + -1;
      if (unaff_r5 == *(int *)*piVar3) {
        iVar8 = *(int *)(unaff_r5 + 0x30);
        ((int *)*piVar3)[1] = iVar8;
        goto LAB_0c9aaf38;
      }
      uVar4 = uVar4 - 1;
    } while (-1 < (int)(uVar4 * 0x1000000));
    if (unaff_r8 < 0x14) goto LAB_0c9aafdc;
  }
  iVar8 = *(int *)(unaff_r5 + 0x30);
LAB_0c9aaf38:
  if (iVar8 != 0) {
    func_0x0ca008a0();
    uVar2 = func_0x0ca00b18();
    uVar4 = func_0x0ca00e08(uVar2,0,0x27);
    iVar8 = *unaff_r11;
    *(uint *)(unaff_r7 + 4) = uVar4;
    func_0x0ca00228(iVar8,uVar4 & 0xff,0);
    (**(code **)(unaff_r4 + 0x4c))();
    iVar8 = func_0x0ca002b8(*(undefined4 *)(unaff_r5 + 0x30));
    if (*unaff_r11 == iVar8) {
      uVar2 = FUN_0c9b6d8c();
      func_0x0ca00ea0(uVar2,0);
      func_0x0ca00748(*(undefined4 *)(unaff_r5 + 0x30),uVar2);
    }
    *(undefined1 *)(unaff_r5 + 0x28) = 5;
    if (*(int *)(unaff_r5 + 0x30) == 0) {
      FUN_0c130d20(3,0x2ccac1cc,_FUN_0c9ab01c,0x2cdbb418);
    }
    return;
  }
  iVar5 = 0x2cdbb418;
  FUN_0c130d20(4,0x2ccac1a8,_FUN_0c9ab01c);
  uVar9 = FUN_0c124180(0x2ccac138,0x536);
  piVar6 = (int *)((ulonglong)uVar9 >> 0x20);
  piVar3 = (int *)uVar9;
  software_bkpt(200);
  *piVar6 = iVar8;
  piVar6[1] = unaff_r7;
  coprocessor_store(0,in_cr2,piVar3 + 0x13);
  coprocessor_loadlong(0,in_cr2,in_r12 + 0x4c);
  piVar6[2] = iVar5;
  piVar6[3] = unaff_r4;
  piVar6[4] = unaff_r5;
  piVar6[5] = iVar8;
  piVar6[6] = iVar5;
  piVar6[7] = unaff_r6;
  piVar6[8] = unaff_r7;
  piVar6[9] = iVar5;
  piVar6[10] = unaff_r5;
  piVar6[0xb] = unaff_r7;
  iVar8 = unaff_r4 + 0x4c;
  coprocessor_loadlong(0,in_cr2,iVar8);
  coprocessor_loadlong(0,in_cr2,piVar3 + 0x13);
  if (piVar3 == (int *)0x0) {
    return;
  }
  cVar1 = (char)piVar3[10];
  if ((cVar1 == '\x02') || (cVar1 == '\x04')) {
    FUN_0c9aae64(piVar3,piVar6 + 0xc);
    cVar1 = (char)piVar3[10];
  }
  piVar6 = piVar3;
  if ((cVar1 == '\x05') || (cVar1 == '\t')) {
    do {
      piVar7 = piVar3;
      if ((code *)piVar6[0xd] != (code *)0x0) {
        (*(code *)piVar6[0xd])(piVar3,4,0);
        FUN_0c9e1fcc(2,*(undefined2 *)((int)piVar3 + 0x16),(short)piVar3[5]);
        goto LAB_0c9ab0ca;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
    FUN_0c9e1fcc(2,*(undefined2 *)((int)piVar3 + 0x16),(short)piVar3[5],0,iVar8);
LAB_0c9ab0ca:
    do {
      if ((code *)piVar7[0x16] != (code *)0x0) {
        (*(code *)piVar7[0x16])(piVar3);
        break;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
    *(undefined1 *)(piVar3 + 10) = 8;
    iVar8 = FUN_0c9b2f3c();
  }
  else {
    iVar8 = FUN_0c9b2f3c();
  }
  if (iVar8 == 2) {
    FUN_0c9aa8e8(piVar3);
  }
  else {
    FUN_0c130d20(6,0x2ccac228,0x2ccabec8,0x2cdbb3f4);
  }
  piVar6 = piVar3;
  if (*(char *)((int)piVar3 + 0x29) == '\a') {
    do {
      if ((code *)piVar6[0xd] != (code *)0x0) {
        (*(code *)piVar6[0xd])(piVar3,9,0);
        return;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
  }
  return;
}


