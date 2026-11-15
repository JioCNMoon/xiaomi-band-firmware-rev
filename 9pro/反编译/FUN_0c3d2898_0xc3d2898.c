//  @ 0xc3d2898  (thumb)

void FUN_0c3d2898(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int iVar5;
  short *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  
  if (unaff_r6 == *unaff_r10) {
    sVar1 = *unaff_r8;
    if (*(short *)(unaff_r4 + 0x30) != sVar1) {
      *(short *)(unaff_r4 + 0x30) = sVar1;
      if (sVar1 == 0x100) {
        func_0x0c1bbaba(*(undefined4 *)(unaff_r4 + 0x38),1);
        func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x34),1);
      }
      else {
        func_0x0c1bbaba(*(undefined4 *)(unaff_r4 + 0x38),1);
        func_0x0c1bbaba(*(undefined4 *)(unaff_r4 + 0x34),1);
        uVar3 = outline_opa(*(undefined4 *)(unaff_r4 + 0x38),4);
        iVar2 = func_0x0c1d998c(*(undefined4 *)(unaff_r4 + 0x2c),uVar3);
        iVar5 = unaff_r4 + 0x24;
        if (*(int *)(unaff_r4 + 0x2c) != iVar2) {
          func_0x0c1c1c88(iVar5);
          func_0x0c4349c0(iVar2,0,4);
          func_0x0c1e9be0(iVar5);
        }
        *(int *)(unaff_r4 + 0x2c) = iVar2;
        FUN_0c3bad90(*(undefined4 *)(unaff_r4 + 0x38),4,iVar5,iVar2);
        func_0x0c1e17d8(*(undefined4 *)(unaff_r4 + 0x34),iVar5);
        func_0x0c1def2c(*(undefined4 *)(unaff_r4 + 0x34),*(undefined2 *)(unaff_r4 + 0x30));
        func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),1,0);
        func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x38),1);
        func_0x0c1bbaba(*(undefined4 *)(unaff_r4 + 0x34),1);
      }
    }
  }
  else if ((unaff_r6 == *unaff_r9) && (unaff_r5[1] == *unaff_r5)) {
    puVar4 = *(undefined4 **)(unaff_r4 + 0x50);
    if (unaff_r8 == (short *)0x0) {
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      uVar3 = 0x2c751aa7;
    }
    else {
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      uVar3 = 0x2c751a9a;
    }
    func_0x0c3eac90(*puVar4,uVar3);
  }
  return;
}


