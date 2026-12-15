// onetrack_sidkey_encryptstr_get @ 0xc334538  (thumb)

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
  iVar1 = FUN_0ca29b30(param_2,&iStack_90);
  if (iVar1 == 0) {
    uRam200d3238 = 4;
    FUN_0ca4584c(0x200d321c);
    iVar1 = FUN_0c32ec0c();
    for (piVar6 = *(int **)(iVar1 + 0xe0); piVar6 != (int *)0x0; piVar6 = (int *)piVar6[0x47]) {
      if (((*piVar6 == iStack_90) && (iVar1 = func_0x0c597140((int)piVar6 + 6,param_2), iVar1 == 0))
         && ((short)piVar6[1] == sStack_8c)) {
        piVar5 = (int *)piVar6[0x46];
        piVar6 = piVar6 + 0x46;
        if (piVar5 != (int *)0x0) goto LAB_0c334652;
        break;
      }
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
      uRam200d3238 = 4;
      FUN_0ca458a8(0x200d321c);
      iVar1 = *piVar5;
      param_3[7] = piVar5;
      goto joined_r0x0c334676;
    }
  }
LAB_0c334706:
  uRam200d3238 = 4;
  FUN_0ca458a8(0x200d321c);
LAB_0c334712:
  uVar3 = FUN_0c32ec0c();
  piVar5 = (int *)FUN_0c32e510(uVar3,0xc);
  if (piVar5 == (int *)0x0) {
    return -1;
  }
  iVar1 = -1;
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
  if (iVar1 < 0) {
    if ((param_4 & 0x10) == 0) {
      uVar3 = 0x1a4;
    }
    else {
      uVar3 = 0x180;
    }
    iVar1 = FUN_0ca284b8(param_2,uVar4 | 0x2000,uVar3);
    if (iVar1 < 0) {
      iVar2 = -2;
      goto LAB_0c334786;
    }
    piVar5 = (int *)param_3[7];
    if (piVar5 != (int *)0x0) goto LAB_0c334694;
  }
  else {
LAB_0c334694:
    *piVar5 = iVar1;
    *(uint *)(param_3[7] + 4) = param_4;
  }
  if ((param_4 & 0x10) != 0) {
    FUN_0ca2a488(param_2);
  }
  uVar4 = FUN_0ca26840(iVar1,1,0);
  FUN_0ca26840(iVar1,8,uVar4 | 1);
  param_3[2] = iVar1;
  param_3[3] = 0xffffffff;
  param_3[8] = 0;
  param_3[9] = param_2;
  uRam200d3238 = 4;
  FUN_0ca4584c(0x200d321c);
  iVar2 = FUN_0c3343b0(param_3,param_3 + 1);
  if (iVar2 == 0) {
    uRam200d3238 = 4;
    FUN_0ca458a8(0x200d321c);
    param_3[5] = 0;
    *param_3 = 0x2cd9f390;
    return 0;
  }
  FUN_0ca2661c(iVar1);
  uRam200d3238 = 4;
  FUN_0ca458a8(0x200d321c);
  param_3[5] = 0;
LAB_0c334786:
  uVar7 = param_3[7];
  uVar3 = FUN_0c32ec0c();
  FUN_0c32fbc0(uVar3,uVar7);
  return iVar2;
}


