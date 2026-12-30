// FUN_0c03ad08 @ 0xc03ad08  (thumb)

int FUN_0c03ad08(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  bool bVar8;
  
  bVar8 = CARRY4(uRam200b2c38,param_1);
  uRam200b2c38 = uRam200b2c38 + param_1;
  iRam200b2c3c = iRam200b2c3c + ((int)param_1 >> 0x1f) + (uint)bVar8;
  piVar4 = (int *)iRam200b2c10;
  for (; (piVar4 != (int *)0x0 && (0 < (int)param_1)); param_1 = param_1 - uVar3) {
    uVar5 = piVar4[4];
    iVar2 = piVar4[5];
    iVar1 = (int)param_1 >> 0x1f;
    uVar3 = param_1;
    if ((int)((iVar2 - iVar1) - (uint)(uVar5 < param_1)) < 0 !=
        (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)(uVar5 < param_1)))) {
      uVar3 = uVar5;
    }
    piVar4[4] = uVar5 - uVar3;
    piVar4[5] = (iVar2 - ((int)uVar3 >> 0x1f)) - (uint)(uVar5 < uVar3);
    piVar4 = (int *)*piVar4;
  }
  if (param_2 == 0) {
    while ((iRam200b2c10 != 0 &&
           (*(int *)(iRam200b2c10 + 0x14) < (int)(uint)(*(int *)(iRam200b2c10 + 0x10) == 0)))) {
      iVar1 = FUN_0c064898(0x200b2c10);
      iVar2 = iRam200b2c10;
      if (iRam200b2c10 != 0) {
        uVar5 = *(uint *)(iRam200b2c10 + 0x10);
        piVar4 = (int *)(iRam200b2c10 + 0x14);
        uVar3 = *(uint *)(iVar1 + 0x10);
        iVar7 = *(int *)(iVar1 + 0x14);
        *(uint *)(iRam200b2c10 + 0x10) = uVar5 + uVar3;
        *(uint *)(iVar2 + 0x14) = *piVar4 + iVar7 + (uint)CARRY4(uVar5,uVar3);
      }
      pcVar6 = *(code **)(iVar1 + 8);
      *(undefined4 *)(iVar1 + 8) = 0;
      (*pcVar6)(*(undefined4 *)(iVar1 + 4));
    }
  }
  if (iRam200b2c10 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iRam200b2c10 + 0x10);
    if (*(int *)(iRam200b2c10 + 0x14) < (int)(uint)(iVar2 == 0)) {
      iVar2 = 1;
    }
  }
  return iVar2;
}


