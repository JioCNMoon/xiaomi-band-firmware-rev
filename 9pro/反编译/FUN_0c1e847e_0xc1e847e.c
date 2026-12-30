// FUN_0c1e847e @ 0xc1e847e  (thumb)

void FUN_0c1e847e(int param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uVar2;
  
  if (param_3 == 1) {
    uVar5 = 7;
  }
  else if (param_3 == 2) {
    uVar5 = 3;
  }
  else {
    uVar5 = 1;
  }
  uVar2 = (uVar5 & ~param_2) * param_3;
  bVar1 = (byte)uVar2;
  uVar4 = param_2 * param_3 >> 3;
  bVar6 = (uVar5 & param_2) != 0;
  if (bVar6) {
    bVar1 = *(byte *)(param_1 + uVar4);
  }
  bVar3 = (byte)((param_4 & ~(-1 << (param_3 & 0xff))) << (uVar2 & 0xff));
  if (bVar6) {
    bVar3 = bVar3 | bVar1;
  }
  *(byte *)(param_1 + uVar4) = bVar3;
  return;
}


