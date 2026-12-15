// FUN_0c4a9ee0 @ 0xc4a9ee0  (thumb)

int * FUN_0c4a9ee0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  if (*(code **)(*param_1 + 0x198) == (code *)0xc4a698d) {
    *(undefined1 *)(param_1 + 0x34) = 0;
  }
  else {
    (**(code **)(*param_1 + 0x198))();
  }
  puVar9 = (undefined4 *)param_1[0x30];
  iVar2 = param_1[0x2b];
  puVar1 = (undefined4 *)param_1[0x2f];
  while (puVar1 != puVar9) {
    puVar8 = puVar1 + 1;
    piVar5 = (int *)*puVar1;
    puVar1 = puVar8;
    if ((piVar5 != (int *)0x0) && (iVar2 != 0)) {
      iVar2 = param_1[0x2e];
      if (piVar5[0x2b] == 0) {
        iVar7 = func_0x0c595ff8();
        piVar5[0x2b] = iVar7;
        iVar6 = piVar5[0x2d];
        piVar5[0x2c] = param_1[0x2b];
        if ((int)((uint)*(byte *)(iVar6 + 0x30) << 0x1f) < 0) {
          iVar6 = *(int *)(iVar6 + 0x38);
        }
        else {
          iVar6 = iVar6 + 0x31;
        }
        func_0x0c595c90(iVar7,iVar6);
        if ((char)param_1[0x2a] != '\0') {
          (**(code **)(*piVar5 + 0xd8))(piVar5);
        }
      }
      iVar7 = piVar5[0x2d];
      if (iVar2 != 0) {
        uVar3 = FUN_0c3e23c8(iVar2 + 4);
        FUN_0c3e8020(iVar7,uVar3);
      }
      iVar6 = piVar5[0x2b] + 8;
      FUN_0c3e7f40(iVar6,iVar2 + 0x24,1);
      FUN_0c3e7f40(iVar6,iVar7 + 0x24,0);
      for (piVar4 = (int *)piVar5[8]; piVar4 != piVar5 + 7; piVar4 = (int *)piVar4[1]) {
        FUN_0c4a785c(param_1,piVar4[2],iVar7,iVar6);
      }
      iVar2 = param_1[0x2b];
    }
  }
  func_0x0c596758();
  FUN_0c4a7bf4(param_1);
  return param_1;
}


