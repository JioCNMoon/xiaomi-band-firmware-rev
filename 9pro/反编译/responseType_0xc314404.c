// responseType @ 0xc314404  (thumb)

uint responseType(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)*puRam200d4e84;
  if (iVar2 == 0) {
    uVar1 = 1;
  }
  else {
    FUN_0c314288(iVar2,4,0,0,param_4);
    bVar3 = (*(uint *)(iVar2 + 0x8c) & 0x980000) != 0;
    if (bVar3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (*(uint *)(iVar2 + 0x8c) << 0x1a) >> 0x1f;
    }
    if (param_1 != 0) {
      func_0x0c4349f0(param_1,iVar2 + (uint)bVar3 * 8 + 100,6);
    }
  }
  return uVar1;
}


