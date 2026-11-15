//  @ 0xc2d4a58  (thumb)

void FUN_0c2d4a58(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (cRam200d02c4 != '\0') {
    uVar1 = 6;
    uVar3 = 0x2c6e188e;
    uVar2 = 0x2c6de3f1;
LAB_0c2d4a6e:
    func_0x0c06b0e8(uVar1,uVar2,0x2c6e4987,uVar3);
    return;
  }
  FUN_0c2d448c(iRam200d01b0,param_1[3]);
  if ((*param_1 == 0) || (iVar4 = *(int *)(*param_1 + 4), iVar4 == 0)) {
    func_0x0c06b0e8(4,0x2c6e079c,0x2c6e4987,0x2c6e1807,0x2c79bcac);
    return;
  }
  if (cRam200d02c4 != '\0') {
    uVar1 = 4;
    uVar3 = 0x2c6e1807;
    uVar2 = 0x2c6e0813;
    goto LAB_0c2d4a6e;
  }
  cRam200d02c4 = 1;
  if (iRam200d01b0 == 0) {
    func_0x0c3bda96(*(undefined4 *)(iVar4 + 0x30),0x2c6dd07e);
    func_0x0c1c303a(*(undefined4 *)(iVar4 + 0x24),0xff666666,0);
    if (*(int *)(iVar4 + 0x38) != 0) {
      func_0x0c1c303a(*(int *)(iVar4 + 0x38),0xff666666,0);
    }
    iVar4 = *(int *)(iVar4 + 0x2c);
    if (iVar4 == 0) goto LAB_0c2d4ade;
    uVar1 = 0xff666666;
  }
  else {
    func_0x0c3bda96(*(undefined4 *)(iVar4 + 0x30),0x2c6dd05b);
    func_0x0c1c303a(*(undefined4 *)(iVar4 + 0x24),0xffffffff,0);
    if (*(int *)(iVar4 + 0x38) != 0) {
      func_0x0c1c303a(*(int *)(iVar4 + 0x38),0xffaaaaaa,0);
    }
    iVar4 = *(int *)(iVar4 + 0x2c);
    if (iVar4 == 0) goto LAB_0c2d4ade;
    uVar1 = 0xffaaaaaa;
  }
  func_0x0c1c303a(iVar4,uVar1,0);
LAB_0c2d4ade:
  FUN_0c2cfb40();
  uRam200d0214 = func_0x0c1da288(&UNK_0c34fbb5,300,0);
  return;
}


