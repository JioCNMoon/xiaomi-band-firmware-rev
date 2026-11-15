//  @ 0xc1f67f8  (thumb)

void FUN_0c1f67f8(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_38 [2];
  short sStack_36;
  undefined1 auStack_34 [2];
  short sStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == 2) {
    iVar10 = 0;
    sVar8 = 0;
    uStack_30 = *(undefined4 *)(param_1 + 0x50);
    uStack_2c = *(undefined4 *)(param_1 + 0x54);
    while( true ) {
      iVar11 = (&uStack_30)[iVar10];
      if (iVar11 != 0) {
        get_connect_state(iVar11,0);
        func_0x0c1b916c(iVar11,0x27d1);
        uVar3 = func_0x0c1ba7f6(iVar11,0);
        uVar4 = func_0x0c1ba802(iVar11,0);
        uVar5 = func_0x0c1ba810(iVar11,0);
        FUN_0c1d9f40(auStack_34,*(undefined4 *)(iVar10 * 4 + 0x2c68d9b0),uVar3,uVar4,uVar5,
                     (int)*(short *)(param_1 + 0x58),0);
        FUN_0c1d9f40(auStack_38,*(undefined4 *)(iVar11 + 0x24),uVar3,uVar4,uVar5,
                     (int)*(short *)(param_1 + 0x58),0);
        sVar2 = sStack_32;
        sVar1 = sStack_36;
        sVar6 = sStack_32;
        if (sStack_36 <= sStack_32) {
          sVar6 = sStack_36;
        }
        func_0x0c1baf58(iVar11,(int)*(short *)(param_1 + 0x58));
        sVar8 = sVar6 + sVar8;
        if (sVar2 < sVar1) {
          get_connect_state(iVar11,1);
        }
      }
      if (iVar10 != 0) break;
      iVar10 = 1;
    }
    if ((*(int *)(param_1 + 0x50) != 0) && (*(int *)(param_1 + 0x54) != 0)) {
      func_0x0c1bc8b8(*(int *)(param_1 + 0x54),*(int *)(param_1 + 0x50),0xd,0,2);
      sVar8 = sVar8 + 2;
    }
    iVar10 = (int)(short)(sVar8 + 0x10);
    if (iVar10 < 0x70) {
      iVar10 = 0x70;
    }
    func_0x0c1b916c(param_1,iVar10);
  }
  else if ((param_2 == 0) && (iVar10 = *(int *)(param_1 + 0x50), iVar10 != 0)) {
    iVar11 = *(int *)(param_1 + 0x54);
    sVar8 = *(short *)(param_1 + 0x1a) - *(short *)(param_1 + 0x16);
    if (iVar11 == 0) {
      sVar8 = sVar8 + 1;
    }
    else {
      sVar8 = (sVar8 + *(short *)(iVar11 + 0x16)) - *(short *)(iVar11 + 0x1a);
    }
    func_0x0c1bbaba(param_1,4);
    func_0x0c1bbaba(param_1,0x10);
    get_connect_state(iVar10,0);
    func_0x0c1b916c(iVar10,0x27d1);
    uVar3 = func_0x0c1ba7f6(iVar10,0);
    uVar4 = func_0x0c1ba802(iVar10,0);
    uVar5 = func_0x0c1ba810(iVar10,0);
    FUN_0c1d9f40(&uStack_30,*(undefined4 *)(iVar10 + 0x24),uVar3,uVar4,uVar5,
                 (int)*(short *)(param_1 + 0x58),0);
    iVar12 = (int)uStack_30._2_2_;
    iVar9 = (int)sVar8;
    iVar7 = iVar12;
    if (iVar9 <= iVar12) {
      iVar7 = iVar9;
    }
    func_0x0c1baf58(iVar10,(int)*(short *)(param_1 + 0x58),iVar7);
    func_0x0c44f120(iVar10,(int)*(short *)(param_1 + 0x58));
    if (iVar9 < iVar12) {
      get_connect_state(iVar10,1);
    }
    if (iVar11 != 0) {
      func_0x0c1bc8b8(iVar11,iVar10,0xd,0,2);
    }
  }
  return;
}


