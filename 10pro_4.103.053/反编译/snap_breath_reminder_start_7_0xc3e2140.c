// snap_breath_reminder_start_7 @ 0xc3e2140  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void snap_breath_reminder_start_7(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  
  iVar3 = FUN_0c3a094c(param_2);
  FUN_0c280a18(iVar3 + 0x18);
  FUN_0c278508(iVar3 + 0x18,0xc3e0d61);
  FUN_0c3e0640(1,0x2cc11cb8,_FUN_0c3e2250,0x18a,0x2cc1b290,_FUN_0c3e2250);
  uVar1 = _FUN_0c3e225c;
  uVar2 = _FUN_0c3e2250;
  if (*(int *)(iVar3 + 0x80) != 0) {
    piVar7 = *(int **)(iVar3 + 0x7c);
    piVar4 = *(int **)(*(int *)(iVar3 + 0x78) + 4);
    *(int **)(*piVar7 + 4) = piVar4;
    *piVar4 = *piVar7;
    *(undefined4 *)(iVar3 + 0x80) = 0;
    while (uVar1 = _FUN_0c3e225c, uVar2 = _FUN_0c3e2250, piVar7 != (int *)(iVar3 + 0x78)) {
      piVar4 = (int *)piVar7[1];
      FUN_0c9c1eac(piVar7,0x30);
      piVar7 = piVar4;
    }
  }
LAB_0c3e21c6:
  iVar5 = *(int *)(iVar3 + 0x14);
  do {
    if (iVar5 == 0) {
      return;
    }
    uVar6 = *(uint *)(iVar3 + 0x10);
    uVar8 = *(undefined4 *)((*(undefined4 **)(iVar3 + 4))[uVar6 >> 10] + (uVar6 & 0x3ff) * 4);
    *(uint *)(iVar3 + 0x10) = uVar6 + 1;
    *(int *)(iVar3 + 0x14) = iVar5 + -1;
    if (uVar6 + 1 < 0x800) {
      iVar5 = FUN_0c283d44(uVar8);
      if (-1 < iVar5) goto LAB_0c3e21ba;
LAB_0c3e220e:
      FUN_0c3e0664(3,uVar1,uVar2,0x192);
      iVar5 = FUN_0c283e08(uVar8,0xc3e0ead);
    }
    else {
      FUN_0c9c1eac(**(undefined4 **)(iVar3 + 4),0x1000);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 4;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -0x400;
      iVar5 = FUN_0c283d44(uVar8);
      if (iVar5 < 0) goto LAB_0c3e220e;
LAB_0c3e21ba:
      iVar5 = FUN_0c283e08(uVar8,0xc3e0ead);
    }
    if (-1 < iVar5) goto LAB_0c3e21c6;
    FUN_0c3e0664(3,_FUN_0c3e2260,_FUN_0c3e2250,0x197);
    iVar5 = *(int *)(iVar3 + 0x14);
  } while( true );
}


