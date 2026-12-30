// FUN_0c4c78e0 @ 0xc4c78e0  (thumb)

void FUN_0c4c78e0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  func_0x0c4c8980(*(undefined4 *)(unaff_r4 + 0x10),0,*(undefined4 *)(unaff_r4 + 0x14));
  uVar2 = *(undefined4 *)(unaff_r6 + 4);
  cVar1 = *(char *)(unaff_r6 + 8);
  *(undefined4 *)(unaff_r4 + 0x18) = uVar2;
  *(undefined2 *)(unaff_r4 + 0x30) = 0;
  if (cVar1 == '\0') {
    uVar2 = FUN_0c9e5078(uVar2,*(undefined4 *)(unaff_r6 + 0xc),&UNK_0c5854a5,0x20114328);
    *(undefined4 *)(unaff_r4 + 0x28) = uVar2;
    iVar3 = *(int *)(unaff_r5 + 0x1c);
  }
  else {
    uVar2 = MOVE_REL(uVar2,*(undefined4 *)(unaff_r6 + 0xc),&UNK_0c5854a5,0x20114328);
    *(undefined4 *)(unaff_r4 + 0x28) = uVar2;
    iVar3 = *(int *)(unaff_r5 + 0x1c);
  }
  *(int *)(unaff_r5 + 0x1c) = iVar3 + 1;
  if (iRam20114304 == 0) {
    iRam20114304 = func_0x0c4c7ed0(&UNK_0c58638d,1000,0);
    func_0x0c4c7ba8();
    FUN_0c981450(0xf0005,&UNK_0c5850e9,0,0);
    FUN_0c981450(0xf0001,&UNK_0c5850b5,0,0);
    return;
  }
  return;
}


