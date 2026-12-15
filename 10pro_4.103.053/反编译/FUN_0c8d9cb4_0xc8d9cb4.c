// FUN_0c8d9cb4 @ 0xc8d9cb4  (thumb)

void FUN_0c8d9cb4(int param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar8;
  undefined4 unaff_r7;
  bool bVar9;
  undefined8 uVar10;
  int iVar11;
  
  uVar8 = *(undefined4 *)(param_1 + 8);
  iVar11 = param_1;
  FUN_0ca4ef40(6,0,0x2cccd594,0x2cccc978,0x2ce0078c,uVar8,param_1,param_2);
  param_2 = param_2 | (int)param_2 >> 0x1f;
  if ((*(uint *)(param_1 + 0xc) == param_2) ||
     (*(uint *)(param_1 + 0xc) = param_2, uVar7 = uRam201178e4, piVar1 = piRam201178f8,
     *(char *)(param_1 + 0x1d) == '\0')) {
    return;
  }
  for (; piVar1 != (int *)0x201178f8; piVar1 = (int *)*piVar1) {
    uVar5 = piVar1[3];
    if ((0 < (int)uVar5) && ((int)uVar7 < (int)uVar5)) {
      uVar7 = uVar5;
    }
  }
  if (uRam201179d8 == uVar7) {
    return;
  }
  if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
  uVar5 = uVar7 - uRam201179d8;
  bVar9 = CARRY4(uRam20117be0,uVar5);
  uRam20117be0 = uRam20117be0 + uVar5;
  iRam20117be4 = iRam20117be4 + ((int)uVar5 >> 0x1f) + (uint)bVar9;
  uVar10 = FUN_0c8fad24();
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  uVar5 = (uint)uVar10;
  uVar4 = uVar7 + uVar5;
  iVar6 = iVar3 + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar5);
  if ((int)((iVar6 - iRam20117be4) - (uint)(uVar4 < uRam20117be0)) < 0 !=
      (SBORROW4(iVar6,iRam20117be4) != SBORROW4(iVar6 - iRam20117be4,(uint)(uVar4 < uRam20117be0))))
  {
    uRam20117be0 = uVar4;
    iRam20117be4 = iVar6;
  }
  iVar6 = FUN_0c278a10(0x20117be8);
  cVar2 = cRam20117d59;
  if (iVar6 == 0) {
    if (((int)uVar7 < (int)uRam201179d8) ||
       ((int)((iVar3 - iRam20117be4) - (uint)(uVar5 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar3,iRam20117be4) != SBORROW4(iVar3 - iRam20117be4,(uint)(uVar5 < uRam20117be0))
        ))) goto LAB_0c8d6e1a;
    iRam201179e4 = iRam201179e4 + 1;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4,uVar8,iVar11,unaff_r4,
                 unaff_r5,unaff_r6,unaff_r7);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar2,2,uRam20117aa0);
    }
  }
  else {
    if ((int)uRam201179d8 < (int)uVar7) goto LAB_0c8d6e1a;
    FUN_0c280a18(0x20117be8);
    if ((int)((iVar3 - iRam20117be4) - (uint)(uVar5 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar3,iRam20117be4) != SBORROW4(iVar3 - iRam20117be4,(uint)(uVar5 < uRam20117be0))
        )) {
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117be8,0xc8d7ed1,0,0,0,0);
      goto LAB_0c8d6e1a;
    }
  }
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117be8,0xc8d7ed1,uRam20117be0 - uVar5,
               (iRam20117be4 - iVar3) - (uint)(uRam20117be0 < uVar5),0,0);
LAB_0c8d6e1a:
  uRam201179d8 = uVar7;
  FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978,0x2ce00858,uVar7);
  return;
}


