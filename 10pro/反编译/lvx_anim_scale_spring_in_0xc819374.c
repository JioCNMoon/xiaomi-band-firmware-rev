// lvx_anim_scale_spring_in @ 0xc819374  (FUN_0c3a2658)

void lvx_anim_scale_spring_in(undefined4 param_1,uint param_2,int param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int in_lr;
  
  while( true ) {
    *(int *)((int)register0x00000054 + -4) = in_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(int **)((int)register0x00000054 + -0xc) = param_4;
    *(int *)((int)register0x00000054 + -0x10) = param_3;
    *unaff_r5 = param_4;
    unaff_r5 = unaff_r5 + 1;
    *unaff_r4 = param_3;
    unaff_r4[1] = (int)unaff_r5;
    unaff_r4[2] = unaff_r6;
    unaff_r4[3] = unaff_r7;
    piVar3 = unaff_r4 + 4;
    *param_4 = param_3;
    param_4[1] = (int)piVar3;
    param_4[2] = unaff_r6;
    param_4[3] = unaff_r7;
    piVar5 = param_4 + 4;
    piVar1 = (int *)~(uint)piVar5;
    *piVar5 = (int)piVar5;
    param_4[5] = (int)unaff_r5;
    param_4[6] = unaff_r6;
    param_4[7] = unaff_r7;
    *piVar3 = (int)piVar3;
    unaff_r4[7] = (int)piVar1;
    *(int *)param_3 = param_3;
    *(int **)(param_3 + 4) = piVar3;
    *(undefined4 **)(param_3 + 8) = unaff_r5;
    *(int *)(param_3 + 0xc) = unaff_r7;
    *piVar3 = param_3;
    unaff_r4[5] = (int)piVar5;
    unaff_r4[6] = (int)piVar3;
    unaff_r4[7] = (int)unaff_r5;
    unaff_r4[8] = unaff_r6;
    *piVar3 = param_3;
    unaff_r4[5] = (int)unaff_r5;
    unaff_r4[6] = unaff_r7;
    if (unaff_r4 + 7 != (int *)0xc9) break;
    uRam000000c9 = 0xc9;
    unaff_r4[8] = unaff_r6;
    unaff_r4 = (int *)0xc9;
    param_4 = piVar5;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  }
  piVar3 = (int *)(param_2 >> 0x12);
  piVar5 = (int *)piVar3[4];
  if (piVar5 == (int *)0x0) {
    return;
  }
  *(int *)((int)register0x00000054 + -0x14) = in_lr;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r9;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r8;
  *(int *)((int)register0x00000054 + -0x20) = unaff_r7;
  *(int *)((int)register0x00000054 + -0x24) = unaff_r6;
  *(undefined4 **)((int)register0x00000054 + -0x28) = unaff_r5;
  *(int **)((int)register0x00000054 + -0x2c) = unaff_r4 + 7;
  pcVar4 = *(code **)(*piVar1 + 0x8c);
  if (pcVar4 == (code *)&UNK_0c898899) {
    pcVar4 = *(code **)(*piVar1 + 0x50);
    if (*(char *)((int)piVar1 + 0x7e) != '\0') {
      *(int **)((int)register0x00000054 + -0x50) = piVar1;
LAB_0c8193d0:
      if (piVar3 == piVar5) {
        iVar7 = *piVar3;
        *(int **)((int)register0x00000054 + -0x38) = (int *)((int)register0x00000054 + -0x48);
        (**(code **)(iVar7 + 0xc))(piVar3,(int *)((int)register0x00000054 + -0x48));
      }
      else {
        *(int **)((int)register0x00000054 + -0x38) = piVar5;
        piVar3[4] = 0;
      }
      goto LAB_0c8193de;
    }
    *(int **)((int)register0x00000054 + -0x50) = piVar1;
LAB_0c819436:
    if (piVar3 == piVar5) {
      iVar7 = *piVar3;
      *(int **)((int)register0x00000054 + -0x38) = (int *)((int)register0x00000054 + -0x48);
      (**(code **)(iVar7 + 0xc))(piVar3,(int *)((int)register0x00000054 + -0x48));
    }
    else {
      iVar7 = (**(code **)(*piVar5 + 8))(piVar5);
      *(int *)((int)register0x00000054 + -0x38) = iVar7;
    }
LAB_0c819448:
    *(int *)((int)register0x00000054 + -0x58) = 0;
    puVar2 = (undefined4 *)func_0x0c689664(0x28);
    if (puVar2 == (undefined4 *)0x0) goto LAB_0c819408;
    uVar6 = 0x2cda7e8c;
  }
  else {
    iVar7 = (*pcVar4)();
    piVar5 = (int *)piVar3[4];
    pcVar4 = *(code **)(*piVar1 + 0x50);
    *(int **)((int)register0x00000054 + -0x50) = piVar1;
    if (iVar7 == 0) {
      if (piVar5 != (int *)0x0) goto LAB_0c819436;
      *(int *)((int)register0x00000054 + -0x38) = 0;
      goto LAB_0c819448;
    }
    if (piVar5 != (int *)0x0) goto LAB_0c8193d0;
    *(int *)((int)register0x00000054 + -0x38) = 0;
LAB_0c8193de:
    *(int *)((int)register0x00000054 + -0x58) = 0;
    puVar2 = (undefined4 *)func_0x0c689664(0x28);
    if (puVar2 == (undefined4 *)0x0) goto LAB_0c819408;
    uVar6 = 0x2cda7ed4;
  }
  *puVar2 = uVar6;
  puVar2[2] = *(int *)((int)register0x00000054 + -0x50);
  piVar3 = *(int **)((int)register0x00000054 + -0x38);
  if (piVar3 == (int *)0x0) {
    puVar2[8] = 0;
  }
  else if (piVar3 == (int *)((int)register0x00000054 + -0x48)) {
    iVar7 = *(int *)((int)register0x00000054 + -0x48);
    puVar2[8] = puVar2 + 4;
    (**(code **)(iVar7 + 0xc))((int *)((int)register0x00000054 + -0x48));
  }
  else {
    puVar2[8] = piVar3;
    *(int *)((int)register0x00000054 + -0x38) = 0;
  }
LAB_0c819408:
  *(undefined4 **)((int)register0x00000054 + -0x58) = puVar2;
  (*pcVar4)(piVar1,(int *)((int)register0x00000054 + -0x68));
  piVar1 = *(int **)((int)register0x00000054 + -0x58);
  if (piVar1 == (int *)((int)register0x00000054 + -0x68)) {
    (**(code **)(*(int *)((int)register0x00000054 + -0x68) + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  piVar1 = *(int **)((int)register0x00000054 + -0x38);
  if (piVar1 != (int *)((int)register0x00000054 + -0x48)) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    return;
  }
  (**(code **)(*(int *)((int)register0x00000054 + -0x48) + 0x10))
            ((int *)((int)register0x00000054 + -0x48));
  return;
}


