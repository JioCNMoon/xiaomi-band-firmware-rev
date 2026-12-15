// FUN_0c50f04e @ 0xc50f04e  (thumb)

undefined4 * FUN_0c50f04e(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  int iVar3;
  undefined4 unaff_r5;
  int *piVar4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int iVar5;
  undefined4 unaff_r9;
  int unaff_r10;
  int iVar6;
  int unaff_r11;
  int in_r12;
  undefined4 in_lr;
  
  while( true ) {
    *(undefined4 *)(param_3 + -4) = param_1;
    *unaff_r4 = *(undefined4 *)(param_3 + -8);
    *(undefined4 *)(param_3 + -8) = param_1;
    if (unaff_r4 == unaff_r8) break;
    unaff_r4[-1] = *(undefined4 *)(param_3 + -0xc);
    param_3 = param_3 + -8;
    unaff_r4 = unaff_r4 + -2;
  }
  iVar5 = *(int *)(param_2 + 0x28);
  iVar3 = *(int *)(param_2 + 0x2c);
  iVar6 = *(int *)(param_2 + 0x30);
  puVar2 = *(undefined4 **)(unaff_r7 + 0x14);
  *(uint *)(param_2 + 0x28) = ~((unaff_r11 + -8) - in_r12 & 0xfffffff8U ^ 7) + unaff_r10;
  *(undefined4 *)(param_2 + 0x2c) = in_lr;
  *(undefined4 *)(param_2 + 0x30) = unaff_r9;
  if (iVar5 == iVar3) {
    if (iVar5 == 0) goto LAB_0c50efd0;
  }
  else {
    do {
      piVar4 = *(int **)(iVar3 + -4);
      iVar3 = iVar3 + -8;
      if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)(*piVar4 + 8))(piVar4);
        FUN_0c9c1c5c(piVar4);
      }
    } while (iVar3 != iVar5);
  }
  *(undefined4 **)(unaff_r7 + 0x14) = puVar2;
  FUN_0c9c1eac(iVar5,iVar6 - iVar5);
  puVar2 = *(undefined4 **)(unaff_r7 + 0x14);
LAB_0c50efd0:
  *puVar2 = unaff_r5;
  puVar2[1] = unaff_r6;
  return puVar2;
}


