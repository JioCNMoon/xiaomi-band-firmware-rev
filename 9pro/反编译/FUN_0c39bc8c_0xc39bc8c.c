//  @ 0xc39bc8c  (thumb)

void FUN_0c39bc8c(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iStack_28;
  int iStack_24;
  
  iStack_28 = 0;
  iStack_24 = 0;
  if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0x244);
    iVar5 = *(int *)(param_1 + 0x248);
  }
  else {
    iVar5 = param_1 + 0x241;
    uVar6 = (uint)(*(byte *)(param_1 + 0x240) >> 1);
  }
  iVar2 = func_0x0c076fb6(iVar5,uVar6 + iVar5,0x2c624630);
  if ((uVar6 + iVar5 != iVar2) && (iVar2 == iVar5)) {
    iVar5 = func_0x0c0908ba(**(undefined4 **)(param_1 + 4),iVar5);
  }
  iVar5 = func_0x0c3a07b2(*(undefined4 *)(param_1 + 0x264),iVar5,&iStack_24,&iStack_28);
  if (iVar5 == 0) {
    bVar1 = *(byte *)(param_1 + 0x24c);
    if ((bVar1 & 1) == 0) {
      uVar6 = (uint)(bVar1 >> 1);
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x250);
    }
    if ((uVar6 != 0) || (iVar5 = func_0x0c4593c0(param_1 + 0x24c,0x2c62996e), iVar5 != 0)) {
      if ((bVar1 & 1) == 0) {
        iVar5 = param_1 + 0x24d;
      }
      else {
        iVar5 = *(int *)(param_1 + 0x254);
      }
      func_0x0c3a07b2(*(undefined4 *)(param_1 + 0x264),iVar5,&iStack_24,&iStack_28);
    }
  }
  iVar3 = FUN_0c39bc68(param_1,0xab);
  iVar4 = FUN_0c39bc68(param_1,0x42);
  iVar2 = iStack_24;
  iVar5 = iStack_28;
  if (iVar3 == 0) {
    if (iVar4 == 0) {
      func_0x0c469070(param_1 + 0x224,0xab,iStack_24,0);
      uVar7 = 0x42;
    }
    else {
      iVar3 = 0;
      if ((0 < iStack_24) && (0 < iStack_28)) {
        uVar7 = *(undefined4 *)(param_1 + 0x14);
        func_0x0c4335f8(uVar7);
        iVar3 = func_0x0c433608(uVar7);
        iVar3 = (iVar2 * iVar3) / iVar5;
      }
      iVar5 = iVar3;
      uVar7 = 0xab;
    }
  }
  else {
    if (iVar4 != 0) {
      return;
    }
    iVar3 = 0;
    if ((0 < iStack_24) && (0 < iStack_28)) {
      uVar7 = *(undefined4 *)(param_1 + 0x14);
      iVar3 = func_0x0c4335f8(uVar7);
      func_0x0c433608(uVar7);
      iVar3 = (iVar5 * iVar3) / iVar2;
    }
    iVar5 = iVar3;
    uVar7 = 0x42;
  }
  func_0x0c469070(param_1 + 0x224,uVar7,iVar5,0);
  return;
}


