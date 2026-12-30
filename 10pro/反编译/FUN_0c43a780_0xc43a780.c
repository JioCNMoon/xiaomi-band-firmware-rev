// FUN_0c43a780 @ 0xc43a780  (thumb)

void FUN_0c43a780(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r5;
  int unaff_r7;
  
  func_0x0c4c7ea0(param_1,0x5d,0x80);
  *(undefined1 *)(unaff_r7 + 6) = 0x22;
  *(undefined2 *)(unaff_r7 + 4) = 0x2222;
  func_0x0c4c8cb8(*(undefined4 *)(unaff_r5 + 4),*(undefined4 *)(unaff_r7 + 4),0x80);
  func_0x0c4c9288(*(undefined4 *)(unaff_r5 + 4),0x80);
  FUN_0c141fe0(1,unaff_r7 + 8);
  iVar4 = *(int *)(unaff_r7 + 0x10);
  iVar3 = *(int *)(unaff_r7 + 8);
  iVar1 = FUN_0c43a138();
  iVar5 = *(int *)(iVar1 + 8);
  iVar1 = FUN_0c43a138();
  *(int *)(iVar1 + 8) = (iVar3 * 1000 + iVar4 / 1000000) - iVar5;
  puVar2 = (undefined1 *)FUN_0c43a138();
  *puVar2 = 2;
  if (cRam2010f9a0 != '\x02') {
    if (cRam2010f9a0 == '\0') {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(undefined4 *)(unaff_r7 + 0x10) = 0x2cb94a84;
      *(undefined4 *)(unaff_r7 + 8) = 0x200000;
      *(undefined4 *)(unaff_r7 + 0xc) = 3;
      *(undefined **)(unaff_r7 + 0x14) = &UNK_0c4c3319;
      *(undefined **)(unaff_r7 + 0x18) = &UNK_0c4c32ed;
      Waitobj(unaff_r7 + 8);
    }
    cRam2010f9a0 = '\x02';
  }
  func_0x0c4c7ba8(*(undefined4 *)(unaff_r5 + 0x28));
  if (iRam2010f9a4 != 0) {
    FUN_0c43a234();
  }
  LOG10E(0xd);
  return;
}


