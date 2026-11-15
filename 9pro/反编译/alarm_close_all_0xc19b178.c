// alarm_close_all @ 0xc19b178  (thumb)

void alarm_close_all(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *unaff_r4;
  int unaff_r5;
  undefined4 *puVar7;
  int iVar8;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  undefined4 *puVar9;
  int *unaff_r9;
  undefined2 unaff_r10;
  int unaff_r11;
  
  while( true ) {
    param_1 = param_1 + param_2;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_4 + unaff_r6 * 4);
    *(int **)(param_1 + 8) = unaff_r7 + 2;
    iVar4 = unaff_r6 * 0xc;
    *(undefined2 *)(param_1 + 0xc) = 4;
    unaff_r6 = unaff_r6 + 1;
    iVar5 = *unaff_r4 + iVar4;
    if ((int)((uint)*(byte *)(*unaff_r4 + iVar4) << 0x1f) < 0) {
      iVar5 = *(int *)(iVar5 + 8);
    }
    else {
      iVar5 = iVar5 + 1;
    }
    *(int *)(param_1 + 0x10) = iVar5;
    if ((uint)(unaff_r11 * (unaff_r4[1] - *unaff_r4 >> 2)) <= unaff_r6) break;
    *unaff_r7 = *unaff_r9 + unaff_r6 * 7;
    puVar2 = (undefined2 *)FUN_0c17fd9c(9);
    iVar5 = unaff_r7[0xb];
    *(undefined2 **)(iVar5 + unaff_r6 * 4) = puVar2;
    *puVar2 = unaff_r10;
    iVar4 = *(int *)(iVar5 + unaff_r6 * 4);
    unaff_r7[1] = iVar5;
    func_0x0c4349f0(iVar4 + 2,*unaff_r7,7);
    param_2 = unaff_r6 * 0x14;
    param_1 = unaff_r7[8];
    param_4 = unaff_r7[1];
    *(undefined1 *)(param_1 + param_2) = 0;
  }
  unaff_r7[4] = unaff_r7[8];
  *(short *)(unaff_r7 + 3) = (short)unaff_r5;
  widget_structure_update(unaff_r7 + 5,unaff_r5 * 0xef + 200);
  iVar4 = func_0x0c3b5020(4,6,unaff_r7 + 3,8);
  puVar9 = (undefined4 *)unaff_r7[0xc];
  for (puVar7 = (undefined4 *)unaff_r7[0xb]; puVar9 != puVar7; puVar7 = puVar7 + 1) {
    FUN_0c17fdac(*puVar7);
  }
  FUN_0c187518(unaff_r7 + 0xb);
  FUN_0c187518(unaff_r7 + 8);
  func_0x0c06b0e8(6,0x2c675402,0x2c674cc0,(unaff_r4[1] - *unaff_r4 >> 2) * -0x55555555);
  iVar8 = unaff_r4[1];
  for (iVar5 = *unaff_r4 + 1; iVar8 != iVar5 + -1; iVar5 = iVar5 + 0xc) {
    iVar6 = iVar5;
    if ((int)((uint)*(byte *)(iVar5 + -1) << 0x1f) < 0) {
      iVar6 = *(int *)(iVar5 + 7);
    }
    func_0x0c06b0e8(6,0x2c675414,0x2c674cc0,iVar6);
  }
  if (iVar4 == 0) {
    uVar1 = 3;
    uVar3 = 0x2c675459;
  }
  else {
    func_0x0c3b9cb4(*(undefined4 *)(unaff_r8 + 0x14),0xb,unaff_r7[5],iVar4);
    uVar1 = 7;
    uVar3 = 0x2c675423;
  }
  func_0x0c06b0e8(uVar1,uVar3,0x2c674cc0);
  FUN_0c187518(unaff_r7 + 5);
  return;
}


