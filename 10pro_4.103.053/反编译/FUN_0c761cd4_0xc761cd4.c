// FUN_0c761cd4 @ 0xc761cd4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8dab80) */
/* WARNING: Removing unreachable block (ram,0x0c8d9ba6) */

void FUN_0c761cd4(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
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
  
  if (*(int *)(param_1 + 0x688) != 0) {
    iVar5 = FUN_0c8fcb78();
    uVar13 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
    if ((iVar5 == 0) &&
       (uVar13 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8), cRam20117d59 == '\x02')) {
      if (cRam2cbe2cf8 != '\0') {
        FUN_0ca4ef40(6,0,0x2ccccf84,0x2cccc978,0x2ce005fc,0x2cbe2cf8);
      }
      uRam20117b73 = 1;
      FUN_0ca4ee20(0x20117cc4,0x2cbe2cf8,0x21);
      uRam20117ce4 = 0;
      uRam20117ce8 = FUN_0c8facbc();
      uVar13 = FUN_0c8fad24();
      uRam20117be0 = uRam201179d8 + (uint)uVar13;
      iRam20117be4 = (int)((ulonglong)uVar13 >> 0x20) +
                     ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar13);
      iVar5 = FUN_0c278a10(0x20117be8);
      cVar2 = cRam20117d59;
      uVar13 = uRam20117ce8;
      if (iVar5 == 0) {
        iRam201179e4 = iRam201179e4 + 1;
        FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
        if (iRam201179e4 == 1) {
          FUN_0c8d6d14(cVar2,2,uRam20117aa0);
        }
        FUN_0c2789f0(uRam20117810);
        FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f,0);
        return;
      }
    }
    uRam20117ce8._4_4_ = (undefined4)((ulonglong)uVar13 >> 0x20);
    uRam20117ce8._0_4_ = (undefined4)uVar13;
    return;
  }
  uVar3 = FUN_0c8d95a0(0x2cbe2cf8);
  *(undefined4 *)(param_1 + 0x688) = uVar3;
  FUN_0c8d9db4(uVar3,1);
  FUN_0c8d9ed4(*(undefined4 *)(param_1 + 0x688),2);
  FUN_0c8d9d04(*(undefined4 *)(param_1 + 0x688),2);
  FUN_0c8d9d5c(*(undefined4 *)(param_1 + 0x688),2);
  FUN_0c8d9e0c(*(undefined4 *)(param_1 + 0x688),2);
  FUN_0c8d9e74(*(undefined4 *)(param_1 + 0x688),0xb4);
  piVar4 = *(int **)(param_1 + 0x688);
  iVar5 = piVar4[2];
  piVar14 = piVar4;
  FUN_0ca4ef40(6,0,0x2cccd568,0x2cccc978,0x2ce007c4,iVar5,piVar4,0x2cbbcec4);
  *(undefined1 *)(piVar4 + 7) = 0;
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
  iVar6 = (int)((ulonglong)uVar13 >> 0x20);
  uVar9 = (uint)uVar13;
  uVar7 = uVar11 + uVar9;
  iVar10 = iVar6 + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uVar9);
  if ((int)((iVar10 - iRam20117be4) - (uint)(uVar7 < uRam20117be0)) < 0 !=
      (SBORROW4(iVar10,iRam20117be4) != SBORROW4(iVar10 - iRam20117be4,(uint)(uVar7 < uRam20117be0))
      )) {
    uRam20117be0 = uVar7;
    iRam20117be4 = iVar10;
  }
  iVar10 = FUN_0c278a10(0x20117be8);
  cVar2 = cRam20117d59;
  if (iVar10 == 0) {
    if (((int)uVar11 < (int)uRam201179d8) ||
       ((int)((iVar6 - iRam20117be4) - (uint)(uVar9 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar6,iRam20117be4) != SBORROW4(iVar6 - iRam20117be4,(uint)(uVar9 < uRam20117be0))
        ))) goto LAB_0c8d6e1a;
    iRam201179e4 = iRam201179e4 + 1;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4,iVar5,piVar14,unaff_r4
                 ,unaff_r5,unaff_r6,unaff_r7);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar2,2,uRam20117aa0);
    }
  }
  else {
    if ((int)uRam201179d8 < (int)uVar11) goto LAB_0c8d6e1a;
    FUN_0c280a18(0x20117be8);
    if ((int)((iVar6 - iRam20117be4) - (uint)(uVar9 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar6,iRam20117be4) != SBORROW4(iVar6 - iRam20117be4,(uint)(uVar9 < uRam20117be0))
        )) {
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,0,0,0,0);
      goto LAB_0c8d6e1a;
    }
  }
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam20117be0 - uVar9,
               (iRam20117be4 - iVar6) - (uint)(uRam20117be0 < uVar9),0,0);
LAB_0c8d6e1a:
  uRam201179d8 = uVar11;
  FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978,0x2ce00858,uVar11);
  return;
}


