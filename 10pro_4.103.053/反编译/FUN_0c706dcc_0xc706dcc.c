// FUN_0c706dcc @ 0xc706dcc  (thumb)

void FUN_0c706dcc(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  short sVar11;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  undefined2 uStack_38;
  
  FUN_0ca61a5c(1,auStack_90);
  FUN_0ca52f8c(auStack_90,auStack_80);
  *(short *)(param_1 + 0x42) = (short)param_2;
  *(char *)(param_1 + 0x44) = (char)param_3;
  *(undefined1 *)(param_1 + 0x45) = 1;
  func_0x0c596e18(auStack_54,0,0x2c);
  iStack_40 = param_2 + -0x76c;
  iStack_44 = param_3 + -1;
  uStack_48 = 1;
  FUN_0ca532a0(auStack_54);
  uVar5 = (uint)*(ushort *)(param_1 + 0x42);
  iVar4 = (int)*(char *)(param_1 + 0x44);
  *(undefined2 *)(param_1 + 0x46) = uStack_38;
  iVar1 = FUN_0c9090bc(uVar5);
  uVar2 = FUN_0c909004(uVar5,iVar4,1);
  uVar8 = iVar1 + uVar2;
  func_0x0c5968f0(*(undefined4 *)(param_1 + 0x34),0x40);
  if (uVar2 < uVar8) {
    iVar1 = param_1 + (uVar2 + 0x4c) * 4;
    uVar9 = uVar2;
    do {
      uVar6 = (1 - uVar2) + uVar9;
      uVar9 = uVar9 + 1;
      func_0x0c595ee0(iVar1,4,0x2cc8e008,uVar6 & 0xff);
      iVar1 = iVar1 + 4;
    } while (uVar9 < uVar8);
  }
  func_0x0c5968f0(*(undefined4 *)(param_1 + 0x34),0x40);
  iVar1 = 0;
  do {
    iVar10 = iVar1 + 1;
    func_0x0c595f90(*(undefined4 *)(param_1 + 0x34),iVar1,0x40);
    iVar1 = iVar10;
  } while (iVar10 != 7);
  func_0x0c5964b8(*(undefined4 *)(param_1 + 0x34),0x1d);
  if ((iVar4 == iStack_70 + 1) && (uVar5 == iStack_6c + 0x76cU)) {
    if (uVar2 != 0) {
      iVar10 = param_1 + 0x130;
      iVar1 = 7;
      do {
        func_0x0c595ee0(iVar10,4,0x2cc8e008,1);
        iVar7 = iVar1 + 1;
        func_0x0c595f90(*(undefined4 *)(param_1 + 0x34),iVar1,0x40);
        iVar10 = iVar10 + 4;
        iVar1 = iVar7;
      } while (iVar7 != uVar2 + 7);
joined_r0x0c707086:
      if ((iVar4 != iStack_70 + 1) || (uVar5 != iStack_6c + 0x76cU)) goto LAB_0c706ef6;
    }
    iVar4 = param_1 + 0x1bc;
    iVar1 = FUN_0ca4803c(iVar4);
    if (iVar1 < 0x1e) {
      if ((int)uVar8 < 0x23) {
        iVar10 = param_1 + (uVar8 + 0x4c) * 4;
        iVar1 = uVar8 + 7;
        do {
          func_0x0c596378(iVar10,param_1 + 0x1a0);
          iVar7 = iVar1 + 1;
          func_0x0c595f90(*(undefined4 *)(param_1 + 0x34),iVar1,0x40);
          iVar10 = iVar10 + 4;
          iVar1 = iVar7;
        } while (iVar7 != 0x2a);
      }
      iVar1 = 0x2a;
      do {
        func_0x0c595ee0(iVar4,4,0x2cc8e008,0);
        iVar10 = iVar1 + 1;
        func_0x0c595f90(*(undefined4 *)(param_1 + 0x34),iVar1,0x40);
        iVar4 = iVar4 + 4;
        iVar1 = iVar10;
      } while (iVar10 != 0x31);
    }
    else if ((int)uVar8 < 0x2a) {
      iVar10 = param_1 + (uVar8 + 0x4c) * 4;
      iVar1 = uVar8 + 7;
      do {
        func_0x0c596378(iVar10,iVar4);
        iVar7 = iVar1 + 1;
        func_0x0c595f90(*(undefined4 *)(param_1 + 0x34),iVar1,0x40);
        iVar10 = iVar10 + 4;
        iVar1 = iVar7;
      } while (iVar7 != 0x31);
    }
  }
  else {
    if (uVar2 != 0) {
      uVar9 = 0;
      iVar1 = param_1 + 0x130;
      do {
        func_0x0c595ee0(iVar1,4,0x2cc8e008,0);
        iVar10 = uVar9 + 7;
        uVar9 = uVar9 + 1;
        func_0x0c595f90(*(undefined4 *)(param_1 + 0x34),iVar10,0x40);
        iVar1 = iVar1 + 4;
      } while (uVar9 < uVar2);
      goto joined_r0x0c707086;
    }
LAB_0c706ef6:
    if ((int)uVar8 < 0x2a) {
      iVar4 = param_1 + (uVar8 + 0x4c) * 4;
      iVar1 = uVar8 + 7;
      do {
        func_0x0c595ee0(iVar4,4,0x2cc8e008,0);
        iVar10 = iVar1 + 1;
        func_0x0c595f90(*(undefined4 *)(param_1 + 0x34),iVar1,0x40);
        iVar4 = iVar4 + 4;
        iVar1 = iVar10;
      } while (iVar10 != 0x31);
    }
  }
  func_0x0c595e00(param_1 + 0x38c,0,0x31);
  func_0x0c5968f0(*(undefined4 *)(param_1 + 0x34),0x4f000);
  iVar1 = FUN_0c909004(*(undefined2 *)(param_1 + 0x42),(int)*(char *)(param_1 + 0x44),1);
  iVar4 = *(int *)(param_1 + 0x48);
  if (iVar4 == 0) {
    sVar11 = *(short *)(param_1 + 0x42);
  }
  else {
    uVar5 = (uint)*(ushort *)(param_1 + 0x4c);
    sVar11 = *(short *)(param_1 + 0x42);
    if (uVar5 != 0) {
      iVar10 = 0;
      uVar3 = *(undefined4 *)(param_1 + 0x34);
      do {
        iVar7 = iVar4 + iVar10 * 8;
        if ((*(short *)(iVar4 + iVar10 * 8) == sVar11) &&
           (*(char *)(iVar7 + 2) == *(char *)(param_1 + 0x44))) {
          uVar8 = (int)*(char *)(iVar7 + 3) + iVar1 + 6 & 0xffff;
          if (*(int *)(iVar7 + 4) == 0xfa4238) {
            func_0x0c595f90(uVar3,uVar8,0x1000);
            uVar5 = (uint)*(ushort *)(param_1 + 0x4c);
            sVar11 = *(short *)(param_1 + 0x42);
            uVar3 = *(undefined4 *)(param_1 + 0x34);
            goto LAB_0c706f72;
          }
          if (*(int *)(iVar7 + 4) != 0x4788ff) goto LAB_0c706f72;
          func_0x0c595f90(uVar3,uVar8,0x2000);
          uVar5 = (uint)*(ushort *)(param_1 + 0x4c);
          sVar11 = *(short *)(param_1 + 0x42);
          uVar3 = *(undefined4 *)(param_1 + 0x34);
          if (uVar5 <= (iVar10 + 1U & 0xffff)) goto LAB_0c706fca;
        }
        else {
LAB_0c706f72:
          if (uVar5 <= (iVar10 + 1U & 0xffff)) goto LAB_0c706fca;
        }
        iVar10 = iVar10 + 1;
        iVar4 = *(int *)(param_1 + 0x48);
      } while( true );
    }
  }
  uVar3 = *(undefined4 *)(param_1 + 0x34);
  if (*(short *)(param_1 + 0x3c) != sVar11) goto LAB_0c706fd2;
LAB_0c7070e2:
  if (*(char *)(param_1 + 0x44) == *(char *)(param_1 + 0x3e)) {
    func_0x0c595f90(uVar3,iVar1 + *(char *)(param_1 + 0x3f) + 6,0x4000);
    uVar3 = *(undefined4 *)(param_1 + 0x34);
  }
LAB_0c706fd2:
  iVar1 = 0xd;
  while( true ) {
    func_0x0c5967a0(uVar3,iVar1);
    iVar4 = FUN_0ca4803c();
    if (iVar4 == 1) break;
    iVar1 = iVar1 + -1;
    if (iVar1 == 6) goto LAB_0c706fee;
    uVar3 = *(undefined4 *)(param_1 + 0x34);
  }
  *(char *)(param_1 + 500) = (char)iVar1;
LAB_0c706fee:
  iVar1 = func_0x0c596220(*(undefined4 *)(param_1 + 0x34));
  if (iVar1 != 0xffff) {
    func_0x0c597120(*(undefined4 *)(param_1 + 0x34),uVar2 + 7);
  }
  func_0x0c596820(param_1);
  iVar1 = func_0x0c596478(param_1);
  if (iVar1 != 0) {
    iVar4 = 0;
    do {
      iVar10 = func_0x0c597210(param_1,iVar4);
      if (*(int *)(param_1 + 0x34) != iVar10) {
        func_0x0c596a48(iVar10,0x21,param_1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar1 != iVar4);
  }
  return;
LAB_0c706fca:
  if (*(short *)(param_1 + 0x3c) != sVar11) goto LAB_0c706fd2;
  goto LAB_0c7070e2;
}


