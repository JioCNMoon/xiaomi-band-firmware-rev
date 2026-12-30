// FUN_0c4de73a @ 0xc4de73a  (thumb)

int FUN_0c4de73a(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = FUN_0c4de708(param_1,param_2);
  if (iVar1 == 0) {
    uStack_c = 0;
  }
  else {
    uStack_10 = *(uint *)((iVar1 + 0x3fffffff) * 4 + param_1);
    uStack_c = 0;
    for (; uStack_10 != 0; uStack_10 = uStack_10 >> 1) {
      uStack_c = uStack_c + 1;
    }
    uStack_c = uStack_c + (iVar1 + -1) * 0x20;
  }
  return uStack_c;
}


