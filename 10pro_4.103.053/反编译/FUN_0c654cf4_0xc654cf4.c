// FUN_0c654cf4 @ 0xc654cf4  (thumb)

void FUN_0c654cf4(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined4 unaff_r4;
  uint uVar11;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  bool bVar12;
  undefined8 uVar13;
  int *piVar14;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    return;
  }
  uVar3 = FUN_0c8d95a0(0x2cc563cc);
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  FUN_0c8d9d04(uVar3,2);
  FUN_0c8d9d5c(*(undefined4 *)(param_1 + 0x34),2);
  FUN_0c8d9db4(*(undefined4 *)(param_1 + 0x34),1);
  FUN_0c8d9ed4(*(undefined4 *)(param_1 + 0x34),1);
  if (*(char *)(param_1 + 0x9e) != '\0') {
    FUN_0c8d9e0c(*(undefined4 *)(param_1 + 0x34),2);
  }
  piVar4 = *(int **)(param_1 + 0x34);
  iVar7 = piVar4[2];
  piVar14 = piVar4;
  FUN_0ca4ef40(6,0,0x2cccd568,0x2cccc978,0x2ce007c4,iVar7,piVar4,0x2cbbcebc);
  *(undefined1 *)(piVar4 + 7) = 1;
  if (*(char *)((int)piVar4 + 0x1d) != '\0') {
    return;
  }
  piVar8 = (int *)piVar4[1];
  *(int **)(*piVar4 + 4) = piVar8;
  *piVar8 = *piVar4;
  *piVar4 = 0;
  piVar4[1] = 0;
  *(undefined1 *)((int)piVar4 + 0x1d) = 1;
  puVar1 = piRam201178fc;
  *piVar4 = 0x201178f8;
  piVar4[1] = (int)puVar1;
  *piRam201178fc = (int)piVar4;
  piRam201178fc = piVar4;
  FUN_0c8d7aa8(1);
  FUN_0c8d6494(1);
  FUN_0c8d72a8(1);
  FUN_0c8d7f50();
  uVar11 = uRam201178e4;
  for (piVar4 = (int *)iRam201178f8; piVar4 != (int *)0x201178f8; piVar4 = (int *)*piVar4) {
    uVar9 = piVar4[3];
    if ((0 < (int)uVar9) && ((int)uVar11 < (int)uVar9)) {
      uVar11 = uVar9;
    }
  }
  if (uRam201179d8 == uVar11) {
    return;
  }
  if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
  uVar9 = uVar11 - uRam201179d8;
  bVar12 = CARRY4(uRam20117be0,uVar9);
  uRam20117be0 = uRam20117be0 + uVar9;
  iRam20117be4 = iRam20117be4 + ((int)uVar9 >> 0x1f) + (uint)bVar12;
  uVar13 = FUN_0c8fad24();
  iVar5 = (int)((ulonglong)uVar13 >> 0x20);
  uVar9 = (uint)uVar13;
  uVar6 = uVar11 + uVar9;
  iVar10 = iVar5 + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uVar9);
  if ((int)((iVar10 - iRam20117be4) - (uint)(uVar6 < uRam20117be0)) < 0 !=
      (SBORROW4(iVar10,iRam20117be4) != SBORROW4(iVar10 - iRam20117be4,(uint)(uVar6 < uRam20117be0))
      )) {
    uRam20117be0 = uVar6;
    iRam20117be4 = iVar10;
  }
  iVar10 = FUN_0c278a10(0x20117be8);
  cVar2 = cRam20117d59;
  if (iVar10 == 0) {
    if (((int)uVar11 < (int)uRam201179d8) ||
       ((int)((iVar5 - iRam20117be4) - (uint)(uVar9 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar5,iRam20117be4) != SBORROW4(iVar5 - iRam20117be4,(uint)(uVar9 < uRam20117be0))
        ))) goto LAB_0c8d6e1a;
    iRam201179e4 = iRam201179e4 + 1;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4,iVar7,piVar14,unaff_r4
                 ,unaff_r5,unaff_r6,unaff_r7);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar2,2,uRam20117aa0);
    }
  }
  else {
    if ((int)uRam201179d8 < (int)uVar11) goto LAB_0c8d6e1a;
    FUN_0c280a18(0x20117be8);
    if ((int)((iVar5 - iRam20117be4) - (uint)(uVar9 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar5,iRam20117be4) != SBORROW4(iVar5 - iRam20117be4,(uint)(uVar9 < uRam20117be0))
        )) {
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,0,0,0,0);
      goto LAB_0c8d6e1a;
    }
  }
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam20117be0 - uVar9,
               (iRam20117be4 - iVar5) - (uint)(uRam20117be0 < uVar9),0,0);
LAB_0c8d6e1a:
  uRam201179d8 = uVar11;
  FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978,0x2ce00858,uVar11);
  return;
}


