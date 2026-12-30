// FUN_0c4ff4bc @ 0xc4ff4bc  (thumb)

void FUN_0c4ff4bc(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined *puStack_50;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined *puStack_3c;
  int *piStack_34;
  
  iVar2 = func_0x0c4c8ce8();
  iVar3 = func_0x0c4c9578();
  iVar4 = func_0x0c4c86d8(iVar3,0x2cd1ac18);
  if (iVar4 == 0) {
    iVar3 = iVar2;
  }
  func_0x0c4c79e0(param_1);
  piVar10 = *(int **)(iVar3 + 0x18);
  if (piVar10 == (int *)0x0) {
    FUN_0c130d20(3,0x2cbbf3c4,0x2cb7aa24,0x2cd2bf20);
    return;
  }
  puVar11 = (undefined4 *)piVar10[1];
  iVar4 = *piVar10;
  iVar9 = puVar11[7];
  FUN_0c4f7738(iVar9,iVar4);
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar4 = *(int *)(param_1 + 0xc);
  }
  iVar5 = func_0x0c4c8938(iVar2,1);
  if (iVar5 != 0) {
    iVar6 = FUN_0c4f7b6c(iVar9,iVar4);
    if (iVar6 != 0) {
      uVar7 = (**(code **)(iRam200eb688 + 0xc))(0x200d7c80);
      uVar8 = FUN_0c125c38(0x2cbbf3f4);
      uVar7 = defineProperties(uVar7,0);
      func_0x0c4c8980(auStack_4c,0,0x24);
      puStack_50 = &UNK_0c5bf261;
      puStack_3c = &UNK_0c5bf3e5;
      uStack_48 = uVar7;
      piStack_34 = piVar10;
      FUN_0c40a130(uVar7,5,0,uVar8,0,&puStack_50,2);
      func_0x0c4c8518(iVar2,1);
      return;
    }
    func_0x0c4c9288(iVar2,1);
  }
  bVar1 = *(byte *)(iVar9 + 4);
  uVar7 = func_0x0c4c9578(iVar3);
  FUN_0c4f8640(*puVar11,iVar9,iVar4,iVar5);
  if (iVar4 == 0x14) {
    FUN_0c4f8640(*puVar11,iVar9,0x15,iVar5);
    iVar3 = func_0x0c4c86d8(uVar7,0x2cdba28c);
  }
  else {
    if (iVar4 != 0x18) {
      if ((((iVar4 - 0x11U < 2) || (iVar4 == 0x35)) && (-1 < (int)((uint)bVar1 << 0x1f))) &&
         (iVar3 = func_0x0c4c86d8(uVar7,0x2cdba28c), iVar3 != 0)) {
        FUN_0c99d07c(uVar7);
      }
      goto LAB_0c4ff5bc;
    }
    FUN_0c5004f0();
    iVar3 = func_0x0c4c86d8(uVar7,0x2cdba28c);
  }
  if (iVar3 != 0) {
    FUN_0c501860(uVar7,piVar10);
  }
LAB_0c4ff5bc:
  FUN_0c4f8792(iVar9,iVar4,*puVar11);
  return;
}


