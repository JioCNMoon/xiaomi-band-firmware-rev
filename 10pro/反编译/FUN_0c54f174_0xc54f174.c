// FUN_0c54f174 @ 0xc54f174  (thumb)

void FUN_0c54f174(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  
  iVar1 = func_0x0c4c79e0();
  uVar2 = func_0x0c4c9578();
  uVar7 = 0;
  do {
    uVar3 = func_0x0c4c81d8(uVar2);
    if (uVar3 <= uVar7) {
      iVar1 = 0x198e;
LAB_0c54f1a4:
      iVar4 = FUN_0c543448();
      puVar5 = (undefined4 *)FUN_0c543448();
      uVar2 = FUN_0c543ee8(iVar1 + iVar4);
      *puVar5 = uVar2;
      piVar6 = (int *)FUN_0c543448();
      if (*piVar6 != 0) {
        FUN_0c543ca4();
      }
      return;
    }
    iVar4 = func_0x0c4c86e0(uVar2,uVar7);
    if (iVar1 == iVar4) {
      FUN_0c548d60(uVar7 & 0xff);
      iVar1 = (uVar7 & 0xffff) * 0x62 + 0x198e;
      goto LAB_0c54f1a4;
    }
    uVar7 = uVar7 + 1;
  } while( true );
}


