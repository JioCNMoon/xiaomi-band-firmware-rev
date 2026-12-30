// FUN_0c0ae228 @ 0xc0ae228  (thumb)

undefined4 FUN_0c0ae228(int param_1,uint param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = param_4 & 3;
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  uVar2 = uVar2 + (param_4 >> 2);
  if (param_2 < uVar2) {
    uVar1 = 0xfffffff8;
  }
  else {
    if (param_1 != 0) {
      func_0x0c4349c0(param_1,0,param_2 << 2,uVar2,param_4);
      for (uVar2 = 0; param_4 != uVar2; uVar2 = uVar2 + 1) {
        *(uint *)(param_1 + (uVar2 & 0xfffffffc)) =
             *(uint *)(param_1 + (uVar2 & 0xfffffffc)) |
             (uint)*(byte *)(param_3 + uVar2) << ((uVar2 & 3) << 3);
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


