//  @ 0xc234318  (thumb)

void FUN_0c234318(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iStack_c0;
  undefined *puStack_bc;
  undefined *puStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_74;
  undefined *puStack_70;
  undefined *puStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  if (param_1 == 0) {
    uVar6 = 0x2c77eb99;
  }
  else {
    sVar2 = func_0x0c1d7f7a(param_2);
    if (sVar2 == 0) {
      func_0x0c06b0e8(3,0x2c6a3761,0x2c6b1b91,0x2c6a4802);
      return;
    }
    if ((param_2 != 0) && (piVar8 = *(int **)(param_2 + 4), piVar8 != (int *)0x0)) {
      func_0x0c3be6bc(param_1,1);
      uVar6 = func_0x0c1bf09c(param_1);
      func_0x0c1bafe2(uVar6,2,0);
      func_0x0c1baf58(uVar6,0x150,0x27d1);
      uVar3 = func_0x0c1c13a8();
      func_0x0c1c2f3a(uVar6,uVar3,0);
      func_0x0c1c2faa(uVar6,0);
      func_0x0c1f0074(uVar6,0);
      uRam200cbad4 = uVar6;
      func_0x0c06b0e8(6,0x2c6a3879,0x2c6b1b91,0x2c6a4802,iRam200cb958,iRam200cb95c,*piVar8,piVar8[1]
                      ,cRam200cba75);
      if (cRam200cba75 == '\0') {
        if (piVar8[1] == iRam200cb95c && *piVar8 == iRam200cb958) {
          uVar7 = 1;
        }
        else {
          uVar7 = 0;
        }
      }
      else {
        uVar7 = 0;
      }
      if (param_3 == 0) {
        func_0x0c43aa30(uVar6,piVar8,&UNK_0c2ae609,param_2,&UNK_0c2ae635,param_2,uVar7 ^ 1);
      }
      else {
        func_0x0c43ad60(uVar6,piVar8,param_2,&UNK_0c2ae609);
      }
      if (uVar7 != 0) {
        cRam200cba75 = 0;
        return;
      }
      iVar4 = func_0x0c1bf09c(param_1);
      func_0x0c1bafe2(iVar4,2,0,0);
      func_0x0c1baf58(iVar4,0x150,0x1e0);
      uVar6 = func_0x0c1c13a8();
      func_0x0c1c2f3a(iVar4,uVar6,0);
      func_0x0c1c2faa(iVar4,0,0);
      func_0x0c1f0074(iVar4,0,0);
      func_0x0c435410(iVar4,0);
      cRam200cba75 = 0;
      iVar5 = func_0x0c1c073c(iVar4,2);
      func_0x0c1c11e4(iVar5,&UNK_0c2ae7d5);
      uVar6 = func_0x0c1bae32(iVar5,0);
      func_0x0c4349c0(&iStack_c0,0,0x4c);
      func_0x0c1d9218(&iStack_c0);
      uStack_98 = 0x18;
      uStack_94 = 300;
      puStack_bc = &UNK_0c2ae701;
      puStack_a4 = &UNK_0c258359;
      iStack_c0 = iVar5;
      uStack_a0 = uVar6;
      uStack_9c = uVar6;
      func_0x0c1dbb58(&iStack_c0);
      uVar1 = *(ushort *)(iVar5 + 0x36);
      func_0x0c4349c0(&iStack_74,0);
      func_0x0c1d9218(&iStack_74);
      uStack_4c = 0x8e;
      uStack_48 = 300;
      puStack_70 = &UNK_0c2ae729;
      puStack_58 = &UNK_0c258359;
      iStack_74 = iVar5;
      uStack_54 = (uint)uVar1;
      uStack_50 = (uint)uVar1;
      func_0x0c1dbb58(&iStack_74);
      func_0x0c4349c0(&iStack_74,0);
      func_0x0c1d9218(&iStack_74);
      uStack_4c = 10;
      uStack_48 = 300;
      puStack_70 = &UNK_0c2af361;
      puStack_58 = &UNK_0c258359;
      iStack_74 = iVar4;
      uStack_54 = uVar7;
      uStack_50 = uVar7;
      func_0x0c1dbb58(&iStack_74);
      return;
    }
    uVar6 = 0x2c79bcac;
  }
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a4802,uVar6);
  return;
}


