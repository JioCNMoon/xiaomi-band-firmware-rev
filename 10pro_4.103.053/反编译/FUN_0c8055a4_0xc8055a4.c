// FUN_0c8055a4 @ 0xc8055a4  (thumb)

void FUN_0c8055a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  undefined4 unaff_r4;
  uint uVar8;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar9;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar10;
  undefined8 uVar11;
  int iVar12;
  undefined4 uVar13;
  
  pcVar7 = *(code **)(*(int *)(param_1 + 0x58) + 0x28);
  uVar13 = param_4;
  (*pcVar7)(param_3,param_4,param_3,pcVar7,param_4);
  func_0x0c596508(param_1 + 0xdc,param_3);
  func_0x0c596508(param_1 + 0x9c,0x168);
  (**(code **)(*(int *)(param_1 + 0x58) + 0x30))(param_3,param_4);
  if ((*(char *)(param_1 + 0x16c) == '\0') || (*(int *)(param_1 + 0x168) == 0)) {
    return;
  }
  FUN_0c8d9b98(*(int *)(param_1 + 0x168),0);
  iVar3 = *(int *)(param_1 + 0x168);
  uVar9 = *(undefined4 *)(iVar3 + 8);
  iVar12 = iVar3;
  FUN_0ca4ef40(6,0,0x2cccd594,0x2cccc978,0x2ce0078c,uVar9,iVar3,0xec54,uVar13,unaff_r4,unaff_r5,
               unaff_r6,unaff_r7,in_lr);
  if ((*(int *)(iVar3 + 0xc) == 0xec54) ||
     (*(undefined4 *)(iVar3 + 0xc) = 0xec54, uVar8 = uRam201178e4, piVar1 = piRam201178f8,
     *(char *)(iVar3 + 0x1d) == '\0')) {
    return;
  }
  for (; piVar1 != (int *)0x201178f8; piVar1 = (int *)*piVar1) {
    uVar5 = piVar1[3];
    if ((0 < (int)uVar5) && ((int)uVar8 < (int)uVar5)) {
      uVar8 = uVar5;
    }
  }
  if (uRam201179d8 == uVar8) {
    return;
  }
  if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
  uVar5 = uVar8 - uRam201179d8;
  bVar10 = CARRY4(uRam20117be0,uVar5);
  uRam20117be0 = uRam20117be0 + uVar5;
  iRam20117be4 = iRam20117be4 + ((int)uVar5 >> 0x1f) + (uint)bVar10;
  uVar11 = FUN_0c8fad24();
  iVar3 = (int)((ulonglong)uVar11 >> 0x20);
  uVar5 = (uint)uVar11;
  uVar4 = uVar8 + uVar5;
  iVar6 = iVar3 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar5);
  if ((int)((iVar6 - iRam20117be4) - (uint)(uVar4 < uRam20117be0)) < 0 !=
      (SBORROW4(iVar6,iRam20117be4) != SBORROW4(iVar6 - iRam20117be4,(uint)(uVar4 < uRam20117be0))))
  {
    uRam20117be0 = uVar4;
    iRam20117be4 = iVar6;
  }
  iVar6 = FUN_0c278a10(0x20117be8);
  cVar2 = cRam20117d59;
  if (iVar6 == 0) {
    if (((int)uVar8 < (int)uRam201179d8) ||
       ((int)((iVar3 - iRam20117be4) - (uint)(uVar5 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar3,iRam20117be4) != SBORROW4(iVar3 - iRam20117be4,(uint)(uVar5 < uRam20117be0))
        ))) goto LAB_0c8d6e1a;
    iRam201179e4 = iRam201179e4 + 1;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4,uVar9,iVar12,unaff_r4,
                 unaff_r5,unaff_r6,unaff_r7);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar2,2,uRam20117aa0);
    }
  }
  else {
    if ((int)uRam201179d8 < (int)uVar8) goto LAB_0c8d6e1a;
    FUN_0c280a18(0x20117be8);
    if ((int)((iVar3 - iRam20117be4) - (uint)(uVar5 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar3,iRam20117be4) != SBORROW4(iVar3 - iRam20117be4,(uint)(uVar5 < uRam20117be0))
        )) {
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,0,0,0,0);
      goto LAB_0c8d6e1a;
    }
  }
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam20117be0 - uVar5,
               (iRam20117be4 - iVar3) - (uint)(uRam20117be0 < uVar5),0,0);
LAB_0c8d6e1a:
  uRam201179d8 = uVar8;
  FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978,0x2ce00858,uVar8);
  return;
}


