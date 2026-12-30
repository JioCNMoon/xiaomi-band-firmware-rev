// FUN_0c718eb4 @ 0xc718eb4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c718c88) */
/* WARNING: Removing unreachable block (ram,0x0c718c8c) */
/* WARNING: Removing unreachable block (ram,0x0c718c90) */
/* WARNING: Removing unreachable block (ram,0x0c718c9a) */
/* WARNING: Removing unreachable block (ram,0x0c718c9e) */
/* WARNING: Removing unreachable block (ram,0x0c718ca2) */
/* WARNING: Removing unreachable block (ram,0x0c718cb6) */
/* WARNING: Removing unreachable block (ram,0x0c718cd0) */
/* WARNING: Removing unreachable block (ram,0x0c718cd2) */
/* WARNING: Removing unreachable block (ram,0x0c718cec) */
/* WARNING: Removing unreachable block (ram,0x0c718cf2) */
/* WARNING: Removing unreachable block (ram,0x0c718cd4) */
/* WARNING: Removing unreachable block (ram,0x0c718cda) */
/* WARNING: Removing unreachable block (ram,0x0c718ce2) */

uint FUN_0c718eb4(int *param_1)

{
  undefined2 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar6 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar6) {
    uVar6 = FUN_0c6427d0(0x2cc23a4c,0x2cd9e648);
  }
  if (param_1 == (int *)0x0) {
    return uVar6;
  }
  *(undefined1 *)((int)param_1 + 0x1d) = 2;
  uVar6 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar6) {
    FUN_0c6427d0(0x2cc23a60,0x2cd9e6ec,2);
  }
  uVar1 = *(undefined2 *)(*param_1 + 0xe);
  if ((char)param_1[0x10] != '\0') {
    uVar6 = FUN_0c714708(0x2cc238b4);
    if (uVar6 < 4) {
      return uVar6;
    }
    uVar5 = 0x2cc23988;
    goto code_r0x0c6427d0;
  }
  if (*(char *)((int)param_1 + 0x1e) == '\x02') {
    uVar6 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar6) {
      FUN_0c6427d0(0x2cc239a8,uVar1);
    }
    FUN_0c642828(param_1[2]);
    piVar4 = (int *)((int *)param_1[6])[1];
    piVar3 = (int *)param_1[6];
    while (piVar2 = piVar4, piVar3 != param_1 + 5) {
      if ((char)piVar3[4] == '\0') {
        if ((code *)piVar3[5] != (code *)0x0) {
          (*(code *)piVar3[5])(*(undefined2 *)(*param_1 + 0xe),piVar3[3],0);
        }
        if (piVar3[3] != 0) {
          FUN_0c5f9cf0();
        }
        iVar7 = *piVar3;
        *(int *)piVar3[1] = iVar7;
        *(int *)(iVar7 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
        FUN_0c5f9cf0(piVar3);
      }
      piVar4 = (int *)piVar2[1];
      piVar3 = piVar2;
    }
    if (param_1[2] == 0) {
      uVar6 = FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
      return uVar6;
    }
    uVar6 = FUN_0c144f08();
    return uVar6;
  }
  pcVar8 = (char *)0x200e16e4;
  bVar11 = (char)param_1[7] == '\0';
  iVar7 = 2;
  if (bVar11) {
    pcVar8 = (char *)0x200e1724;
  }
  if (bVar11) {
    iVar7 = 3;
  }
  if (*(char *)((int)param_1 + 0x41) == '\0') {
    if (*pcVar8 != '\x02') {
      if (pcVar8[0x20] == '\x02') {
        pcVar8 = pcVar8 + 0x20;
      }
      else {
        if ((iVar7 != 3) || (pcVar8[0x40] != '\x02')) goto LAB_0c718da0;
        pcVar8 = pcVar8 + 0x40;
      }
    }
  }
  else if (pcVar8[0x10] == '\x02') {
    pcVar8 = pcVar8 + 0x10;
  }
  else if (pcVar8[0x30] == '\x02') {
    pcVar8 = pcVar8 + 0x30;
  }
  else {
    if ((iVar7 != 3) || (pcVar8[0x50] != '\x02')) {
LAB_0c718da0:
      iVar7 = FUN_0c714708(0x2cc238b4);
      if (iVar7 == 0) {
        return 0;
      }
      uVar5 = 0x2cc238dc;
      goto code_r0x0c6427d0;
    }
    pcVar8 = pcVar8 + 0x50;
  }
  uVar10 = *(uint *)(pcVar8 + 2);
  uVar9 = *(uint *)(pcVar8 + 6);
  uVar6 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar6) {
    FUN_0c6427d0(0x2cc239d8,uVar10 & 0xffff,uVar10 >> 0x10,uVar9 & 0xffff,uVar9 >> 0x10);
  }
  iVar7 = FUN_0c641ca4(uVar1,uVar10);
  if (iVar7 == 0) {
    *(undefined1 *)((int)param_1 + 0x1f) = 2;
    *(undefined1 *)(param_1 + 0x10) = 1;
    iVar7 = FUN_0c64288c();
    param_1[0x11] = iVar7;
    uVar1 = *(undefined2 *)(pcVar8 + 10);
    iVar7 = param_1[9];
    if (iVar7 == 0) {
      FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495b8);
      return 5;
    }
    *(int **)(iVar7 + 0x90) = param_1;
    FUN_0c641480();
    FUN_0c21bd0c();
    if (*(char *)(iVar7 + 0x88) == '\x01') {
      iVar7 = FUN_0c223b84(iVar7,0xc701bc9,uVar1);
    }
    else {
      iVar7 = FUN_0c223b84(iVar7,0xc701bc9,uVar1);
    }
    if (iVar7 != 0) {
      FUN_0c130d20(3,0x2cc10a14,0x2cc10980,0x2cd495b8);
      return 0x12;
    }
    return 0;
  }
  iVar7 = FUN_0c714708(0x2cc238b4);
  if (iVar7 == 0) {
    return 0;
  }
  uVar5 = 0x2cc23a14;
code_r0x0c6427d0:
  uVar6 = FUN_0c130cf8(6,uVar5);
  return uVar6;
}


