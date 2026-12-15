// FUN_0ca63fb0 @ 0xca63fb0  (thumb)

void FUN_0ca63fb0(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_150 [32];
  undefined1 auStack_130 [12];
  undefined4 uStack_124;
  undefined1 auStack_114 [96];
  undefined1 auStack_b4 [24];
  int iStack_9c;
  undefined1 auStack_6c [76];
  
  func_0x0cbbb510(auStack_130,0,0x7c);
  func_0x0cbbb510(auStack_b4,0,0x94);
  uStack_160 = 0x20;
  uStack_15c = 0x7c;
  uStack_158 = 3;
  FUN_0ca63b1c(param_1,&uStack_160,0xc);
  FUN_0ca4ecfc(auStack_150,param_2 + 0xd0,0x20);
  FUN_0ca63e88(param_1,auStack_150);
  uStack_124 = *(undefined4 *)(param_2 + 0x34);
  FUN_0ca4ecfc(auStack_114,param_2 + 0xd0,0x10);
  FUN_0ca63b1c(param_1,auStack_130,0x7c);
  uStack_15c = 0x94;
  uStack_158 = 1;
  FUN_0ca63b1c(param_1,&uStack_160,0xc);
  FUN_0ca63e88(param_1,auStack_150);
  iStack_9c = *(int *)(param_2 + 0x34);
  if (iStack_9c == 0) {
    iStack_9c = 0x7fffffff;
  }
  uVar3 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  if (uVar3 == 0) {
    if (iRam200b8060 != param_2) goto LAB_0ca6405a;
LAB_0ca640e2:
    uVar3 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar3 = getCurrentExceptionNumber();
      uVar3 = uVar3 & 0x1f;
    }
    if (uVar3 != 0) {
      iVar7 = *(int *)(iRam200b9284 + 0xcc);
      goto LAB_0ca6405e;
    }
    FUN_0c9e1392(0x20134ae0);
    iVar7 = 0x20134ae0;
  }
  else {
    if (iRam200b9284 == param_2) goto LAB_0ca640e2;
LAB_0ca6405a:
    iVar7 = *(int *)(param_2 + 0xcc);
LAB_0ca6405e:
    if (iVar7 == 0) goto LAB_0ca640b4;
  }
  func_0x0cbbb510(auStack_6c,0,0x48);
  uVar3 = (uint)uRam2ce24f52;
  if (uVar3 != 0) {
    iVar5 = 0;
    uVar6 = 0;
    iVar4 = iRam2ce24f54;
    do {
      while( true ) {
        if (*(short *)(iVar4 + 0xe) != -1) {
          iVar5 = (int)*(short *)(iVar4 + 0xe);
        }
        if (*(short *)(iVar4 + 10) == -2) break;
        func_0x0cbbb388(auStack_6c + iVar5,iVar7 + *(short *)(iVar4 + 10),*(undefined1 *)(iVar4 + 8)
                       );
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + (uint)*(byte *)(iVar4 + 8);
        iVar4 = iVar4 + 0x10;
        if (uVar6 == uVar3) goto LAB_0ca640b4;
      }
      pbVar1 = (byte *)(iVar4 + 8);
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 0x10;
      iVar5 = iVar5 + (uint)*pbVar1;
    } while (uVar6 != uVar3);
  }
LAB_0ca640b4:
  FUN_0ca63b1c(param_1,auStack_b4,0x94);
  return;
}


