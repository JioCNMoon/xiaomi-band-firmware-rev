// FUN_0c9aa4dc @ 0xc9aa4dc  (thumb)

void FUN_0c9aa4dc(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int *unaff_r4;
  int *unaff_r5;
  ushort uVar5;
  
  iVar2 = (**(code **)(unaff_r5[6] + 0x38))();
  if (iVar2 == 0) {
    return;
  }
  if (unaff_r4[2] != 0) {
    for (iVar2 = *(int *)(*unaff_r5 + 4); *unaff_r5 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
      if (*(short *)(iVar2 + 0x10) == (short)unaff_r4[4]) goto LAB_0c9aa504;
    }
    iVar2 = *unaff_r4;
    *(int *)unaff_r4[1] = iVar2;
    *(int *)(iVar2 + 4) = unaff_r4[1];
    *unaff_r4 = 0;
    unaff_r4[1] = 0;
    FUN_0c9fe17c(unaff_r5[5],unaff_r4[2]);
    if (*(short *)((int)unaff_r5 + 10) != 0) {
      *(short *)((int)unaff_r5 + 10) = *(short *)((int)unaff_r5 + 10) + -1;
    }
    iVar3 = *unaff_r5;
    iVar2 = *(int *)(iVar3 + 4);
    *unaff_r4 = iVar3;
    unaff_r4[1] = iVar2;
    **(undefined4 **)(iVar3 + 4) = unaff_r4;
    *(int **)(iVar3 + 4) = unaff_r4;
    puVar4 = (ushort *)unaff_r4[0xc];
    uVar5 = *puVar4;
    if (uVar5 != 0) {
      iVar2 = 0;
      do {
        (*pcRam200eb690)(*(undefined4 *)(puVar4 + (iVar2 + 2) * 2));
        puVar4 = (ushort *)unaff_r4[0xc];
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)*puVar4);
      uVar5 = (ushort)iVar2;
    }
    bVar1 = *(byte *)(unaff_r4 + 0xf);
    *(short *)(unaff_r5 + 2) = (short)unaff_r5[2] + 1;
    *(ushort *)(unaff_r5 + 3) = uVar5 + (short)unaff_r5[3];
    iVar2 = unaff_r5[4];
    *(byte *)(unaff_r4 + 0xf) = bVar1 & 0xfe;
    FUN_0c9fe090(iVar2,unaff_r4[2]);
    FUN_0c981584(0x1e,unaff_r4[2],0);
  }
LAB_0c9aa504:
  (**(code **)(unaff_r5[6] + 0x2c))();
  return;
}


