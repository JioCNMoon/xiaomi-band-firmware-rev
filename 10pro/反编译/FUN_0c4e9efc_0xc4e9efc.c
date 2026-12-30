// FUN_0c4e9efc @ 0xc4e9efc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4e9efc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uStack_4c;
  uint uStack_30;
  uint uStack_2c;
  
  iVar9 = *(int *)(param_2 + 4);
  func_0x0c4c8960(param_1,0x10);
  uStack_2c = uStack_2c & 0xff000000;
  func_0x0c4c8cb8(param_1,uStack_2c,0);
  uVar1 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar1,0x150,0x200007d1);
  uStack_30 = uStack_30 & 0xff000000;
  func_0x0c4c8cb8(uVar1,uStack_30,0);
  func_0x0c4c9188(uVar1,9,0,0);
  uVar2 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c9188(uVar2,2,0,8);
  func_0x0c4c7fa0(uVar2,0x2cbbc188);
  uVar3 = func_0x0c4c8f30(uVar1);
  FUN_0c3ff898(uVar3,0x2010d06c,0xff,0);
  func_0x0c4c8628(uVar3,0x144,0x200007d1);
  uVar4 = FUN_0c125c38(0x2cbbc1b4);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c9188(uVar3,2,0,0x98);
  func_0x0c4c8830(uVar3,2,0);
  iVar5 = FUN_0c988474(uVar1);
  FUN_0c988510(iVar5,0x4788ff);
  func_0x0c4c8628(iVar5,0x144,0x58);
  FUN_0c3ff898(iVar5,0x2010cf10,0xff,0);
  FUN_0c9885b4(iVar5,0xffffff);
  func_0x0c4c8ef0(iVar5,uVar3,0xe,0,0x18);
  uVar4 = FUN_0c125c38(0x2cbbc1cc);
  FUN_0c988688(iVar5,uVar4);
  func_0x0c4c83f0(iVar5,&UNK_0c5a9d6d,7,0);
  if ((*(int *)(iVar9 + 0x50) != 0) && (*(int *)(*(int *)(iVar9 + 0x50) + 8) == 0x32b)) {
    func_0x0c4c8960(uVar2,1);
    func_0x0c4c8960(uVar3,1);
    func_0x0c4c9188(iVar5,2,0,0x10);
  }
  iVar7 = *(int *)(param_2 + 4);
  uRam20115b94 = *(uint *)(*(int *)(iVar7 + 0x50) + 8);
  if (uRam20115b94 < 0x11) {
    if ((-0x141cb >> (uRam20115b94 & 0xff)) << 0x1f < 0) goto LAB_0c4ea054;
  }
  else if ((uRam20115b94 != 0xd0) && (uRam20115b94 != 0x144)) goto LAB_0c4ea054;
  iVar6 = FUN_0c988474(uVar1);
  FUN_0c988510(iVar6,0x222222);
  func_0x0c4c8628(iVar6,0x144,0x58);
  FUN_0c3ff898(iVar6,0x2010cf10,0xff,0);
  FUN_0c9885b4(iVar6,0xffffff);
  func_0x0c4c8ef0(iVar6,iVar5,0xe,0,8);
  uVar2 = FUN_0c125c38(_FUN_0c4ea298);
  FUN_0c988688(iVar6,uVar2);
  func_0x0c4c83f0(iVar6,&UNK_0c5a9eb5,7,0);
  iVar7 = *(int *)(param_2 + 4);
  uRam20115b94 = *(uint *)(*(int *)(iVar7 + 0x50) + 8);
  iVar5 = iVar6;
LAB_0c4ea054:
  if (((*(byte *)(iVar7 + 0x2b8) != 0) && (uRam20115b94 - 0x2c4 < 2)) ||
     ((iVar6 = iVar5, 1 < uRam20115b94 - 9 &&
      ((((1 < uRam20115b94 - 1000 && (1 < uRam20115b94 - 0x75)) && (uRam20115b94 != 0x2c6)) &&
       ((uRam20115b94 != 0x32b && (1 < *(byte *)(iVar7 + 0x2b8))))))))) {
    iVar6 = FUN_0c988474(uVar1);
    FUN_0c988510(iVar6,0x222222);
    func_0x0c4c8628(iVar6,0x144,0x58);
    FUN_0c3ff898(iVar6,0x2010cf10,0xff,0);
    FUN_0c9885b4(iVar6,0xffffff);
    func_0x0c4c8ef0(iVar6,iVar5,0xe,0,8);
    uVar8 = *(uint *)(*(int *)(*(int *)(param_2 + 4) + 0x50) + 8);
    if ((uVar8 < 0x11) && ((int)((0x16800U >> (uVar8 & 0xff)) << 0x1f) < 0)) {
      uVar2 = FUN_0c125c38(0x2cbbc1e0);
      FUN_0c988688(iVar6,uVar2);
    }
    else {
      uVar2 = FUN_0c125c38(0x2cbbc1f8);
      FUN_0c988688(iVar6,uVar2);
    }
    func_0x0c4c83f0(iVar6,&UNK_0c5a9e25,7,iVar9);
  }
  if (iVar6 != 0) {
    uVar1 = FUN_0c988474(uVar1);
    uStack_4c = CONCAT13(uStack_4c._3_1_,0x220000);
    uStack_4c = CONCAT22(uStack_4c._2_2_,0x2222);
    FUN_0c988510(uVar1,uStack_4c);
    func_0x0c4c8628(uVar1,0x144,0x58);
    FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
    FUN_0c9885b4(uVar1,0xffffff);
    func_0x0c4c8ef0(uVar1,iVar6,0xe,0,8);
    uVar2 = FUN_0c125c38(0x2cbbc210);
    FUN_0c988688(uVar1,uVar2);
    if (iRam20115b8c == 0) {
      func_0x0c4c8930(0x20115b34);
      iRam20115b8c = 0x20115b34;
      puRam20115b44 = &UNK_0c5a9c39;
      uRam20115b78 = 1;
    }
    uVar2 = func_0x0c4c86e0(uVar1,0);
    func_0x0c4c8bf8(uVar2,3);
    if ((*(int *)(iVar9 + 0x50) != 0) && (*(int *)(*(int *)(iVar9 + 0x50) + 8) == 0x32b)) {
      func_0x0c4c8ef0(uVar1,iVar6,0xe,0,8);
    }
    func_0x0c4c83f0(uVar1,&UNK_0c5a9c91,7,0);
  }
  return;
}


