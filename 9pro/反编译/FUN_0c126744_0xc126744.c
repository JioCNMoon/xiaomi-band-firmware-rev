//  @ 0xc126744  (thumb)

void FUN_0c126744(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iStack_30;
  int aiStack_2c [2];
  
  if (*(int *)(param_1 + 0x4d8) == 0) {
    if ((param_2 != 0) && (*(int *)(param_1 + 0xc08) != 0)) {
      FUN_0c1242c4();
      *(undefined4 *)(param_1 + 0xc08) = 0;
    }
    func_0x0c45c87c(param_1,2);
    goto LAB_0c1268bc;
  }
  if (*(int *)(param_1 + 0xc08) != 0) {
    FUN_0c126400();
  }
  iVar5 = 0;
  func_0x0c45c87c(param_1,2);
  iVar6 = *(int *)(param_1 + 0x670);
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  uVar8 = *(undefined4 *)(param_1 + 0x4d8);
  if (iVar6 == 0) goto LAB_0c1268bc;
  FUN_0c1240a0(iVar6);
  iVar1 = func_0x0c434c78(0x2c62b0ac,uVar8);
  if (iVar1 == 0) {
    iStack_30 = func_0x0c06f4ac();
    iVar5 = 1;
    iStack_30 = iStack_30 + 0x138;
LAB_0c1267a0:
    iVar1 = iStack_30;
    func_0x0c06b98e(0x2c6541b1,iStack_30);
    if (*(int *)(iVar6 + 0x404) != 0) {
      iVar2 = (*pcRam200a19c8)(1,*(int *)(iVar6 + 0x404) << 2);
      if (iVar2 == 0) goto LAB_0c126820;
      piVar4 = (int *)(iVar6 + -4);
      iVar7 = 0;
      do {
        piVar4 = piVar4 + 1;
        for (piVar9 = (int *)*piVar4; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          if (piVar9[5] != 0) {
            *(int **)(iVar2 + iVar7 * 4) = piVar9;
            iVar7 = iVar7 + 1;
          }
        }
      } while ((int *)(iVar6 + 0x3fc) != piVar4);
      func_0x0c065434(iVar2,iVar7,4,&UNK_0c1a3565);
      for (iVar6 = 0; iVar7 != iVar6; iVar6 = iVar6 + 1) {
        iVar3 = FUN_0c1241b8(*(undefined4 *)(iVar2 + iVar6 * 4));
        if (iVar3 == 0) {
          (*pcRam200a19cc)(iVar2);
          goto LAB_0c126820;
        }
        func_0x0c1386ec(iVar1,0x2c706304,iVar3);
        (*pcRam200a19cc)(iVar3);
      }
      (*pcRam200a19cc)(iVar2);
    }
    iVar6 = aiStack_2c[0];
    if (((iVar5 != 0) || (func_0x0c06a1e0(iVar1), iStack_30 = iVar5, iVar6 == 0)) ||
       (iVar1 = func_0x0c2ff490(iVar6,uVar8), iVar1 == 0)) {
      (*pcRam200a19cc)(iVar6);
      goto LAB_0c1268bc;
    }
    func_0x0c2ffe00(iVar6);
  }
  else {
    iVar1 = func_0x0c131424(param_1,uVar8,&iStack_30,aiStack_2c);
    if (iVar1 == 0) {
      iVar5 = 0;
      goto LAB_0c1267a0;
    }
  }
LAB_0c126820:
  if ((iStack_30 != 0) && (iVar5 == 0)) {
    func_0x0c06a1e0();
  }
  (*pcRam200a19cc)(aiStack_2c[0]);
  func_0x0c12d600(param_1,0x2c654235,*(undefined4 *)(param_1 + 0x4d8));
LAB_0c1268bc:
  if (param_2 != 0) {
    if ((*(int *)(param_1 + 0x74) == 0) ||
       (*(int *)(*(int *)(param_1 + 0x74) + 0x68) != *(int *)(param_1 + 0x670))) {
      FUN_0c124184();
      *(undefined4 *)(param_1 + 0x670) = 0;
    }
  }
  func_0x0c13471a(param_1,2);
  return;
}


