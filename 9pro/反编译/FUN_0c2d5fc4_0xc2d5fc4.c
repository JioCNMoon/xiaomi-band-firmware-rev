// FUN_0c2d5fc4 @ 0xc2d5fc4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d5fc4(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (cRam200d05df == '\0') {
    FUN_0c1d920c(0x200d02e0);
    FUN_0c1d9e5e(0x200d02e0,0xff);
    FUN_0c1d9e50(0x200d02e0,0xff222222);
    FUN_0c1d9f22(0x200d02e0,0x18);
    FUN_0c1d289e(0x200d02e0,0);
    FUN_0c1d284c(0x200d02e0,0);
    cRam200d05df = '\x01';
  }
  FUN_0c1c2d28(param_1,0x200d02e0,0);
  FUN_0c1baf58(param_1,0x148,0x27d1);
  iVar3 = *(int *)(param_1 + 0x24);
  if (iVar3 != 0) {
    iVar5 = (int)(short)((*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16));
    iVar3 = *(int *)(param_1 + 0x38);
    if (0x8f < iVar5) {
      iVar5 = 0x90;
    }
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)(short)((*(short *)(iVar3 + 0x1a) + 3) - *(short *)(iVar3 + 0x16));
    }
    iVar1 = *(int *)(param_1 + 0x2c);
    if (iVar1 != 0) {
      sVar2 = (*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16);
      if (0x6f < sVar2) {
        FUN_0c1baf58(iVar1,0xf0,0x6f);
        sVar2 = 0x6f;
      }
      iVar1 = (int)(short)(sVar2 + 2);
    }
    iVar4 = (int)(short)((short)iVar5 + 0x18 + (short)iVar3 + (short)iVar1);
    FUN_0c06b0e8(6,_FUN_0c2d60dc,0x2c6e4987,0x2c6e4c3a,iVar4,iVar5,iVar3,iVar1);
    if (iVar4 < 0x6e) {
      FUN_0c1bafe2(*(undefined4 *)(param_1 + 0x24),7,0x4c,0);
      iVar4 = 0x70;
    }
    else {
      FUN_0c1bafe2(*(undefined4 *)(param_1 + 0x24),1,0x4c,0xc);
    }
    FUN_0c1baf58(param_1,0x148,iVar4);
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_0c1b916c(*(int *)(param_1 + 0x28),(int)(short)((short)iVar4 + -0x1c));
    }
  }
  return;
}


