// FUN_0c8a5694 @ 0xc8a5694  (thumb)

void FUN_0c8a5694(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  
  iVar8 = *param_1;
  piVar5 = (int *)param_1[-1];
  *(int **)(param_1[-2] + 4) = piVar5;
  *piVar5 = param_1[-2];
  param_1[-0xffffffff00000002] = 0;
  param_1[-0xffffffff00000001] = 0;
  FUN_0c278508(param_1,0xc8a4fd9,piVar5,param_4 + -0x84);
  if (((*(int *)(iVar8 + 0x14) == 0) ||
      (iVar7 = *(int *)(iVar8 + 0x14) + -1, *(int *)(iVar8 + 0x14) = iVar7, 0 < iVar7)) ||
     (*(int *)(iVar8 + 0x20) == 0)) {
    return;
  }
  iVar7 = norflash_calib_seq_pattern_valid_4();
  if ((iVar7 == 2) && (*(char *)(iVar8 + 0xf) != '\0')) {
    FUN_0c8daab8(0x2ccc3c64);
  }
  piVar5 = *(int **)(iVar8 + 0x20);
  FUN_0ca4ef40(6,0,0x2cccd500,0x2cccc978,0x2ce007b0,piVar5[2],piVar5);
  if (*(char *)((int)piVar5 + 0x1d) == '\0') {
    return;
  }
  piVar4 = (int *)piVar5[1];
  *(int **)(*piVar5 + 4) = piVar4;
  *piVar4 = *piVar5;
  *piVar5 = 0;
  piVar5[1] = 0;
  *(undefined1 *)((int)piVar5 + 0x1d) = 0;
  puVar1 = piRam201178f4;
  *piVar5 = 0x201178f0;
  piVar5[1] = (int)puVar1;
  *piRam201178f4 = (int)piVar5;
  piRam201178f4 = piVar5;
  FUN_0c8d7aa8(1);
  FUN_0c8d6494(1);
  FUN_0c8d72a8(1);
  FUN_0c8d7f50();
  uVar9 = uRam201178e4;
  for (piVar5 = (int *)iRam201178f8; piVar5 != (int *)0x201178f8; piVar5 = (int *)*piVar5) {
    uVar6 = piVar5[3];
    if ((0 < (int)uVar6) && ((int)uVar9 < (int)uVar6)) {
      uVar9 = uVar6;
    }
  }
  if (uRam201179d8 == uVar9) {
    return;
  }
  if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
  uVar6 = uVar9 - uRam201179d8;
  bVar10 = CARRY4(uRam20117be0,uVar6);
  uRam20117be0 = uRam20117be0 + uVar6;
  iRam20117be4 = iRam20117be4 + ((int)uVar6 >> 0x1f) + (uint)bVar10;
  uVar11 = FUN_0c8fad24();
  iVar8 = (int)((ulonglong)uVar11 >> 0x20);
  uVar6 = (uint)uVar11;
  uVar3 = uVar9 + uVar6;
  iVar7 = iVar8 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar6);
  if ((int)((iVar7 - iRam20117be4) - (uint)(uVar3 < uRam20117be0)) < 0 !=
      (SBORROW4(iVar7,iRam20117be4) != SBORROW4(iVar7 - iRam20117be4,(uint)(uVar3 < uRam20117be0))))
  {
    uRam20117be0 = uVar3;
    iRam20117be4 = iVar7;
  }
  iVar7 = FUN_0c278a10(0x20117be8);
  cVar2 = cRam20117d59;
  if (iVar7 == 0) {
    if (((int)uVar9 < (int)uRam201179d8) ||
       ((int)((iVar8 - iRam20117be4) - (uint)(uVar6 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar8,iRam20117be4) != SBORROW4(iVar8 - iRam20117be4,(uint)(uVar6 < uRam20117be0))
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
    if ((int)((iVar8 - iRam20117be4) - (uint)(uVar6 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar8,iRam20117be4) != SBORROW4(iVar8 - iRam20117be4,(uint)(uVar6 < uRam20117be0))
        )) {
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,0,0,0,0);
      goto LAB_0c8d6e1a;
    }
  }
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam20117be0 - uVar6,
               (iRam20117be4 - iVar8) - (uint)(uRam20117be0 < uVar6),0,0);
LAB_0c8d6e1a:
  uRam201179d8 = uVar9;
  FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978,0x2ce00858,uVar9);
  return;
}


