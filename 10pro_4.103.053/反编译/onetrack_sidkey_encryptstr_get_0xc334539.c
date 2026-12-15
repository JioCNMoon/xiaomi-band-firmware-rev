// onetrack_sidkey_encryptstr_get @ 0xc334539  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int onetrack_sidkey_encryptstr_get
              (undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iStack_90;
  short sStack_8c;
  
  *param_3 = 0;
  *(undefined1 *)(param_3 + 1) = 0;
  *(undefined1 *)((int)param_3 + 5) = 0;
  *(undefined1 *)((int)param_3 + 6) = 0;
  *(undefined2 *)((int)param_3 + 7) = 0;
  *(undefined1 *)((int)param_3 + 9) = 0;
  *(undefined1 *)((int)param_3 + 10) = 0;
  *(undefined2 *)((int)param_3 + 0xb) = 0;
  *(undefined1 *)((int)param_3 + 0xd) = 0;
  *(undefined1 *)((int)param_3 + 0xe) = 0;
  *(undefined2 *)((int)param_3 + 0xf) = 0;
  *(undefined1 *)((int)param_3 + 0x11) = 0;
  *(undefined1 *)((int)param_3 + 0x12) = 0;
  *(undefined2 *)((int)param_3 + 0x13) = 0;
  *(undefined1 *)((int)param_3 + 0x15) = 0;
  *(undefined1 *)((int)param_3 + 0x16) = 0;
  *(undefined2 *)((int)param_3 + 0x17) = 0;
  *(undefined1 *)((int)param_3 + 0x19) = 0;
  *(undefined1 *)((int)param_3 + 0x1a) = 0;
  *(undefined2 *)((int)param_3 + 0x1b) = 0;
  *(undefined1 *)((int)param_3 + 0x1d) = 0;
  *(undefined1 *)((int)param_3 + 0x1e) = 0;
  *(undefined2 *)((int)param_3 + 0x1f) = 0;
  *(undefined1 *)((int)param_3 + 0x21) = 0;
  *(undefined1 *)((int)param_3 + 0x22) = 0;
  *(undefined2 *)((int)param_3 + 0x23) = 0;
  *(undefined1 *)((int)param_3 + 0x25) = 0;
  *(undefined1 *)((int)param_3 + 0x26) = 0;
  *(undefined2 *)((int)param_3 + 0x27) = 0;
  *(undefined1 *)((int)param_3 + 0x29) = 0;
  *(undefined1 *)((int)param_3 + 0x2a) = 0;
  *(undefined1 *)((int)param_3 + 0x2b) = 0;
  iVar2 = func_0x0ca29b30(param_2,&iStack_90);
  iVar8 = _DAT_0c3347b0;
  if (iVar2 == 0) {
    iVar2 = _DAT_0c3347b0 + 0x20;
    *(undefined4 *)(_DAT_0c3347b0 + 0x3c) = 4;
    func_0x0ca4584c(iVar2);
    iVar2 = func_0x0c32ec0c();
    piVar6 = *(int **)(iVar2 + 0xe0);
    if (piVar6 != (int *)0x0) {
      do {
        if (((*piVar6 == iStack_90) &&
            (iVar2 = func_0x0c597140((int)piVar6 + 6,param_2), iVar2 == 0)) &&
           ((short)piVar6[1] == sStack_8c)) {
          piVar5 = (int *)piVar6[0x46];
          piVar6 = piVar6 + 0x46;
          if (piVar5 != (int *)0x0) goto LAB_0c334652;
          break;
        }
        piVar6 = (int *)piVar6[0x47];
      } while (piVar6 != (int *)0x0);
    }
    goto LAB_0c334706;
  }
  goto LAB_0c334712;
  while( true ) {
    piVar6 = piVar5 + 2;
    piVar5 = (int *)piVar5[2];
    if (piVar5 == (int *)0x0) break;
LAB_0c334652:
    if (param_4 == piVar5[1]) {
      *piVar6 = piVar5[2];
      *(undefined4 *)(iVar8 + 0x3c) = 4;
      func_0x0ca458a8(_DAT_0c3347a8);
      iVar8 = *piVar5;
      param_3[7] = piVar5;
      goto joined_r0x0c334676;
    }
  }
LAB_0c334706:
  uVar3 = _DAT_0c3347a8;
  *(undefined4 *)(iVar8 + 0x3c) = 4;
  func_0x0ca458a8(uVar3);
LAB_0c334712:
  uVar3 = func_0x0c32ec0c();
  piVar5 = (int *)func_0x0c32e510(uVar3,0xc);
  if (piVar5 == (int *)0x0) {
    return -1;
  }
  iVar8 = -1;
  param_3[7] = piVar5;
joined_r0x0c334676:
  if ((param_4 & 2) == 0) {
    uVar4 = param_4 & 1;
  }
  else {
    uVar4 = 3;
  }
  if ((param_4 & 4) != 0) {
    uVar4 = uVar4 | 4;
  }
  if ((param_4 & 8) != 0) {
    uVar4 = uVar4 | 0x1008;
  }
  if (iVar8 < 0) {
    if ((param_4 & 0x10) == 0) {
      uVar3 = 0x1a4;
    }
    else {
      uVar3 = 0x180;
    }
    iVar8 = func_0x0ca284b8(param_2,uVar4 | 0x2000,uVar3);
    if (iVar8 < 0) {
      iVar2 = -2;
      goto LAB_0c334786;
    }
    piVar5 = (int *)param_3[7];
    if (piVar5 != (int *)0x0) goto LAB_0c334694;
  }
  else {
LAB_0c334694:
    *piVar5 = iVar8;
    *(uint *)(param_3[7] + 4) = param_4;
  }
  if ((param_4 & 0x10) != 0) {
    func_0x0ca2a488(param_2);
  }
  uVar4 = func_0x0ca26840(iVar8,1,0);
  func_0x0ca26840(iVar8,8,uVar4 | 1);
  iVar1 = _DAT_0c3347b0;
  param_3[2] = iVar8;
  param_3[3] = 0xffffffff;
  param_3[8] = 0;
  param_3[9] = param_2;
  *(undefined4 *)(iVar1 + 0x3c) = 4;
  func_0x0ca4584c(iVar1 + 0x20);
  iVar2 = func_0x0c3343b0(param_3,param_3 + 1);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x3c) = 4;
    func_0x0ca458a8(iVar1 + 0x20);
    uVar3 = _DAT_0c3347ac;
    param_3[5] = 0;
    *param_3 = uVar3;
    return 0;
  }
  func_0x0ca2661c(iVar8);
  *(undefined4 *)(iVar1 + 0x3c) = 4;
  func_0x0ca458a8(iVar1 + 0x20);
  param_3[5] = 0;
LAB_0c334786:
  uVar7 = param_3[7];
  uVar3 = func_0x0c32ec0c();
  func_0x0c32fbc0(uVar3,uVar7);
  return iVar2;
}


