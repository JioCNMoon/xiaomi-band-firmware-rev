// FUN_0c57e148 @ 0xc57e148  (thumb)

void FUN_0c57e148(undefined4 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iStack_30;
  int iStack_2c;
  
  puVar3 = (undefined1 *)FUN_0c57a6ac();
  uVar1 = *puVar3;
  uVar2 = puVar3[1];
  uVar4 = FUN_0c567bec();
  uVar5 = FUN_0c567bf8();
  FUN_0c130d20(6,0x2cbde9c0,0x2cbde740,0x2cd3ae88,uVar1,uVar2,uVar4,uVar5);
  func_0x0c4c7cf8(param_1);
  iVar6 = FUN_0c57a5fc();
  if (*(int *)(iVar6 + 4) == 0) {
    uVar4 = func_0x0c4c7fa8(param_1);
    func_0x0c4c9280(uVar4,&UNK_0c63e4b5,0);
    func_0x0c4c8f40(uVar4,1);
    goto LAB_0c57e1a2;
  }
  uVar4 = func_0x0c4c7fa8(param_1);
  func_0x0c4c9280(uVar4,&UNK_0c63ebb1,0);
  func_0x0c4c8f40(uVar4,0x19);
  if (*(int *)(iVar6 + 4) == 0) goto LAB_0c57e1a2;
  uVar10 = 0;
  uVar12 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  do {
    while( true ) {
      iVar11 = uVar10 * 0x4a8 + *(int *)(iVar6 + 8);
      iVar7 = FUN_0c5fb604(iVar11);
      if (iVar7 == 0) break;
      iVar8 = func_0x0c4c7a40(0x4a8);
      func_0x0c4c89d0(iVar8,iVar11,0x4a8);
      FUN_0c130d20(6,0x2cbde9f4,0x2cbde740,0x2cd3afa8,iVar8);
      iStack_2c = func_0x0c4c7fa8(param_1);
      func_0x0c4c9280(iStack_2c,&UNK_0c63fc39,iVar8);
      func_0x0c4c8950(iStack_2c,&UNK_0c63e579,iVar8);
      func_0x0c4c8f40(iStack_2c,0x26);
      if ((((iVar8 != 0) && (*(char *)(iVar8 + 0x15) != '\0')) && (*(short *)(iVar8 + 0x16) != 0))
         && (*(int *)(iVar8 + 0x18) != 0)) {
        uVar4 = func_0x0c4c7fa8(param_1);
        func_0x0c4c9280(uVar4,&UNK_0c63f485,iVar8);
        func_0x0c4c8f40(uVar4,2);
      }
      uVar9 = *(uint *)(iVar6 + 4);
      uVar10 = uVar10 + 1;
      uVar12 = uVar12 + 1;
      iStack_30 = iVar7;
      if (uVar9 <= uVar10) goto LAB_0c57e224;
      if (uVar12 == 3) {
        if (iStack_2c == 0) goto LAB_0c57e1a2;
        goto LAB_0c57e2e6;
      }
    }
    uVar9 = *(uint *)(iVar6 + 4);
    uVar10 = uVar10 + 1;
  } while (uVar10 < uVar9);
LAB_0c57e224:
  if (iStack_30 == 0) {
LAB_0c57e234:
    if (uVar12 == 3) goto LAB_0c57e1a2;
    uVar9 = *(uint *)(iVar6 + 4);
  }
  else if (uVar12 != 0) {
    if (iStack_2c != 0) {
LAB_0c57e2e6:
      uRam2011d618 = func_0x0c4c7d68(iStack_2c);
      FUN_0c130d20(6,0x2cbdea20,0x2cbde740,0x2cd3afa8,uRam2011d618);
    }
    goto LAB_0c57e234;
  }
  if (uVar12 < uVar9) {
    uVar4 = func_0x0c4c7fa8(param_1);
    func_0x0c4c9280(uVar4,&UNK_0c63f095,0);
    func_0x0c4c8f40(uVar4,10);
  }
LAB_0c57e1a2:
  uVar4 = func_0x0c4c7fa8(param_1);
  func_0x0c4c9280(uVar4,&UNK_0c63e6a1,0);
  func_0x0c4c8f40(uVar4,2);
  uVar4 = func_0x0c4c7fa8(param_1);
  func_0x0c4c9280(uVar4,&UNK_0c63e045,0);
  func_0x0c4c8f40(uVar4,2);
  return;
}


