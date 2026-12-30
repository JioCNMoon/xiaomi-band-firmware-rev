// FUN_0c3c0bbc @ 0xc3c0bbc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c0bbc(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    FUN_0c130d20(3,_onProgressUpdate,0x2cb794c0);
    return;
  }
  FUN_0c3c09c8();
  FUN_0c3c05bc();
  iVar4 = *(int *)(unaff_r4 + 0x58);
  iVar2 = *(int *)(iVar4 + 0x1c0);
  uVar3 = *(uint *)(iVar4 + 0x1c4);
  iVar5 = *(int *)(iVar4 + 0x1c8);
  if (uVar3 < (uint)(iVar5 + iVar2)) {
    if (uVar3 - iVar5 == -1) {
      return;
    }
    *(int *)(iVar4 + 0x1c8) = iVar5 + 1;
  }
  else {
    iVar1 = iVar5;
    if (uVar3 != 0xffffffff) {
      iVar5 = (uVar3 + 1) - iVar2;
      *(int *)(iVar4 + 0x1c8) = iVar5;
      iVar1 = iVar2;
    }
    if (iVar1 == 0) {
      return;
    }
    *(int *)(iVar4 + 0x1c8) = iVar5 + 1;
  }
  return;
}


