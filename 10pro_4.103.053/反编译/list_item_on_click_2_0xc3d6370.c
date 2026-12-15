// list_item_on_click_2 @ 0xc3d6370  (thumb)

void list_item_on_click_2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int aiStack_90 [8];
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined1 *puStack_1c;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    return;
  }
  iVar1 = func_0x0c596898(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 0x30) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
    puStack_1c = &stack0xfffffff8;
    FUN_0ca4ef74(4,0x2cc17e8c);
    return;
  }
  func_0x0c597290(iVar1,9,0,0);
  func_0x0c596cf0(*(undefined4 *)(param_1 + 0x30),0x4000);
  func_0x0c596cf0(*(undefined4 *)(param_1 + 0x30),0x40000);
  func_0x0c596f98(*(undefined4 *)(param_1 + 0x30),2);
  func_0x0c596210(*(undefined4 *)(param_1 + 0x30),1);
  func_0x0c596708(*(undefined4 *)(param_1 + 0x30),0xff,0);
  func_0x0c596930(*(undefined4 *)(param_1 + 0x30),*(int *)(param_1 + 0x18) + 0x18,0);
  uVar2 = func_0x0c595ff8(*(undefined4 *)(param_1 + 0x30));
  if ((int)((uint)*(byte *)(param_1 + 0x1c) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x24);
  }
  else {
    iVar1 = param_1 + 0x1d;
  }
  func_0x0c595c90(uVar2,iVar1);
  aiStack_90[0] = func_0x0c596100(*(undefined4 *)(param_1 + 4),0,1);
  *(int *)(param_1 + 8) = aiStack_90[0];
  aiStack_90[0] = func_0x0c596100(*(undefined4 *)(param_1 + 4),0,2);
  *(int *)(param_1 + 0xc) = aiStack_90[0];
  iVar1 = func_0x0c596bf8(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 8));
  uVar5 = FUN_0ca9d338(*(undefined4 *)(param_1 + 8));
  FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0xcccccccd,0x3feccccc);
  iVar3 = FUN_0ca9d96c();
  iVar4 = func_0x0c596100(*(undefined4 *)(param_1 + 0x30),0,0x12);
  aiStack_90[0] = iVar4;
  aiStack_90[0] = func_0x0c596100(*(undefined4 *)(param_1 + 0x30),0,0x13);
  if (iVar4 + aiStack_90[0] + iVar1 < iVar3) {
    func_0x0c596480(*(undefined4 *)(param_1 + 0x30),1);
  }
  else {
    func_0x0c5964c0(*(undefined4 *)(param_1 + 0x30),iVar3);
    func_0x0c596480(*(undefined4 *)(param_1 + 0x30),2);
  }
  func_0x0c595d30(aiStack_90);
  aiStack_90[0] = *(int *)(param_1 + 0x30);
  uStack_5c = 0x177;
  if (0x177 < *(uint *)(param_1 + 0x28)) {
    iStack_58 = 0x177 - *(uint *)(param_1 + 0x28);
  }
  aiStack_90[1] = 0xc3d6305;
  uStack_70 = 0x1c05dc21;
  uStack_68 = 0x437f0000;
  uStack_64 = 0xcf000000;
  uStack_60 = 0;
  func_0x0c597680(aiStack_90);
  return;
}


