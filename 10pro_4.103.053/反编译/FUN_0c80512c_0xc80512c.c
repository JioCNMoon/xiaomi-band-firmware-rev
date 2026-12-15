// FUN_0c80512c @ 0xc80512c  (thumb)

void FUN_0c80512c(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar9;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 in_lr;
  bool bVar10;
  undefined8 uVar11;
  
  (**(code **)(*(int *)(param_1 + 0x58) + 0x48))(1);
  if (*(char *)(param_1 + 0x16d) == '\0') {
    FUN_0c8d9fe4(0xc804cb9);
    *(undefined1 *)(param_1 + 0x16d) = 1;
  }
  iVar3 = (**(code **)(*(int *)(param_1 + 0x58) + 0x3c))();
  if (iVar3 == 0) {
    return;
  }
  uVar4 = (**(code **)(*(int *)(param_1 + 0x58) + 0x44))();
  uVar11 = (**(code **)(*(int *)(param_1 + 0x58) + 0x2c))();
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  uVar7 = (uint)uVar11;
  func_0x0c596508(param_1 + 0xbc,uVar4);
  if ((int)(uint)(uVar7 == 0) <= iVar5) {
    iVar5 = FUN_0ca9dcb8((int)((ulonglong)uVar4 * 0x168),(int)((ulonglong)uVar4 * 0x168 >> 0x20),
                         uVar7 * 1000,
                         (iVar5 + ((((iVar5 << 5 | uVar7 >> 0x1b) - iVar5) -
                                   (uint)(uVar7 * 0x20 < uVar7)) * 4 | uVar7 * 0x1f >> 0x1e) +
                                  (uint)CARRY4(uVar7 * 0x7c,uVar7)) * 8 | uVar7 * 0x7d >> 0x1d);
    if (iVar5 << 0x1f < 0) {
      iVar5 = iVar5 + -1;
    }
    func_0x0c596508(param_1 + 0x9c,iVar5);
  }
  iVar5 = param_1 + 0x5c;
  if (iVar3 == 1) {
    func_0x0c596508(iVar5,0xffffffff);
  }
  func_0x0c596508(iVar5,iVar3);
  if (*(char *)(param_1 + 0x16c) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x168) == 0) {
    return;
  }
  if (iVar3 != 1) {
    return;
  }
  FUN_0c8d9b98(*(int *)(param_1 + 0x168),0);
  iVar5 = *(int *)(param_1 + 0x168);
  uVar9 = *(undefined4 *)(iVar5 + 8);
  iVar3 = iVar5;
  FUN_0ca4ef40(6,0,0x2cccd594,0x2cccc978,0x2ce0078c,uVar9,iVar5,0xec54);
  if ((*(int *)(iVar5 + 0xc) == 0xec54) ||
     (*(undefined4 *)(iVar5 + 0xc) = 0xec54, uVar4 = uRam201178e4, piVar1 = piRam201178f8,
     *(char *)(iVar5 + 0x1d) == '\0')) {
    return;
  }
  for (; piVar1 != (int *)0x201178f8; piVar1 = (int *)*piVar1) {
    uVar7 = piVar1[3];
    if ((0 < (int)uVar7) && ((int)uVar4 < (int)uVar7)) {
      uVar4 = uVar7;
    }
  }
  if (uRam201179d8 == uVar4) {
    return;
  }
  if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
  uVar7 = uVar4 - uRam201179d8;
  bVar10 = CARRY4(uRam20117be0,uVar7);
  uRam20117be0 = uRam20117be0 + uVar7;
  iRam20117be4 = iRam20117be4 + ((int)uVar7 >> 0x1f) + (uint)bVar10;
  uVar11 = FUN_0c8fad24();
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  uVar7 = (uint)uVar11;
  uVar6 = uVar4 + uVar7;
  iVar8 = iVar5 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar7);
  if ((int)((iVar8 - iRam20117be4) - (uint)(uVar6 < uRam20117be0)) < 0 !=
      (SBORROW4(iVar8,iRam20117be4) != SBORROW4(iVar8 - iRam20117be4,(uint)(uVar6 < uRam20117be0))))
  {
    uRam20117be0 = uVar6;
    iRam20117be4 = iVar8;
  }
  iVar8 = FUN_0c278a10(0x20117be8);
  cVar2 = cRam20117d59;
  if (iVar8 == 0) {
    if (((int)uVar4 < (int)uRam201179d8) ||
       ((int)((iVar5 - iRam20117be4) - (uint)(uVar7 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar5,iRam20117be4) != SBORROW4(iVar5 - iRam20117be4,(uint)(uVar7 < uRam20117be0))
        ))) goto LAB_0c8d6e1a;
    iRam201179e4 = iRam201179e4 + 1;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4,uVar9,iVar3,unaff_r4,
                 unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9,in_lr);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar2,2,uRam20117aa0);
    }
  }
  else {
    if ((int)uRam201179d8 < (int)uVar4) goto LAB_0c8d6e1a;
    FUN_0c280a18(0x20117be8);
    if ((int)((iVar5 - iRam20117be4) - (uint)(uVar7 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar5,iRam20117be4) != SBORROW4(iVar5 - iRam20117be4,(uint)(uVar7 < uRam20117be0))
        )) {
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,0,0,0,0);
      goto LAB_0c8d6e1a;
    }
  }
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam20117be0 - uVar7,
               (iRam20117be4 - iVar5) - (uint)(uRam20117be0 < uVar7),0,0);
LAB_0c8d6e1a:
  uRam201179d8 = uVar4;
  FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978,0x2ce00858,uVar4);
  return;
}


