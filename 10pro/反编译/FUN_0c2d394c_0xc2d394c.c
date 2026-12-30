// FUN_0c2d394c @ 0xc2d394c  (thumb)

int FUN_0c2d394c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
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
  iVar1 = FUN_0c111e9c(param_2,&iStack_90);
  if (iVar1 == 0) {
    uRam200c9cf4 = 4;
    FUN_0c129b1c(0x200c9cd8);
    FUN_0c129b28(0x200c9d78,&UNK_0c391201);
    piVar2 = (int *)FUN_0c135460(uRam200c9dcc);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)async_complete_screen_state_change(1,4);
      FUN_0c135478(uRam200c9dcc);
    }
    for (piVar2 = (int *)*piVar2; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x47]) {
      if (((*piVar2 == iStack_90) && (iVar1 = func_0x0c4c9518((int)piVar2 + 6,param_2), iVar1 == 0))
         && ((short)piVar2[1] == sStack_8c)) {
        piVar5 = (int *)piVar2[0x46];
        piVar2 = piVar2 + 0x46;
        if (piVar5 != (int *)0x0) goto LAB_0c2d3a62;
        break;
      }
    }
    goto LAB_0c2d3b6e;
  }
  goto LAB_0c2d3b7a;
  while( true ) {
    piVar2 = piVar5 + 2;
    piVar5 = (int *)piVar5[2];
    if (piVar5 == (int *)0x0) break;
LAB_0c2d3a62:
    if (param_4 == piVar5[1]) {
      *piVar2 = piVar5[2];
      uRam200c9cf4 = 4;
      FUN_0c144f08(0x200c9cd8);
      iVar1 = *piVar5;
      goto LAB_0c2d3a7e;
    }
  }
LAB_0c2d3b6e:
  uRam200c9cf4 = 4;
  FUN_0c144f08(0x200c9cd8);
LAB_0c2d3b7a:
  piVar5 = (int *)FUN_0c2d0994(0x200c9dd0,0xc);
  if (piVar5 == (int *)0x0) {
    return -1;
  }
  iVar1 = -1;
LAB_0c2d3a7e:
  param_3[7] = piVar5;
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
      uVar6 = 0x1a4;
    }
    else {
      uVar6 = 0x180;
    }
    iVar1 = FUN_0c110a98(param_2,uVar4 | 0x2000,uVar6);
    if (iVar1 < 0) {
      iVar3 = -2;
      goto LAB_0c2d3b5c;
    }
    piVar5 = (int *)param_3[7];
    if (piVar5 != (int *)0x0) goto LAB_0c2d3aa2;
  }
  else {
LAB_0c2d3aa2:
    *piVar5 = iVar1;
    *(uint *)(param_3[7] + 4) = param_4;
  }
  if ((param_4 & 0x10) != 0) {
    FUN_0c112444(param_2);
  }
  uVar4 = FUN_0c10efdc(iVar1,1,0);
  FUN_0c10efdc(iVar1,8,uVar4 | 1);
  param_3[2] = iVar1;
  param_3[3] = 0xffffffff;
  param_3[8] = 0;
  param_3[9] = param_2;
  uRam200c9cf4 = 4;
  FUN_0c129b1c(0x200c9cd8);
  iVar3 = FUN_0c2d3738(param_3,param_3 + 1);
  if (iVar3 == 0) {
    uRam200c9cf4 = 4;
    FUN_0c144f08(0x200c9cd8);
    param_3[5] = 0;
    *param_3 = 0x2ccfe360;
    return 0;
  }
  FUN_0c0f9e48(iVar1);
  uRam200c9cf4 = 4;
  FUN_0c144f08(0x200c9cd8);
  param_3[5] = 0;
LAB_0c2d3b5c:
  FUN_0c2d1f94(0x200c9dd0,param_3[7]);
  return iVar3;
}


