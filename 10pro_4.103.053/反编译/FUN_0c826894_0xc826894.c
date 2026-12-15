// FUN_0c826894 @ 0xc826894  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d9ba6) */

void FUN_0c826894(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r4;
  uint uVar10;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  bool bVar11;
  undefined8 uVar12;
  int *piVar13;
  
  iVar3 = *(int *)(param_1 + 0x4b8);
  if (param_2 == 0) {
    if (iVar3 != 0) {
      FUN_0c8d9db4(iVar3,2);
      FUN_0c8d9d04(*(undefined4 *)(param_1 + 0x4b8),1);
      FUN_0c8d9d5c(*(undefined4 *)(param_1 + 0x4b8),1);
      FUN_0c8d961c(*(undefined4 *)(param_1 + 0x4b8));
      *(undefined4 *)(param_1 + 0x4b8) = 0;
    }
    return;
  }
  if (iVar3 == 0) {
    iVar3 = FUN_0c8d95a0(0x2ccb191c);
    *(int *)(param_1 + 0x4b8) = iVar3;
    if (iVar3 == 0) {
      return;
    }
  }
  FUN_0c8d9db4(iVar3,1);
  FUN_0c8d9d04(*(undefined4 *)(param_1 + 0x4b8),2);
  FUN_0c8d9d5c(*(undefined4 *)(param_1 + 0x4b8),2);
  piVar4 = *(int **)(param_1 + 0x4b8);
  iVar3 = piVar4[2];
  piVar13 = piVar4;
  FUN_0ca4ef40(6,0,0x2cccd568,0x2cccc978,0x2ce007c4,iVar3,piVar4,0x2cbbcec4);
  *(undefined1 *)(piVar4 + 7) = 0;
  if (*(char *)((int)piVar4 + 0x1d) != '\0') {
    return;
  }
  piVar7 = (int *)piVar4[1];
  *(int **)(*piVar4 + 4) = piVar7;
  *piVar7 = *piVar4;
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
  uVar10 = uRam201178e4;
  for (piVar4 = (int *)iRam201178f8; piVar4 != (int *)0x201178f8; piVar4 = (int *)*piVar4) {
    uVar8 = piVar4[3];
    if ((0 < (int)uVar8) && ((int)uVar10 < (int)uVar8)) {
      uVar10 = uVar8;
    }
  }
  if (uRam201179d8 == uVar10) {
    return;
  }
  if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
  uVar8 = uVar10 - uRam201179d8;
  bVar11 = CARRY4(uRam20117be0,uVar8);
  uRam20117be0 = uRam20117be0 + uVar8;
  iRam20117be4 = iRam20117be4 + ((int)uVar8 >> 0x1f) + (uint)bVar11;
  uVar12 = FUN_0c8fad24();
  iVar5 = (int)((ulonglong)uVar12 >> 0x20);
  uVar8 = (uint)uVar12;
  uVar6 = uVar10 + uVar8;
  iVar9 = iVar5 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar8);
  if ((int)((iVar9 - iRam20117be4) - (uint)(uVar6 < uRam20117be0)) < 0 !=
      (SBORROW4(iVar9,iRam20117be4) != SBORROW4(iVar9 - iRam20117be4,(uint)(uVar6 < uRam20117be0))))
  {
    uRam20117be0 = uVar6;
    iRam20117be4 = iVar9;
  }
  iVar9 = FUN_0c278a10(0x20117be8);
  cVar2 = cRam20117d59;
  if (iVar9 == 0) {
    if (((int)uVar10 < (int)uRam201179d8) ||
       ((int)((iVar5 - iRam20117be4) - (uint)(uVar8 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar5,iRam20117be4) != SBORROW4(iVar5 - iRam20117be4,(uint)(uVar8 < uRam20117be0))
        ))) goto LAB_0c8d6e1a;
    iRam201179e4 = iRam201179e4 + 1;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4,iVar3,piVar13,unaff_r4
                 ,unaff_r5,unaff_r6,unaff_r7);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar2,2,uRam20117aa0);
    }
  }
  else {
    if ((int)uRam201179d8 < (int)uVar10) goto LAB_0c8d6e1a;
    FUN_0c280a18(0x20117be8);
    if ((int)((iVar5 - iRam20117be4) - (uint)(uVar8 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar5,iRam20117be4) != SBORROW4(iVar5 - iRam20117be4,(uint)(uVar8 < uRam20117be0))
        )) {
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,0,0,0,0);
      goto LAB_0c8d6e1a;
    }
  }
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam20117be0 - uVar8,
               (iRam20117be4 - iVar5) - (uint)(uRam20117be0 < uVar8),0,0);
LAB_0c8d6e1a:
  uRam201179d8 = uVar10;
  FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978,0x2ce00858,uVar10);
  return;
}


