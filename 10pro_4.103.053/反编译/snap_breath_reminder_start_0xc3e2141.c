// snap_breath_reminder_start @ 0xc3e2141  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void snap_breath_reminder_start(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  
  iVar4 = func_0x0c3a094c(param_2);
  func_0x0c280a18(iVar4 + 0x18);
  func_0x0c278508(iVar4 + 0x18,_DAT_0c3e2248);
  func_0x0c3e0640(1,_DAT_0c3e2254,_DAT_0c3e2250,0x18a,_DAT_0c3e224c,_DAT_0c3e2250);
  uVar1 = _DAT_0c3e225c;
  uVar2 = _DAT_0c3e2258;
  uVar3 = _DAT_0c3e2250;
  if (*(int *)(iVar4 + 0x80) != 0) {
    piVar8 = *(int **)(iVar4 + 0x7c);
    piVar5 = *(int **)(*(int *)(iVar4 + 0x78) + 4);
    *(int **)(*piVar8 + 4) = piVar5;
    *piVar5 = *piVar8;
    *(undefined4 *)(iVar4 + 0x80) = 0;
    while (uVar1 = _DAT_0c3e225c, uVar2 = _DAT_0c3e2258, uVar3 = _DAT_0c3e2250,
          piVar8 != (int *)(iVar4 + 0x78)) {
      piVar5 = (int *)piVar8[1];
      func_0x0c9c1eac(piVar8,0x30);
      piVar8 = piVar5;
    }
  }
LAB_0c3e21c6:
  iVar6 = *(int *)(iVar4 + 0x14);
  do {
    if (iVar6 == 0) {
      return;
    }
    uVar7 = *(uint *)(iVar4 + 0x10);
    uVar9 = *(undefined4 *)((*(undefined4 **)(iVar4 + 4))[uVar7 >> 10] + (uVar7 & 0x3ff) * 4);
    *(uint *)(iVar4 + 0x10) = uVar7 + 1;
    *(int *)(iVar4 + 0x14) = iVar6 + -1;
    if (uVar7 + 1 < 0x800) {
      iVar6 = func_0x0c283d44(uVar9);
      if (-1 < iVar6) goto LAB_0c3e21ba;
LAB_0c3e220e:
      func_0x0c3e0664(3,uVar1,uVar3,0x192);
      iVar6 = func_0x0c283e08(uVar9,uVar2);
    }
    else {
      func_0x0c9c1eac(**(undefined4 **)(iVar4 + 4),0x1000);
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 4;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -0x400;
      iVar6 = func_0x0c283d44(uVar9);
      if (iVar6 < 0) goto LAB_0c3e220e;
LAB_0c3e21ba:
      iVar6 = func_0x0c283e08(uVar9,uVar2);
    }
    if (-1 < iVar6) goto LAB_0c3e21c6;
    func_0x0c3e0664(3,_DAT_0c3e2260,_DAT_0c3e2250,0x197);
    iVar6 = *(int *)(iVar4 + 0x14);
  } while( true );
}


