// FUN_0c23cc38 @ 0xc23cc38  (thumb)

int * FUN_0c23cc38(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  uint extraout_r1;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_r4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 unaff_r5;
  int *piVar7;
  int iVar8;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 in_lr;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  
  if (param_4 == 3) {
    iVar3 = *(int *)(param_1 + 0x28);
  }
  else {
    uVar11 = 0x3d;
    uVar10 = FUN_0c223e3c();
    uVar5 = (uint)(uVar10 >> 0x20);
    piVar7 = (int *)uVar10;
    if (uVar5 == 6) {
      return piVar7;
    }
    if (uVar5 == 0xffffffff) goto LAB_0c23cc62;
    if ((0xfffffff4ffffffff < uVar10) && (iVar3 = *piVar7, *piVar7 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piVar7,uVar5,uVar11);
      uVar5 = extraout_r1;
    }
    uVar9 = FUN_0c2269c0(param_1,uVar5,param_3,param_4);
    param_2 = (undefined4)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 == 0) {
      return (int *)0x0;
    }
    iVar3 = *(int *)((int)uVar9 + 0x28);
  }
  uVar5 = *(uint *)(iVar3 + param_5 * 8 + 4);
  piVar7 = *(int **)(iVar3 + param_5 * 8);
  uVar10 = CONCAT44(param_2,piVar7);
  if (0xfffffff4 < uVar5) {
    *piVar7 = *piVar7 + 1;
LAB_0c23cc62:
    piVar7 = (int *)uVar10;
    uVar9 = FUN_0c23c92c(param_1,(int)(uVar10 >> 0x20),piVar7,uVar5,param_5);
    iVar3 = *piVar7;
    *piVar7 = iVar3 + -1;
    if (0 < iVar3 + -1) {
      return (int *)uVar9;
    }
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar9 >> 0x20),piVar7,uVar5);
    return (int *)uVar9;
  }
  if (uVar5 == 0xffffffff) {
    piVar1 = (int *)((int)piVar7 * -0x61c8ffff + 0x9e370001);
  }
  else {
    piVar7 = (int *)0x0;
    piVar1 = (int *)0x9e370001;
  }
  piVar2 = (int *)((uint)piVar1 >> (0x20U - *(int *)(*(int *)(param_1 + 0x10) + 200) & 0xff));
  for (piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0xd4) + (int)piVar2 * 4);
      piVar4 != (int *)0x0; piVar4 = (int *)piVar4[10]) {
    piVar2 = (int *)piVar4[5];
    if (((piVar2 == piVar1) && (piVar2 = (int *)piVar4[0xb], piVar7 == piVar2)) &&
       (piVar2 = (int *)piVar4[8], piVar2 == (int *)0x0)) {
      *piVar4 = *piVar4 + 1;
      goto LAB_0c23c97e;
    }
  }
  piVar4 = (int *)FUN_0c23c7b4(param_1,piVar7,2,piVar2,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,
                               unaff_r9,unaff_r10,in_lr);
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
LAB_0c23c97e:
  puVar6 = *(undefined4 **)(param_1 + 0x10);
  if ((uint)puVar6[0x1b] < puVar6[5] + 0x30) {
    FUN_0c2176f8(puVar6);
    puVar6[0x1b] = puVar6[5] + ((uint)puVar6[5] >> 1);
    puVar6 = *(undefined4 **)(param_1 + 0x10);
  }
  piVar7 = (int *)(*(code *)*puVar6)(puVar6 + 4,0x30);
  if (piVar7 == (int *)0x0) {
    iVar3 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar3 + 0x88) != '\0') goto LAB_0c23cac4;
    *(undefined1 *)(iVar3 + 0x88) = 1;
    FUN_0c22c384(param_1,0x2cbf6e20);
    *(undefined1 *)(iVar3 + 0x88) = 0;
    if (*(code **)(iVar3 + 0xdc) != (code *)0x0) {
      (**(code **)(iVar3 + 0xdc))(param_1);
      iVar3 = *(int *)(param_1 + 0x10);
      goto LAB_0c23cac4;
    }
LAB_0c23caf4:
    iVar3 = *(int *)(param_1 + 0x10);
LAB_0c23cac4:
    iVar8 = *piVar4;
    *piVar4 = iVar8 + -1;
    if (iVar8 + -1 < 1) {
      FUN_0c215bc4(iVar3,piVar4);
    }
    return (int *)0x0;
  }
  *(short *)((int)piVar7 + 6) = (short)param_5;
  piVar7[4] = (int)piVar4;
  piVar7[6] = 0;
  *(undefined1 *)((int)piVar7 + 5) = 1;
  piVar7[8] = 0;
  puVar6 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 0x10))
                     (*(undefined4 **)(param_1 + 0x10) + 4,piVar4[7] << 3);
  if (puVar6 == (undefined4 *)0x0) {
    iVar3 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar3 + 0x88) == '\0') {
      *(undefined1 *)(iVar3 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar3 + 0x88) = 0;
      if (*(code **)(iVar3 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar3 + 0xdc))(param_1);
      }
    }
    piVar7[5] = 0;
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,piVar7);
    goto LAB_0c23caf4;
  }
  piVar7[5] = (int)puVar6;
  switch(param_5) {
  case 1:
    break;
  case 2:
    piVar7[9] = 0;
    piVar7[10] = 0;
    *(byte *)((int)piVar7 + 5) = *(byte *)((int)piVar7 + 5) & 0xf3 | 0xc;
    piVar7[8] = 0;
    if (piVar4 != *(int **)(param_1 + 0x24)) {
      puVar6 = (undefined4 *)FUN_0c23a698(param_1,piVar7,0x32,10);
    }
    *puVar6 = 0;
    puVar6[1] = 0;
    break;
  default:
    goto LAB_0c23c9f6;
  case 4:
  case 5:
  case 6:
  case 7:
  case 10:
    piVar7[8] = 0;
    piVar7[9] = 3;
    goto LAB_0c23c9f6;
  case 8:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
    piVar7[9] = 0;
    piVar7[10] = 0;
    *(byte *)((int)piVar7 + 5) = *(byte *)((int)piVar7 + 5) & 0xf3 | 0xc;
    break;
  case 0xc:
    *puVar6 = 0;
    puVar6[1] = 3;
    break;
  case 0x12:
    piVar7[8] = 0;
    piVar7[9] = 0;
LAB_0c23c9f6:
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + param_5 * 0x18 + 0x14) != 0) {
      *(byte *)((int)piVar7 + 5) = *(byte *)((int)piVar7 + 5) | 4;
    }
    break;
  case 0x1e:
    piVar7[9] = 0;
    piVar7[10] = 0;
  }
  *piVar7 = 1;
  iVar3 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(piVar7 + 1) = 0;
  piVar1 = (int *)(iVar3 + 0x50);
  iVar8 = *piVar1;
  *(int **)(iVar8 + 4) = piVar7 + 2;
  piVar7[2] = iVar8;
  piVar7[3] = (int)piVar1;
  *(int **)(iVar3 + 0x50) = piVar7 + 2;
  return piVar7;
}


