// FUN_0c430eec @ 0xc430eec  (thumb)

void FUN_0c430eec(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_60 [64];
  
  puVar1 = (undefined4 *)func_0x0c4c8310();
  iRam2010f088 = FUN_0c99c7e0(*puVar1);
  iRam2010f088 = iRam2010f088 + 1;
  iVar6 = 1;
  iVar5 = 2000;
  iVar7 = iRam2010f088;
  while (iVar7 != 0) {
    while( true ) {
      iVar2 = FUN_0c42fd10(iVar5);
      iVar4 = *(int *)(iVar2 * 0x34 + 0x200cf924);
      if (iVar7 < iVar4) break;
      iVar7 = iVar7 - iVar4;
      iVar5 = iVar5 + 1;
      if (iVar7 == 0) goto LAB_0c430f42;
    }
    iVar2 = *(int *)((iVar2 * 0xd + iVar6) * 4 + 0x200cf924);
    iVar4 = iVar7 - iVar2;
    if (iVar7 < iVar2) break;
    iVar6 = iVar6 + 1;
    iVar7 = iVar4;
    if (iVar6 == 0xd) {
      iVar6 = 1;
      iVar5 = iVar5 + 1;
    }
  }
LAB_0c430f42:
  func_0x0c4c8980(auStack_60,0,0x40);
  uVar3 = FUN_0c125c38(uRam2cd1a5fc);
  FUN_0c12a8bc(auStack_60,0x40,uVar3,iVar5,iVar6);
  iVar6 = *(int *)(puVar1[1] + 0x38);
  iVar7 = func_0x0c4c9518(*(undefined4 *)(iVar6 + 0x34),auStack_60);
  if (iVar7 == 0) {
    return;
  }
  func_0x0c4c9490(iVar6,auStack_60);
  return;
}


