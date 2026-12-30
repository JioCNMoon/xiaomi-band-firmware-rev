// FUN_0c39f14e @ 0xc39f14e  (thumb)

void FUN_0c39f14e(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  byte bStack_24;
  undefined1 auStack_23 [7];
  undefined1 *puStack_1c;
  
  if (0 < *(short *)(param_1 + 0x24a)) {
    iVar4 = FUN_0c1c427c(*(undefined4 *)(param_1 + 0x240),0,0x57);
    iVar4 = (int)*(short *)(param_1 + 0x24a) - (int)*(short *)(iVar4 + 8);
    click_img(*(undefined4 *)(param_1 + 0x240),(int)(short)iVar4,0);
    iVar4 = iVar4 >> 1;
    FUN_0c1c2eea(*(undefined4 *)(param_1 + 0x240),iVar4,0);
    FUN_0c1c2efa(*(undefined4 *)(param_1 + 0x240),iVar4,0);
  }
  if (0 < *(short *)(param_1 + 0x248)) {
    sVar3 = FUN_0c1c427c(*(undefined4 *)(param_1 + 0x240),0,0x59);
    iVar4 = FUN_0c1c427c(*(undefined4 *)(param_1 + 0x240),0,0x57);
    sVar1 = *(short *)(iVar4 + 8);
    sVar2 = *(short *)(param_1 + 0x248);
    iVar4 = FUN_0c418608(*(undefined4 *)(param_1 + 0x240));
    iVar5 = FUN_0c4185f8(*(undefined4 *)(param_1 + 0x240));
    iVar6 = FUN_0c418618(*(undefined4 *)(param_1 + 0x240));
    uVar7 = FUN_0c46913a(*(undefined4 *)(param_1 + 4),
                         *(int *)(param_1 + 0x98) + *(int *)(param_1 + 0x9c) +
                         *(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x8c) +
                         ((int)sVar2 * ((int)sVar1 + (int)sVar3) - (int)sVar3) + iVar4 + iVar5 +
                         iVar6 * 2);
    FUN_0c3b3fa0(&bStack_24,uVar7);
    if (-1 < (int)((uint)bStack_24 << 0x1f)) {
      puStack_1c = auStack_23;
    }
    FUN_0c3840ba(param_1,puStack_1c);
    FUN_0c0761d8(&bStack_24);
  }
  return;
}


