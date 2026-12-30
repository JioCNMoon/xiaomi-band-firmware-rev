// FUN_0c14bc2c @ 0xc14bc2c  (thumb)

int FUN_0c14bc2c(uint *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  uint auStack_14 [2];
  
  iVar1 = FUN_0c14bbf4(auStack_14);
  bVar3 = iVar1 < 0;
  if (bVar3) {
    uVar2 = 0;
    iVar1 = -1;
  }
  else {
    uVar2 = (int)(auStack_14[0] << 0x1f) >> 0x1f;
    param_3 = auStack_14[0];
  }
  if (!bVar3) {
    uVar2 = uVar2 ^ param_3 >> 1;
  }
  *param_1 = uVar2;
  return iVar1;
}


