// FUN_0c0dca3c @ 0xc0dca3c  (thumb)

int FUN_0c0dca3c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  bool bVar8;
  char cVar9;
  undefined8 uVar10;
  
  pbVar4 = *(byte **)(param_1 + 0xa8);
  uVar3 = (uint)*pbRam200c7b90;
  iVar1 = *(int *)(param_1 + 0x88);
  iVar5 = *(int *)(pbVar4 + 0x38);
  uVar2 = *(uint *)(pbVar4 + 0x30);
  if (*pbVar4 != uVar3) {
    cVar9 = '\0';
    cVar7 = iVar5 < 0;
    bVar8 = iVar5 == 0;
    if (bVar8) {
      uVar6 = 0xc0dcb23;
      uVar10 = FUN_0c124180(0x2cb231b4,0x611);
      uVar2 = (uint)((ulonglong)uVar10 >> 0x20);
      if (bVar8 || cVar7 != cVar9) {
        iVar1 = FUN_0c16018c(*puRam000000b4,uVar2 + 0xb4,iVar5 + 0xd0,puRam000000b4,&stack0xffffffe0
                             ,uVar6);
        return iVar1;
      }
      if (uVar2 == uVar3) {
        if (iVar5 != 0) {
          uVar2 = (uint)*(byte *)(param_1 + 0xc);
          if (uVar2 != 0) {
            uVar2 = (uint)(uVar2 == 1) << 9 | 0x100;
          }
          uVar3 = (uint)*(byte *)(param_1 + 0xe);
          if (uVar3 != 0) {
            uVar3 = 1;
          }
          *(uint *)((int)uVar10 + 8) = uVar2 | uVar3 << 6 | 0x30;
          FUN_0c130d44((int)uVar10,*(undefined4 *)(param_1 + 4));
          return 0;
        }
        return -0x16;
      }
      return -0x19;
    }
    uVar3 = *(int *)(param_1 + 0x84) + iVar1;
    iVar1 = func_0x0c4c8980(iVar5,0,uVar2 & 0xffff);
    if (uVar3 <= (uVar2 & 0xffff)) {
      if (*(uint *)(param_1 + 0x84) < uVar3) {
        func_0x0c4c8db0(iVar5,*(undefined4 *)(param_1 + 0x7c));
        func_0x0c4c8db0(*(int *)(param_1 + 0x84) + iVar5,*(undefined4 *)(param_1 + 0x80),
                        uVar3 - *(int *)(param_1 + 0x84));
      }
      else {
        func_0x0c4c8db0(iVar5,*(undefined4 *)(param_1 + 0x7c),uVar3);
      }
      *(uint *)(param_1 + 0x8c) = uVar3;
      if (**(byte **)(param_1 + 0xa8) == *pbRam200c7b90) {
        FUN_0c1600b4(iVar5,uVar3);
        iVar1 = FUN_0c0ebfd4(param_1);
        return iVar1;
      }
      FUN_0c0e78f0(pbVar4 + 0x60);
      pbVar4[0x40] = 1;
      pbVar4[0x41] = 0;
      iVar1 = FUN_0c1600b8(*pbVar4,iVar5,uVar3);
      if (iVar1 != 0) {
        pbVar4[0x40] = 0;
        FUN_0c130d20(1,0x2cb232d0,0x2ccbdc28,*pbVar4,iVar1);
        FUN_0c0e79b4(pbVar4 + 0x60);
      }
      iVar1 = FUN_0c146a98(pbVar4 + 0x50);
    }
  }
  return iVar1;
}


