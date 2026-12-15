// translateY @ 0xc616398  (thumb)

void translateY(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    if (param_3 == 0) {
      uVar1 = 0x2cc1ad30;
      uVar2 = *(uint *)(param_1 + 0xc0) & ~param_2;
    }
    else {
      uVar1 = 0x2cd10e28;
      uVar2 = *(uint *)(param_1 + 0xc0) | param_2;
    }
    *(uint *)(param_1 + 0xc0) = uVar2;
    FUN_0ca4ef40(6,0,0x2cc4a3c8,0x2cc4a27c,0x2cdc6784,uVar2,param_2,uVar1);
    return;
  }
  return;
}


