// FUN_0c0ba934 @ 0xc0ba934  (thumb)

void FUN_0c0ba934(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = value_update();
  if (iVar1 == 0) {
    if (param_2 == 0) {
      uVar2 = *(uint *)(param_1 + 8) & 0xffff7fff;
    }
    else {
      uVar2 = *(uint *)(param_1 + 8) | 0x8000;
    }
    *(uint *)(param_1 + 8) = uVar2;
  }
  return;
}


