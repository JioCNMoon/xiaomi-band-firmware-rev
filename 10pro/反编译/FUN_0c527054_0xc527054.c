// FUN_0c527054 @ 0xc527054  (thumb)

void FUN_0c527054(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c3ff490();
  if (iVar1 != 0) {
    func_0x0c4c83f0(param_1,&UNK_0c5e7261,4,0);
  }
  iVar1 = 0;
  do {
    iVar2 = FUN_0c404c68();
    if (iVar2 == 1) {
LAB_0c5270d2:
      iVar3 = FUN_0c9849c0();
      iVar2 = iVar1;
      if (iVar3 == 0) goto LAB_0c527080;
      if (iVar1 < 3) {
        FUN_0c3ff490();
        goto LAB_0c52708c;
      }
    }
    else {
      iVar2 = iVar1;
      if (iVar1 == 3) {
        iVar3 = FUN_0c404c68();
        iVar1 = 4;
        iVar2 = 4;
        if (iVar3 == 1) goto LAB_0c5270d2;
      }
LAB_0c527080:
      iVar3 = FUN_0c3ff490();
      iVar1 = iVar2;
      if (((iVar3 == 0) || (1 < iVar2 - 3U)) || (4 < iRam20118f30)) {
LAB_0c52708c:
        uVar4 = FUN_0c408514(param_1);
        FUN_0c408560(uVar4,0,*(undefined4 *)(iVar1 * 4 + 0x20118f60),0,0,0,10);
        func_0x0c4c83f0(uVar4,&UNK_0c5e72ad,4,iVar1);
        *(undefined4 *)(iVar1 * 4 + 0x20118f48) = uVar4;
        iVar2 = iVar1;
      }
    }
    iVar1 = iVar2 + 1;
    if (iVar1 == 5) {
      return;
    }
  } while( true );
}


