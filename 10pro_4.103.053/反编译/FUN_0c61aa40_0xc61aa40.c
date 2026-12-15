// FUN_0c61aa40 @ 0xc61aa40  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d9ba6) */

void FUN_0c61aa40(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 unaff_r4;
  uint uVar9;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar10;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar11;
  undefined8 uVar12;
  int *piVar13;
  
  iVar10 = *(int *)(param_1 + 0x20);
  if (param_2 == 0) {
    if (iVar10 == 0) {
      return;
    }
    FUN_0c8d9db4(iVar10,2,param_3,param_4,param_4);
    FUN_0c8d9c34(*(undefined4 *)(param_1 + 0x20));
    FUN_0c8d961c(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
    return;
  }
  if (iVar10 != 0) {
    return;
  }
  iVar10 = FUN_0c8d95a0(0x2cc4be2c);
  *(int *)(param_1 + 0x20) = iVar10;
  if (iVar10 == 0) {
    return;
  }
  FUN_0c8d9db4(iVar10,1);
  piVar3 = *(int **)(param_1 + 0x20);
  iVar10 = piVar3[2];
  piVar13 = piVar3;
  FUN_0ca4ef40(6,0,0x2cccd568,0x2cccc978,0x2ce007c4,iVar10,piVar3,0x2cbbcec4,param_4,unaff_r4,
               unaff_r5,unaff_r6,unaff_r7,in_lr);
  *(undefined1 *)(piVar3 + 7) = 0;
  if (*(char *)((int)piVar3 + 0x1d) != '\0') {
    return;
  }
  piVar6 = (int *)piVar3[1];
  *(int **)(*piVar3 + 4) = piVar6;
  *piVar6 = *piVar3;
  *piVar3 = 0;
  piVar3[1] = 0;
  *(undefined1 *)((int)piVar3 + 0x1d) = 1;
  puVar1 = piRam201178fc;
  *piVar3 = 0x201178f8;
  piVar3[1] = (int)puVar1;
  *piRam201178fc = (int)piVar3;
  piRam201178fc = piVar3;
  FUN_0c8d7aa8(1);
  FUN_0c8d6494(1);
  FUN_0c8d72a8(1);
  FUN_0c8d7f50();
  uVar9 = uRam201178e4;
  for (piVar3 = (int *)iRam201178f8; piVar3 != (int *)0x201178f8; piVar3 = (int *)*piVar3) {
    uVar7 = piVar3[3];
    if ((0 < (int)uVar7) && ((int)uVar9 < (int)uVar7)) {
      uVar9 = uVar7;
    }
  }
  if (uRam201179d8 == uVar9) {
    return;
  }
  if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
  uVar7 = uVar9 - uRam201179d8;
  bVar11 = CARRY4(uRam20117be0,uVar7);
  uRam20117be0 = uRam20117be0 + uVar7;
  iRam20117be4 = iRam20117be4 + ((int)uVar7 >> 0x1f) + (uint)bVar11;
  uVar12 = FUN_0c8fad24();
  iVar4 = (int)((ulonglong)uVar12 >> 0x20);
  uVar7 = (uint)uVar12;
  uVar5 = uVar9 + uVar7;
  iVar8 = iVar4 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar7);
  if ((int)((iVar8 - iRam20117be4) - (uint)(uVar5 < uRam20117be0)) < 0 !=
      (SBORROW4(iVar8,iRam20117be4) != SBORROW4(iVar8 - iRam20117be4,(uint)(uVar5 < uRam20117be0))))
  {
    uRam20117be0 = uVar5;
    iRam20117be4 = iVar8;
  }
  iVar8 = FUN_0c278a10(0x20117be8);
  cVar2 = cRam20117d59;
  if (iVar8 == 0) {
    if (((int)uVar9 < (int)uRam201179d8) ||
       ((int)((iVar4 - iRam20117be4) - (uint)(uVar7 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar4,iRam20117be4) != SBORROW4(iVar4 - iRam20117be4,(uint)(uVar7 < uRam20117be0))
        ))) goto LAB_0c8d6e1a;
    iRam201179e4 = iRam201179e4 + 1;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4,iVar10,piVar13,
                 unaff_r4,unaff_r5,unaff_r6,unaff_r7);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar2,2,uRam20117aa0);
    }
  }
  else {
    if ((int)uRam201179d8 < (int)uVar9) goto LAB_0c8d6e1a;
    FUN_0c280a18(0x20117be8);
    if ((int)((iVar4 - iRam20117be4) - (uint)(uVar7 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar4,iRam20117be4) != SBORROW4(iVar4 - iRam20117be4,(uint)(uVar7 < uRam20117be0))
        )) {
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,0,0,0,0);
      goto LAB_0c8d6e1a;
    }
  }
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam20117be0 - uVar7,
               (iRam20117be4 - iVar4) - (uint)(uRam20117be0 < uVar7),0,0);
LAB_0c8d6e1a:
  uRam201179d8 = uVar9;
  FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978,0x2ce00858,uVar9);
  return;
}


