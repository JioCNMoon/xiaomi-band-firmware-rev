// FUN_0c43a6b8 @ 0xc43a6b8  (thumb)

void FUN_0c43a6b8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_34;
  int aiStack_30 [3];
  undefined *puStack_24;
  undefined *puStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  iVar2 = func_0x0c4c8310();
  FUN_0c9aea98(*(undefined4 *)(iVar2 + 0x30));
  func_0x0c4c8960(*(undefined4 *)(iVar2 + 0xc),1);
  func_0x0c4c8960(*(undefined4 *)(iVar2 + 8),1);
  func_0x0c4c91b0(*(undefined4 *)(iVar2 + 4),1);
  func_0x0c4c91b0(*(undefined4 *)(iVar2 + 0x10),1);
  iVar3 = FUN_0c43a138();
  if (*(char *)(iVar3 + 0x4e0) != '\0') {
    func_0x0c4c7ea0(*(undefined4 *)(iVar2 + 4),0x5d,0x80);
    uStack_34 = CONCAT13(uStack_34._3_1_,0x220000);
    uStack_34 = CONCAT22(uStack_34._2_2_,0x2222);
    func_0x0c4c8cb8(*(undefined4 *)(iVar2 + 4),uStack_34,0x80);
    func_0x0c4c9288(*(undefined4 *)(iVar2 + 4),0x80);
  }
  FUN_0c141fe0(1,aiStack_30);
  iVar1 = aiStack_30[2] / 1000000;
  iVar3 = aiStack_30[0] * 1000;
  iVar4 = FUN_0c43a138();
  iVar6 = *(int *)(iVar4 + 8);
  iVar4 = FUN_0c43a138();
  *(int *)(iVar4 + 8) = (iVar3 + iVar1) - iVar6;
  puVar5 = (undefined1 *)FUN_0c43a138();
  *puVar5 = 2;
  uVar7 = (uint)bRam2010f9a0;
  if (uVar7 != 2) {
    if (uVar7 == 0) {
      aiStack_30[2] = 0x2cb94a84;
      aiStack_30[0] = 0x200000;
      aiStack_30[1] = 3;
      puStack_24 = &UNK_0c4c3319;
      puStack_20 = &UNK_0c4c32ed;
      uStack_1c = uVar7;
      uStack_18 = uVar7;
      uStack_14 = uVar7;
      Waitobj(aiStack_30);
    }
    bRam2010f9a0 = 2;
  }
  func_0x0c4c7ba8(*(undefined4 *)(iVar2 + 0x28));
  if (iRam2010f9a4 != 0) {
    FUN_0c43a234();
  }
  LOG10E(0xd);
  return;
}


