// FUN_0c458e60 @ 0xc458e60  (thumb)

void FUN_0c458e60(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar1 = func_0x0c4c8310();
  uVar2 = func_0x0c4c9578();
  iVar3 = func_0x0c4c81d8();
  if (iVar3 != 0) {
    iVar7 = 0;
    do {
      while (iVar4 = func_0x0c4c86e0(uVar2,iVar7), iVar1 == iVar4) {
        uVar5 = func_0x0c4c86e0(iVar4,0);
        uVar6 = func_0x0c4c86e0(iVar1,1);
        func_0x0c4c9288(uVar5,1);
        iVar7 = iVar7 + 1;
        func_0x0c4c9288(uVar6,1);
        if (iVar3 == iVar7) goto LAB_0c458ede;
      }
      uVar5 = func_0x0c4c86e0(iVar4,0);
      uVar6 = func_0x0c4c86e0(iVar4,1);
      func_0x0c4c8518(uVar5,1);
      iVar7 = iVar7 + 1;
      func_0x0c4c8518(uVar6,1);
    } while (iVar3 != iVar7);
  }
LAB_0c458ede:
  iVar3 = FUN_0c21bd2c(0x20110320);
  if (iVar3 == 0) {
    FUN_0c21bd0c(uRam20125700);
    FUN_0c223b84(0x20110320,&UNK_0c518d41,300,0,0,0);
  }
  FUN_0c454300(*(undefined1 *)(iVar1 + 0x18),0);
  FUN_0c4920b8();
  return;
}


