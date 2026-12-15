// FUN_0c808b2c @ 0xc808b2c  (thumb)

void FUN_0c808b2c(undefined2 *param_1,undefined2 *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  func_0x0c596e18(param_1,0,0x38);
  if (*(int *)(param_2 + 8) != 0) {
    iVar2 = func_0x0c5975d8();
    iVar2 = func_0x0c596660(iVar2 + 1);
    *(int *)(param_1 + 8) = iVar2;
    if (iVar2 == 0) goto LAB_0c808c9a;
    uVar6 = *(undefined4 *)(param_2 + 8);
    iVar3 = func_0x0c5975d8(uVar6);
    func_0x0c596958(iVar2,uVar6,iVar3 + 1);
  }
  if ((ushort)param_2[0x14] != 0) {
    iVar2 = func_0x0c596660((uint)(ushort)param_2[0x14] * 0xc);
    *(int *)(param_1 + 0x16) = iVar2;
    if (iVar2 == 0) goto LAB_0c808c9a;
    func_0x0c596e18(iVar2,0,(uint)(ushort)param_2[0x14] * 0xc);
    sVar1 = param_2[0x14];
    param_1[0x14] = sVar1;
    if (sVar1 != 0) {
      iVar2 = 0;
      iVar3 = 0;
      do {
        if (*(int *)(*(int *)(param_2 + 0x16) + iVar2 + 4) == 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x16) + iVar2 + 4) = 0;
        }
        else {
          iVar4 = func_0x0c5975d8();
          iVar5 = *(int *)(param_1 + 0x16);
          uVar6 = func_0x0c596660(iVar4 + 1);
          *(undefined4 *)(iVar5 + iVar2 + 4) = uVar6;
          iVar4 = *(int *)(*(int *)(param_1 + 0x16) + iVar2 + 4);
          if (iVar4 == 0) goto LAB_0c808c9a;
          uVar6 = *(undefined4 *)(*(int *)(param_2 + 0x16) + iVar2 + 4);
          iVar5 = func_0x0c5975d8(uVar6);
          func_0x0c596958(iVar4,uVar6,iVar5 + 1);
        }
        *(undefined1 *)(*(int *)(param_1 + 0x16) + iVar2 + 1) =
             *(undefined1 *)(*(int *)(param_2 + 0x16) + iVar2 + 1);
        iVar3 = iVar3 + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x16) + iVar2) =
             *(undefined1 *)(*(int *)(param_2 + 0x16) + iVar2);
        *(undefined1 *)(*(int *)(param_1 + 0x16) + iVar2 + 8) =
             *(undefined1 *)(*(int *)(param_2 + 0x16) + iVar2 + 8);
        *(undefined1 *)(*(int *)(param_1 + 0x16) + iVar2 + 9) =
             *(undefined1 *)(*(int *)(param_2 + 0x16) + iVar2 + 9);
        iVar2 = iVar2 + 0xc;
      } while (iVar3 < (int)(uint)(ushort)param_2[0x14]);
    }
  }
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)((int)param_1 + 3) = *(undefined1 *)((int)param_2 + 3);
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  *(undefined1 *)((int)param_1 + 5) = *(undefined1 *)((int)param_2 + 5);
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  *(undefined1 *)((int)param_1 + 7) = *(undefined1 *)((int)param_2 + 7);
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  param_1[5] = param_2[5];
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0xc);
  *(undefined1 *)((int)param_1 + 0x19) = *(undefined1 *)((int)param_2 + 0x19);
  *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 0xd);
  uVar6 = *(undefined4 *)(param_2 + 0x12);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x12) = uVar6;
  *(undefined1 *)((int)param_1 + 0x17) = *(undefined1 *)((int)param_2 + 0x17);
  *(undefined1 *)((int)param_1 + 0xd) = *(undefined1 *)((int)param_2 + 0xd);
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_2 + 0xb);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 10);
  *(undefined1 *)((int)param_1 + 0x15) = *(undefined1 *)((int)param_2 + 0x15);
  if (*(int *)(param_2 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    iVar2 = *(int *)(param_2 + 0x1a);
  }
  else {
    iVar2 = func_0x0c5975d8();
    iVar2 = func_0x0c596660(iVar2 + 1);
    *(int *)(param_1 + 0x18) = iVar2;
    if (iVar2 == 0) goto LAB_0c808c9a;
    uVar6 = *(undefined4 *)(param_2 + 0x18);
    iVar3 = func_0x0c5975d8(uVar6);
    func_0x0c596958(iVar2,uVar6,iVar3 + 1);
    iVar2 = *(int *)(param_2 + 0x1a);
  }
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x1a) = 0;
    return;
  }
  iVar2 = func_0x0c596660(0x20);
  *(int *)(param_1 + 0x1a) = iVar2;
  if (iVar2 == 0) {
LAB_0c808c9a:
    FUN_0c808a84(param_1);
    func_0x0c596e18(param_1,0,0x38);
    FUN_0ca4ef40(3,0,0x2ccab4f4,0x2ccab48c,0x2cdeab10);
    return;
  }
  func_0x0c596e18(iVar2,0,0x20);
  **(undefined2 **)(param_1 + 0x1a) = **(undefined2 **)(param_2 + 0x1a);
  if (*(int *)(*(int *)(param_2 + 0x1a) + 4) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x1a) + 4) = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1a);
    uVar6 = func_0x0c596660(2);
    *(undefined4 *)(iVar2 + 4) = uVar6;
    if (*(undefined2 **)(*(int *)(param_1 + 0x1a) + 4) == (undefined2 *)0x0) goto LAB_0c808c9a;
    **(undefined2 **)(*(int *)(param_1 + 0x1a) + 4) =
         **(undefined2 **)(*(int *)(param_2 + 0x1a) + 4);
  }
  *(undefined1 *)(*(int *)(param_1 + 0x1a) + 8) = *(undefined1 *)(*(int *)(param_2 + 0x1a) + 8);
  *(undefined4 *)(*(int *)(param_1 + 0x1a) + 0xc) = *(undefined4 *)(*(int *)(param_2 + 0x1a) + 0xc);
  *(undefined1 *)(*(int *)(param_1 + 0x1a) + 0x10) =
       *(undefined1 *)(*(int *)(param_2 + 0x1a) + 0x10);
  *(undefined2 *)(*(int *)(param_1 + 0x1a) + 0x12) =
       *(undefined2 *)(*(int *)(param_2 + 0x1a) + 0x12);
  if (*(int *)(*(int *)(param_2 + 0x1a) + 0x14) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x1a) + 0x14) = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1a);
    uVar6 = func_0x0c596660(4);
    *(undefined4 *)(iVar2 + 0x14) = uVar6;
    if (*(undefined4 **)(*(int *)(param_1 + 0x1a) + 0x14) == (undefined4 *)0x0) goto LAB_0c808c9a;
    **(undefined4 **)(*(int *)(param_1 + 0x1a) + 0x14) =
         **(undefined4 **)(*(int *)(param_2 + 0x1a) + 0x14);
  }
  *(undefined1 *)(*(int *)(param_1 + 0x1a) + 0x18) =
       *(undefined1 *)(*(int *)(param_2 + 0x1a) + 0x18);
  *(undefined4 *)(*(int *)(param_1 + 0x1a) + 0x1a) =
       *(undefined4 *)(*(int *)(param_2 + 0x1a) + 0x1a);
  return;
}


