//  @ 0xc3cd6dc  (thumb)

void FUN_0c3cd6dc(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_60 [8];
  undefined2 uStack_58;
  undefined2 uStack_56;
  undefined1 uStack_54;
  undefined4 uStack_44;
  undefined1 auStack_40 [6];
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined4 uStack_32;
  undefined4 uStack_24;
  
  piVar3 = (int *)FUN_0c3ca5ac(0xffffffff);
  if (piVar3 == (int *)0x0) {
    return;
  }
  iVar9 = piVar3[0xb];
  if (iVar9 == 0) {
    return;
  }
  if ((*(byte *)(piVar3 + 6) & 3) == 1) {
    uVar2 = (undefined2)piVar3[5];
    uVar1 = *(undefined2 *)((int)piVar3 + 0x16);
    uVar7 = 0x2c74fece;
  }
  else {
    if (piVar3[8] == 0) {
      *(int *)(param_1 + 8) = iVar9;
      do {
        if ((code *)piVar3[0x19] != (code *)0x0) {
          iVar4 = (*(code *)piVar3[0x19])(piVar3,param_1 + 4);
          if (iVar4 != 0) {
            uVar8 = 0x2c750c21;
            uVar7 = 0x2c74ff16;
            goto LAB_0c3cd740;
          }
          break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
      if (*(char *)(param_1 + 0xc) != '6') {
        return;
      }
      if (uRam200d120e < 2) {
        return;
      }
      iVar4 = FUN_0c3ca5ac(0xfffffffe);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x2c) != 0)) {
        func_0x0c1bbaba(*(int *)(iVar4 + 0x2c),1);
      }
      iVar5 = FUN_0c3ca5ac(0xffffffff);
      FUN_0c3c8778();
      FUN_0c3c9fd0(iVar5,iVar9,1);
      FUN_0c3cd608(iVar5);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x2c) != 0)) {
        func_0x0c269430();
      }
      if (uRam200d120e == 0) {
        uVar8 = 0x2c750be4;
        uVar7 = 0x2c74ff44;
      }
      else {
        iVar6 = FUN_0c3ca5ac(0xffffffff);
        if ((iVar6 != 0) && (iVar10 = *(int *)(iVar6 + 0x2c), iVar10 != 0)) {
          FUN_0c3c8778();
          FUN_0c3c9fd0(iVar6,iVar10,1);
          iVar6 = func_0x0c1baf34(iVar9,0);
          FUN_0c3ba874(auStack_60);
          FUN_0c3ba874(auStack_40);
          uStack_44 = FUN_0c3ba840();
          uStack_24 = FUN_0c3ba840();
          if ((*(short *)(iVar4 + 0x1a) == 0) || (*(short *)(iVar4 + 0x1c) == 0)) {
            if (iVar6 == 1) {
              uStack_58 = 0xee;
            }
            else {
              uStack_58 = 0xff12;
            }
            uStack_56 = 0;
            uStack_54 = 3;
            FUN_0c3bb368(iVar10,&UNK_0c44a2f9,auStack_60);
            uStack_36 = 0xfeb0;
            if (iVar6 != 1) {
              uStack_36 = 0x150;
            }
            uStack_38 = 0;
            uStack_34 = 3;
            FUN_0c3bb530(iVar9,&UNK_0c44a0ad,auStack_40);
          }
          else {
            angleRange(iVar10,&UNK_0c44a2f9,auStack_60);
            if (*(short *)(iVar5 + 0x16) == 1) {
              uStack_3a = 0xcc;
            }
            else {
              uStack_3a = 0x33;
            }
            uStack_32 = *(undefined4 *)(iVar4 + 0x1a);
            FUN_0c3bb1dc(iVar9,&UNK_0c44a0ad,auStack_40);
          }
          border_post(uStack_44);
          border_post(uStack_24);
          return;
        }
        uVar8 = 0x2c750be4;
        uVar7 = 0x2c74ff5f;
      }
LAB_0c3cd740:
      func_0x0c06b0e8(4,uVar7,0x2c74ea2c,uVar8);
      return;
    }
    uVar2 = (undefined2)piVar3[5];
    uVar1 = *(undefined2 *)((int)piVar3 + 0x16);
    uVar7 = 0x2c74fef6;
  }
  func_0x0c06b0e8(6,uVar7,0x2c74ea2c,0x2c750c21,uVar1,uVar2);
  return;
}


