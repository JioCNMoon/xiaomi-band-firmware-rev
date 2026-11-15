//  @ 0xc3d2878  (thumb)

void FUN_0c3d2878(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  
  if (param_3 != param_4) {
    *(short *)(unaff_r4 + 0x30) = (short)param_4;
    if (param_4 == 0x100) {
      func_0x0c1bbaba(*(undefined4 *)(unaff_r4 + 0x38),1);
      func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x34),1);
    }
    else {
      func_0x0c1bbaba(*(undefined4 *)(unaff_r4 + 0x38),1);
      func_0x0c1bbaba(*(undefined4 *)(unaff_r4 + 0x34),1);
      uVar1 = outline_opa(*(undefined4 *)(unaff_r4 + 0x38),4);
      iVar2 = func_0x0c1d998c(*(undefined4 *)(unaff_r4 + 0x2c),uVar1);
      iVar3 = unaff_r4 + 0x24;
      if (*(int *)(unaff_r4 + 0x2c) != iVar2) {
        func_0x0c1c1c88(iVar3);
        func_0x0c4349c0(iVar2,0,4);
        func_0x0c1e9be0(iVar3);
      }
      *(int *)(unaff_r4 + 0x2c) = iVar2;
      FUN_0c3bad90(*(undefined4 *)(unaff_r4 + 0x38),4,iVar3,iVar2);
      func_0x0c1e17d8(*(undefined4 *)(unaff_r4 + 0x34),iVar3);
      func_0x0c1def2c(*(undefined4 *)(unaff_r4 + 0x34),*(undefined2 *)(unaff_r4 + 0x30));
      func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),1,0);
      func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x38),1);
      func_0x0c1bbaba(*(undefined4 *)(unaff_r4 + 0x34),1);
    }
  }
  return;
}


