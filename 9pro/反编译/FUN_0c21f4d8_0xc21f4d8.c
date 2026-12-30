// FUN_0c21f4d8 @ 0xc21f4d8  (thumb)

void FUN_0c21f4d8(int param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  sVar1 = interconnect_state_clear();
  iVar5 = (int)sVar1;
  if (0 < iVar5) {
    FUN_0c21eefc(param_1);
    uVar7 = *(uint *)(param_1 + 0x880);
    iVar6 = (int)*(short *)(param_1 + 0x5c);
    if ((uVar7 & 0xfffeffff) == 2) {
      iVar4 = iVar5 / iVar6;
      if (iVar5 != iVar6 * iVar4) {
        iVar4 = iVar4 + 1;
      }
      *(int *)(param_1 + 0x60) = iVar4;
      FUN_0c47b974(param_1,0);
      FUN_0c1c0bcc(param_1,0,0xffff);
      uVar3 = 700;
      iVar5 = ((int)*(short *)(param_1 + 0x56) + (int)*(short *)(param_1 + 0x58) +
              *(int *)(param_1 + 0x60)) * 100;
    }
    else {
      uVar2 = interconnect_state_clear(param_1);
      if (uVar7 == 1) {
        if (uVar2 < 7) {
          uVar3 = 0;
        }
        else {
          uVar3 = 0xffffffb7;
        }
      }
      else {
        uVar3 = 0;
      }
      iVar4 = iVar5 / iVar6;
      if (iVar5 != iVar6 * iVar4) {
        iVar4 = iVar4 + 1;
      }
      *(int *)(param_1 + 0x60) = iVar4;
      FUN_0c47b974(param_1,uVar3,0);
      FUN_0c1c0bcc(param_1,0,0xffff);
      uVar3 = 0x1ff;
      iVar5 = ((int)*(short *)(param_1 + 0x56) + (int)*(short *)(param_1 + 0x58) +
              *(int *)(param_1 + 0x60)) * 0x49;
    }
    FUN_0c3be740(param_1,uVar3,iVar5);
  }
  return;
}


