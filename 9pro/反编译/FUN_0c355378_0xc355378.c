// FUN_0c355378 @ 0xc355378  (thumb)

undefined4 FUN_0c355378(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  
  FUN_0c064b8a(0x2c7071bf,0x2f4,0);
  FUN_0c064b8a(0x2c70a019,0x90,0);
  iVar2 = 0xc355404;
  iVar4 = -0x2dfee9bf;
  if (0x2c83e1be < (uint)(extraout_r1 << 4)) {
    iVar2 = FUN_0c355134();
  }
  iVar1 = extraout_r1 * -0x10;
  iVar5 = iVar1 + -0x17b0801;
  *(int *)(iVar2 + 0x24) = iVar5;
  if ((uint)(iVar5 - iVar4) < 0x10) {
    iVar2 = FUN_0c35538c();
  }
  uVar3 = FUN_0c47021c(*(undefined4 *)(iVar2 + 0x10));
  *(undefined2 *)(iVar1 + -0x17b0803) = 4;
  if (extraout_r1 == 0) {
    *(undefined4 *)(iVar1 + -0x17b0809) = 0;
  }
  else {
    iVar2 = FUN_0c354860(uVar3,extraout_r1 * 0x10);
    *(int *)(iVar1 + -0x17b0809) = iVar2;
    for (; iVar5 != -0x17b0801; iVar5 = iVar5 + 0x10) {
      FUN_0c469c54(iVar2,iVar5);
      iVar2 = iVar2 + 0x10;
    }
  }
  *(int *)(iVar1 + -0x17b0811) = extraout_r1;
  *(int *)(iVar1 + -0x17b080d) = extraout_r1;
  return 1;
}


