// translateY @ 0xc616399  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void translateY(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = _LAB_0c6163dc;
  if (param_1 == 0) {
    return;
  }
  if (param_3 == 0) {
    uVar3 = *(uint *)(param_1 + 0xc0) & ~param_2;
    uVar2 = _LAB_0c6163d8;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0xc0) | param_2;
    uVar2 = _LAB_0c6163e8;
  }
  *(uint *)(param_1 + 0xc0) = uVar3;
  func_0x0ca4ef40(6,0,_LAB_0c6163e4,_LAB_0c6163e0,uVar1,uVar3,param_2,uVar2);
  return;
}


