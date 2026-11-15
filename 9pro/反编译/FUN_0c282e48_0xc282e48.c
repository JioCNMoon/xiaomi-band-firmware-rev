//  @ 0xc282e48  (thumb)

void FUN_0c282e48(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 4);
  func_0x0c06b0e8(6,0x2c6c0c99,0x2c6c0e44,0x2c6c3ba1);
  if (iVar2 != 0x2c5ebba4) {
    return;
  }
  fRam200ce140 = *(float *)(*(int *)(param_1 + 0x18) + 8);
  iVar3 = (int)fRam200ce140;
  uRam200ce7a4 = 1;
  iVar2 = iVar3;
  uVar4 = func_0x0c486028(fRam200ce140);
  func_0x0c06b0e8(6,0x2c6c0e5a,0x2c6c0cbc,0x2c6c3ba1,uVar4,iVar2);
  if (iVar3 < 0x2b) {
    if (2 < iVar3) {
      if (cRam200ce798 != '\0') {
        func_0x0c3e39a8(0x22000a);
      }
      uRam200ce7a4 = 0;
      return;
    }
    if (cRam200ce798 != '\0') {
      return;
    }
    uVar1 = 2;
  }
  else {
    if (cRam200ce798 != '\0') {
      return;
    }
    uVar1 = 1;
  }
  FUN_0c282d94(uVar1);
  return;
}


