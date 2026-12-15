// FUN_0c23fbc0 @ 0xc23fbc0  (thumb)

ulonglong FUN_0c23fbc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      int param_5,undefined4 *param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int iVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  
  uVar9 = FUN_0c23f2f4(param_1,param_2,*param_6,param_6[1]);
  iVar7 = (int)(uVar9 >> 0x20);
  piVar2 = (int *)uVar9;
  if (iVar7 == 6) {
LAB_0c23fc7e:
    uVar9 = 0x600000000;
  }
  else if (1 < param_5) {
    iVar8 = 1;
    do {
      while( true ) {
        puVar1 = param_6 + 2;
        if (1 < param_6[3] - 2) break;
LAB_0c23fbf2:
        iVar8 = iVar8 + 1;
        param_6 = puVar1;
        if (param_5 == iVar8) {
          return uVar9;
        }
      }
      uVar10 = FUN_0c23f2f4(param_1,param_6[3] - 2,*puVar1);
      iVar4 = (int)(uVar10 >> 0x20);
      piVar3 = (int *)uVar10;
      if (iVar4 == 6) {
        if ((0xfffffff4ffffffff < uVar9) && (iVar8 = *piVar2, *piVar2 = iVar8 + -1, iVar8 + -1 < 1))
        {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piVar2,iVar7);
        }
        goto LAB_0c23fc7e;
      }
      uVar11 = FUN_0c23bbf8(param_1,iVar4,piVar2,iVar7,uVar10,0x300000000,1);
      uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 != 0) {
        if ((0xfffffff4ffffffff < uVar9) && (iVar8 = *piVar2, *piVar2 = iVar8 + -1, iVar8 + -1 < 1))
        {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piVar2,iVar7);
          uVar5 = extraout_r1;
        }
        if ((0xfffffff4ffffffff < uVar10) && (iVar7 = *piVar3, *piVar3 = iVar7 + -1, iVar7 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piVar3,iVar4);
        }
        goto LAB_0c23fc7e;
      }
      if ((uVar10 < 0xfffffff500000000) || (iVar6 = *piVar3, *piVar3 = iVar6 + -1, 0 < iVar6 + -1))
      goto LAB_0c23fbf2;
      iVar8 = iVar8 + 1;
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piVar3,iVar4);
      param_6 = puVar1;
    } while (param_5 != iVar8);
  }
  return uVar9;
}


