// FUN_0c49d538 @ 0xc49d538  (thumb)

void FUN_0c49d538(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r10;
  
  FUN_0c9a7260();
  func_0x0c4c8980(unaff_r7 + 4);
  iVar1 = FUN_0c31b204(0x2cbaaf70,unaff_r7 + 4,0x20);
  if ((iVar1 == 0) || (*(char *)(unaff_r7 + 4) == '\0')) {
    *(undefined4 *)(unaff_r10 + 4) = 0;
    *(undefined4 *)(unaff_r10 + 8) = 0x16;
  }
  else {
    iVar1 = FUN_0c13097c(unaff_r7 + 4,0x2cb343d8);
    if (iVar1 != 0) {
      uVar2 = FUN_0c12bcd8();
      *(undefined4 *)(unaff_r10 + 8) = uVar2;
    }
    iVar1 = FUN_0c13097c(0,0x2cc2b850);
    if (iVar1 != 0) {
      uVar2 = FUN_0c12bcd8();
      *(undefined4 *)(unaff_r10 + 4) = uVar2;
    }
  }
  FUN_0c48c1e4();
  uRam2011296c = 0;
  func_0x0c4c83f0(unaff_r5[1],&UNK_0c55d7b1,0,1);
  func_0x0c4c83f0(unaff_r5[2],&UNK_0c55d7b1,0,2);
  if (((char)unaff_r5[6] == '\x01') && (*unaff_r5 != 0)) {
    func_0x0c4c83f0(*unaff_r5,&UNK_0c55d7b1,0,3);
  }
  uRam20112964 = FUN_0c988474();
  func_0x0c4c8628(uRam20112964,0xa0,0x60);
  *(undefined2 *)unaff_r7 = 0x84ff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xd;
  FUN_0c988510(uRam20112964,*unaff_r7);
  func_0x0c4c9188(uRam20112964,5,0,0xfffffffd);
  FUN_0c9884ec(uRam20112964,0x2cbab218);
  func_0x0c4c83f0(uRam20112964,&UNK_0c55da6d,7,0);
  FUN_0c130d20(4,0x2cbab8f0,0x2cbab8e0,0x2cd24de8);
  FUN_0c9a7288();
  return;
}


