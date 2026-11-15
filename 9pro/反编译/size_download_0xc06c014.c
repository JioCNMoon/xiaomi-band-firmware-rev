// size_download @ 0xc06c014  (thumb)

undefined4 size_download(int param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((*(int *)(param_1 + 0x54) == 0) || ((uint *)*param_2 < *(uint *)(param_1 + 0x44))) {
    uVar2 = *(uint *)*param_2;
    *(uint *)(param_1 + param_3 * 4) = uVar2;
    if (param_3 == 0xe) {
      uVar2 = *param_2;
    }
    if (param_3 == 0xe) {
      *(uint *)(param_1 + 0x48) = uVar2;
    }
    uVar1 = 0;
    *param_2 = *param_2 + 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


