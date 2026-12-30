// FUN_0c5e9f80 @ 0xc5e9f80  (thumb)

void FUN_0c5e9f80(void)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r10;
  undefined4 uVar4;
  
  do {
    iVar3 = 1;
    uVar2 = unaff_r4;
    while( true ) {
      unaff_r4 = FUN_0c408514();
      *(undefined1 *)(unaff_r7 + 6) = 0x22;
      iVar1 = *unaff_r10;
      *(undefined2 *)(unaff_r7 + 4) = 0x2222;
      *(undefined4 *)(iVar1 + iVar3 * 4) = unaff_r4;
      func_0x0c4c8cb8(unaff_r4,*(undefined4 *)(unaff_r7 + 4),0);
      uVar4 = *(undefined4 *)(*(int *)(*unaff_r6 + 0x54) + iVar3 * 4);
      iVar1 = func_0x0c4c9518(*(undefined4 *)(*unaff_r6 + 0x58),uVar4);
      if (iVar1 == 0) {
        FUN_0c408560(unaff_r4,0,uVar4,0);
        iRam201244e4 = iVar3;
      }
      else {
        FUN_0c408560(unaff_r4,0,uVar4);
      }
      uVar4 = FUN_0c408c60(unaff_r4);
      FUN_0c99f4cc(uRam201244e8,uVar4);
      func_0x0c4c83f0(uVar4,&UNK_0c6a9c91,7,iVar3);
      func_0x0c4c91b0(uVar4,4);
      if (iVar3 == 0) break;
      func_0x0c4c8ef0(unaff_r4,uVar2,0xe,0);
      iVar3 = iVar3 + 1;
      uVar2 = unaff_r4;
      if (*(int *)(*unaff_r6 + 0x50) <= iVar3) {
        return;
      }
    }
    func_0x0c4c8ef0(unaff_r4);
    if (*(int *)(*unaff_r6 + 0x50) < 2) {
      return;
    }
  } while( true );
}


