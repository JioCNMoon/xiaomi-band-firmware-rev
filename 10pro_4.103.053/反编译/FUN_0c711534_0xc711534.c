// FUN_0c711534 @ 0xc711534  (thumb)

void FUN_0c711534(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc7b4ec,0x2cc7b4b4,0x2cdd648c);
  iVar3 = *(int *)(param_1 + 0x4c);
  if (((*(int *)(iVar3 + 0x14) == 0) ||
      (iVar8 = *(int *)(iVar3 + 0x14) + -1, *(int *)(iVar3 + 0x14) = iVar8, 0 < iVar8)) ||
     (*(int *)(iVar3 + 0x20) == 0)) {
    return;
  }
  iVar8 = norflash_calib_seq_pattern_valid_4();
  if ((iVar8 == 2) && (*(char *)(iVar3 + 0xf) != '\0')) {
    FUN_0c8daab8(0x2ccc3c64);
  }
  piVar4 = *(int **)(iVar3 + 0x20);
  FUN_0ca4ef40(6,0,0x2cccd500,0x2cccc978,0x2ce007b0,piVar4[2],piVar4);
  if (*(char *)((int)piVar4 + 0x1d) == '\0') {
    return;
  }
  piVar6 = (int *)piVar4[1];
  *(int **)(*piVar4 + 4) = piVar6;
  *piVar6 = *piVar4;
  *piVar4 = 0;
  piVar4[1] = 0;
  *(undefined1 *)((int)piVar4 + 0x1d) = 0;
  puVar1 = piRam201178f4;
  *piVar4 = 0x201178f0;
  piVar4[1] = (int)puVar1;
  *piRam201178f4 = (int)piVar4;
  piRam201178f4 = piVar4;
  FUN_0c8d7aa8(1);
  FUN_0c8d6494(1);
  FUN_0c8d72a8(1);
  FUN_0c8d7f50();
  uVar9 = uRam201178e4;
  for (piVar4 = (int *)iRam201178f8; piVar4 != (int *)0x201178f8; piVar4 = (int *)*piVar4) {
    uVar7 = piVar4[3];
    if ((0 < (int)uVar7) && ((int)uVar9 < (int)uVar7)) {
      uVar9 = uVar7;
    }
  }
  if (uRam201179d8 == uVar9) {
    return;
  }
  if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
  uVar7 = uVar9 - uRam201179d8;
  bVar10 = CARRY4(uRam20117be0,uVar7);
  uRam20117be0 = uRam20117be0 + uVar7;
  iRam20117be4 = iRam20117be4 + ((int)uVar7 >> 0x1f) + (uint)bVar10;
  uVar11 = FUN_0c8fad24();
  iVar3 = (int)((ulonglong)uVar11 >> 0x20);
  uVar7 = (uint)uVar11;
  uVar5 = uVar9 + uVar7;
  iVar8 = iVar3 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar7);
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
       ((int)((iVar3 - iRam20117be4) - (uint)(uVar7 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar3,iRam20117be4) != SBORROW4(iVar3 - iRam20117be4,(uint)(uVar7 < uRam20117be0))
        ))) goto LAB_0c8d6e1a;
    iRam201179e4 = iRam201179e4 + 1;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar2,2,uRam20117aa0);
    }
  }
  else {
    if ((int)uRam201179d8 < (int)uVar9) goto LAB_0c8d6e1a;
    FUN_0c280a18(0x20117be8);
    if ((int)((iVar3 - iRam20117be4) - (uint)(uVar7 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar3,iRam20117be4) != SBORROW4(iVar3 - iRam20117be4,(uint)(uVar7 < uRam20117be0))
        )) {
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,0,0,0,0);
      goto LAB_0c8d6e1a;
    }
  }
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam20117be0 - uVar7,
               (iRam20117be4 - iVar3) - (uint)(uRam20117be0 < uVar7),0,0);
LAB_0c8d6e1a:
  uRam201179d8 = uVar9;
  FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978,0x2ce00858,uVar9);
  return;
}


