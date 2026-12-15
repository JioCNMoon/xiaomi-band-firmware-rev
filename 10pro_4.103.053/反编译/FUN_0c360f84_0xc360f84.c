// FUN_0c360f84 @ 0xc360f84  (thumb)

undefined4 FUN_0c360f84(undefined4 *param_1,short *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_3c = 0x10;
  sVar5 = 0;
  do {
    while( true ) {
      iVar4 = *(int *)(iVar3 * 8 + 0x20102c80);
      if (iVar4 == 0) break;
      iVar1 = FUN_0c3482d8(&uStack_3c,iVar4 + 0xc);
      sVar6 = sVar5 + 1;
      if (iVar1 == 0) break;
      uVar8 = *(undefined4 *)(iVar4 + 0x10);
      uVar7 = *(undefined4 *)(iVar4 + 0x14);
      uVar2 = *(undefined4 *)(iVar4 + 0x18);
      *param_1 = *(undefined4 *)(iVar4 + 0xc);
      param_1[1] = uVar8;
      param_1[2] = uVar7;
      param_1[3] = uVar2;
      iVar3 = iVar3 + 1;
      param_1[4] = *(undefined4 *)(iVar4 + 0x1c);
      if ((iVar3 == 0x19) || (param_1 = param_1 + 5, sVar5 = sVar6, sVar6 == 0x20))
      goto LAB_0c360fca;
    }
    iVar3 = iVar3 + 1;
    sVar6 = sVar5;
  } while (iVar3 != 0x19);
LAB_0c360fca:
  *param_2 = sVar6;
  return 0;
}


