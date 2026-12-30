// FUN_0c1e83e4 @ 0xc1e83e4  (thumb)

ulonglong FUN_0c1e83e4(int param_1,undefined4 param_2,undefined1 param_3,undefined4 *param_4,
                      int param_5,int param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  
  uVar12 = FUN_0c1e167c(param_1,param_2,*(undefined4 *)(param_1 + 0x30),
                        *(undefined4 *)(param_1 + 0x34),0xf);
  iVar7 = (int)(uVar12 >> 0x20);
  piVar2 = (int *)uVar12;
  if (iVar7 == 6) {
    return uVar12;
  }
  uVar13 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                     (*(undefined4 **)(param_1 + 0x10) + 4,(param_5 + 1) * 8);
  uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
  puVar3 = (undefined4 *)uVar13;
  if (puVar3 == (undefined4 *)0x0) {
    iVar8 = *(int *)(param_1 + 0x10);
    cVar9 = *(char *)(iVar8 + 0x88);
    if (cVar9 != '\0') goto LAB_0c1e851e;
  }
  else {
    *puVar3 = param_2;
    *(short *)((int)puVar3 + 6) = (short)param_4;
    *(undefined1 *)(puVar3 + 1) = param_3;
    *(char *)((int)puVar3 + 5) = (char)param_5;
    if (0 < param_5) {
      param_4 = (undefined4 *)(param_6 + -8) + (param_5 + 1) * 2 + -2;
      puVar10 = (undefined4 *)(param_6 + -8);
      puVar11 = puVar3;
      do {
        while( true ) {
          puVar1 = puVar10 + 2;
          piVar4 = (int *)*puVar1;
          uVar6 = puVar10[3];
          puVar10 = puVar1;
          if (uVar6 < 0xfffffff5) break;
          *piVar4 = *piVar4 + 1;
          puVar11[2] = piVar4;
          puVar11[3] = uVar6;
          puVar11 = puVar11 + 2;
          if (puVar1 == param_4) goto LAB_0c1e8462;
        }
        puVar11[2] = piVar4;
        puVar11[3] = uVar6;
        puVar11 = puVar11 + 2;
      } while (puVar1 != param_4);
    }
LAB_0c1e8462:
    cVar9 = (char)param_4;
    if (iVar7 == -1) {
      piVar2[8] = (int)puVar3;
    }
    iVar8 = 0;
    FUN_0c1c86a8(param_1,0x2701,piVar2,iVar7,0x32);
    if (0x31 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
      piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
      *piVar4 = *piVar4 + 1;
      FUN_0c1c86a8(param_1,0x2701,piVar2,iVar7,0x38);
      iVar7 = *piVar4;
      *piVar4 = iVar7 + -1;
      if (0 < iVar7 + -1) {
        return uVar12;
      }
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1,piVar4,0xfffffff9);
      return uVar12;
    }
    FUN_0c124180(0x2cb3a3ec,0xca6,0);
  }
  *(undefined1 *)(iVar8 + 0x88) = 1;
  FUN_0c1cfd50(param_1,0x2cb4f760);
  *(char *)(iVar8 + 0x88) = cVar9;
  uVar5 = extraout_r1_00;
  if (*(code **)(iVar8 + 0xdc) != (code *)0x0) {
    (**(code **)(iVar8 + 0xdc))(param_1);
    uVar5 = extraout_r1_01;
  }
LAB_0c1e851e:
  if ((0xfffffff4ffffffff < uVar12) && (iVar8 = *piVar2, *piVar2 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar5,piVar2,iVar7);
  }
  return 0x600000000;
}


