// FUN_0c1b96c8 @ 0xc1b96c8  (thumb)

undefined4 FUN_0c1b96c8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int extraout_r1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar3 = *(uint *)(param_2 + -0xc);
  uVar5 = *(uint *)(param_2 + -4);
  piVar2 = *(int **)(param_2 + -0x10);
  piVar7 = *(int **)(param_2 + -8);
  if (0x11 < uVar3 + 0xb) {
    iVar1 = uVar3 + 0x7ff8000c;
    uVar10 = CONCAT44(iVar1,piVar2);
    uVar8 = CONCAT44(iVar1,piVar2);
    if (uVar5 + 0xb < 0x12) {
      if (uVar5 != 0) goto LAB_0c1b977e;
LAB_0c1b97ee:
      uVar9 = FUN_0c67ddd8(piVar7);
      uVar10 = uVar8;
    }
    else {
      uVar9 = CONCAT44(uVar5 + 0x7ff8000c,piVar7);
    }
LAB_0c1b97f8:
    uStack_24 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uStack_28 = (undefined4)uVar10;
    uVar6 = FUN_0c67e37c(uStack_28,uStack_24,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    if (uVar6 != 0) {
      uVar6 = 1;
    }
    goto LAB_0c1b9750;
  }
  iVar1 = uVar3 + 8;
  if (0x11 < uVar5 + 0xb) {
    switch(uVar3) {
    case 0:
      uVar10 = FUN_0c67ddd8(piVar2);
      uVar9 = CONCAT44(uVar5 + 0x7ff8000c,piVar7);
      goto LAB_0c1b97f8;
    case 1:
      goto LAB_0c1b977e;
    case 2:
    case 3:
code_r0x0c1b9798:
      uVar6 = 0;
      goto LAB_0c1b9750;
    default:
      if (uVar3 < 0xfffffff5) goto code_r0x0c1b9798;
    case 0xfffffff8:
    case 0xfffffff9:
    case 0xffffffff:
LAB_0c1b972e:
      uVar6 = 0;
    }
    goto code_r0x0c1b9732;
  }
  switch(uVar3) {
  case 0:
    uVar8 = FUN_0c67ddd8(piVar2);
    iVar1 = (int)((ulonglong)uVar8 >> 0x20);
    uVar6 = uVar3;
    if (uVar5 == 0) goto LAB_0c1b97ee;
    break;
  case 1:
    if (uVar5 == 1) {
      uVar6 = (uint)(piVar2 == piVar7);
      goto LAB_0c1b9750;
    }
LAB_0c1b977e:
    uVar6 = 0;
    break;
  case 2:
  case 3:
    uVar6 = (uint)(uVar3 == uVar5);
    break;
  case 0xfffffff8:
    if (uVar5 != 0xfffffff8) goto LAB_0c1b972e;
    goto code_r0x0c1b97b4;
  case 0xfffffff9:
    if (uVar5 != 0xfffffff9) goto LAB_0c1b972e;
    iVar1 = FUN_0c1b53fc(piVar2,piVar7);
    uVar6 = (uint)(iVar1 == 0);
    goto code_r0x0c1b9732;
  default:
    if (0xfffffff4 < uVar3) goto LAB_0c1b972e;
    goto LAB_0c1b977e;
  case 0xffffffff:
    if (uVar5 != 0xffffffff) goto LAB_0c1b972e;
code_r0x0c1b97b4:
    uVar6 = (uint)(piVar2 == piVar7);
code_r0x0c1b9732:
    iVar1 = *piVar2 + -1;
    *piVar2 = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar1,piVar2,uVar3);
      iVar1 = extraout_r1;
    }
  }
  if ((0xfffffff4 < uVar5) && (iVar4 = *piVar7, *piVar7 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar1,piVar7,uVar5);
  }
LAB_0c1b9750:
  *(uint *)(param_2 + -0x10) = (uint)(param_3 != uVar6);
  *(undefined4 *)(param_2 + -0xc) = 1;
  return 0;
}


