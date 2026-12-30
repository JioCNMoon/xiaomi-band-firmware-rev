// FUN_0c5a4b68 @ 0xc5a4b68  (thumb)

void FUN_0c5a4b68(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  if (iRam2011f96c != 0) {
    uStack_14 = *(uint *)(iRam2011f96c + 0x18);
    *param_1 = 1;
  }
  if (iRam2011f964 != 0) {
    uStack_10 = *(uint *)(iRam2011f964 + 0x18);
    param_1[1] = 2;
  }
  if (iRam2011f95c != 0) {
    uStack_c = *(uint *)(iRam2011f95c + 0x18);
    param_1[2] = 3;
  }
  if (uStack_14 < uStack_10) {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    bVar3 = uStack_10 < uStack_14;
    *param_1 = uVar2;
    param_1[1] = uVar1;
    uStack_10 = uStack_14;
    if (bVar3) {
      *param_1 = uVar2;
      param_1[1] = uVar1;
    }
  }
  if (uStack_10 < uStack_c) {
    uVar1 = param_1[1];
    param_1[1] = param_1[2];
    param_1[2] = uVar1;
  }
  return;
}


