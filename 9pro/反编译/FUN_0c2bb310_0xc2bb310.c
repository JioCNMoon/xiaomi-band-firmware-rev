//  @ 0xc2bb310  (thumb)

void FUN_0c2bb310(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_6c;
  undefined *puStack_68;
  undefined *puStack_60;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  
  bRam200cf6b9 = *(byte *)(param_1 + 9);
  if ((*(int *)(param_1 + 4) == 0) || (func_0x0c4349f0(0x200cf6b0,param_1,0x14), bRam200cf6b9 != 0))
  {
LAB_0c2bb3ba:
    if (bRam200cf6b9 == 3) {
      if (iRam200cf61c == 0) {
        iRam200cf61c = func_0x0c1da288(&UNK_0c33b2e1,10000);
      }
      goto LAB_0c2bb3d4;
    }
  }
  else {
    iRam200cf5e8 = iRam200cf5e8 + 1;
    if ((iRam200cf5e8 == 1) && (*(int *)(iRam200cf69c + 0x1c) != 0)) {
      func_0x0c1d8710(*(int *)(iRam200cf69c + 0x1c),&UNK_0c333dfd);
      iVar1 = *(int *)(iRam200cf69c + 0x1c);
      if (*(int *)(iVar1 + 0x48) == -1) {
        iVar3 = *(int *)(iVar1 + 0x24);
      }
      else {
        iVar3 = *(int *)(iVar1 + 0x44);
      }
      func_0x0c1dbc38(iVar1,iVar3,0);
      uVar2 = (100 - iVar3) * 300;
      func_0x0c06b0e8(6,0x2c6d6c62,0x2c6d6c55,0x2c6d73b5,iVar3,uVar2);
      func_0x0c1d9218(&uStack_6c);
      if (999 < uVar2) {
        uVar2 = 1000;
      }
      uStack_44 = 100;
      uStack_6c = *(undefined4 *)(iRam200cf69c + 0x1c);
      puStack_68 = &UNK_0c333dfd;
      puStack_60 = &UNK_0c33b4e5;
      iStack_4c = iVar3;
      iStack_48 = iVar3;
      uStack_40 = uVar2;
      func_0x0c1dbb58(&uStack_6c);
      goto LAB_0c2bb3ba;
    }
  }
  if (iRam200cf61c != 0) {
    func_0x0c1d8698();
    iRam200cf61c = 0;
    func_0x0c06b0e8(6,0x2c6d6c91,0x2c6d9425,0x2c6d74fa);
  }
LAB_0c2bb3d4:
  if ((bRam200cf6b9 == 2) || (bRam200cf6b9 - 0x1b < 3)) {
    uRam200cf6b4 = 0;
    FUN_0c2bac44();
  }
  else if (*(int *)(iRam200cf69c + 0x14) == 0) {
    func_0x0c06b0e8(3,0x2c6d6cb3,0x2c6d9425,0x2c6d74fa);
  }
  else if (iRam200cf5e8 != 1) {
    func_0x0c46efdc();
  }
  return;
}


