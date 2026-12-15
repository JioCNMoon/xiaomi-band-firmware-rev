// FUN_0c8d9c34 @ 0xc8d9c34  (thumb)

void FUN_0c8d9c34(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  
  FUN_0ca4ef40(6,0,0x2cccd500,0x2cccc978,0x2ce007b0,param_1[2],param_1);
  if (*(char *)((int)param_1 + 0x1d) == '\0') {
    return;
  }
  piVar5 = (int *)param_1[1];
  *(int **)(*param_1 + 4) = piVar5;
  *piVar5 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  puVar1 = piRam201178f4;
  *param_1 = 0x201178f0;
  param_1[1] = (int)puVar1;
  *piRam201178f4 = (int)param_1;
  piRam201178f4 = param_1;
  FUN_0c8d7aa8(1);
  FUN_0c8d6494(1);
  FUN_0c8d72a8(1);
  FUN_0c8d7f50();
  uVar8 = uRam201178e4;
  for (piVar5 = (int *)iRam201178f8; piVar5 != (int *)0x201178f8; piVar5 = (int *)*piVar5) {
    uVar6 = piVar5[3];
    if ((0 < (int)uVar6) && ((int)uVar8 < (int)uVar6)) {
      uVar8 = uVar6;
    }
  }
  if (uRam201179d8 == uVar8) {
    return;
  }
  if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
  uVar6 = uVar8 - uRam201179d8;
  bVar9 = CARRY4(uRam20117be0,uVar6);
  uRam20117be0 = uRam20117be0 + uVar6;
  iRam20117be4 = iRam20117be4 + ((int)uVar6 >> 0x1f) + (uint)bVar9;
  uVar10 = FUN_0c8fad24();
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  uVar6 = (uint)uVar10;
  uVar4 = uVar8 + uVar6;
  iVar7 = iVar3 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar6);
  if ((int)((iVar7 - iRam20117be4) - (uint)(uVar4 < uRam20117be0)) < 0 !=
      (SBORROW4(iVar7,iRam20117be4) != SBORROW4(iVar7 - iRam20117be4,(uint)(uVar4 < uRam20117be0))))
  {
    uRam20117be0 = uVar4;
    iRam20117be4 = iVar7;
  }
  iVar7 = FUN_0c278a10(0x20117be8);
  cVar2 = cRam20117d59;
  if (iVar7 == 0) {
    if (((int)uVar8 < (int)uRam201179d8) ||
       ((int)((iVar3 - iRam20117be4) - (uint)(uVar6 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar3,iRam20117be4) != SBORROW4(iVar3 - iRam20117be4,(uint)(uVar6 < uRam20117be0))
        ))) goto LAB_0c8d6e1a;
    iRam201179e4 = iRam201179e4 + 1;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar2,2,uRam20117aa0);
    }
  }
  else {
    if ((int)uRam201179d8 < (int)uVar8) goto LAB_0c8d6e1a;
    FUN_0c280a18(0x20117be8);
    if ((int)((iVar3 - iRam20117be4) - (uint)(uVar6 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar3,iRam20117be4) != SBORROW4(iVar3 - iRam20117be4,(uint)(uVar6 < uRam20117be0))
        )) {
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117be8,0xc8d7ed1,0,0,0,0);
      goto LAB_0c8d6e1a;
    }
  }
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117be8,0xc8d7ed1,uRam20117be0 - uVar6,
               (iRam20117be4 - iVar3) - (uint)(uRam20117be0 < uVar6),0,0);
LAB_0c8d6e1a:
  uRam201179d8 = uVar8;
  FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978,0x2ce00858,uVar8);
  return;
}


