// FUN_0c4f7af4 @ 0xc4f7af4  (thumb)

uint FUN_0c4f7af4(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 < 0x40) {
    uVar1 = FUN_0c4f7508(param_2,param_3);
    uVar3 = uVar1;
    if (param_1 != (int *)0x0) {
      if (param_3 == 5) {
        uVar3 = *(uint *)((int)param_1 + 10);
      }
      else if (param_3 == 8) {
        if (*(byte *)((int)param_1 + 5) != 0) {
          uVar3 = (uint)*(byte *)((int)param_1 + 5);
        }
      }
      else if ((((param_3 == 4) && (uVar3 = *(uint *)((int)param_1 + 6), uVar3 == 0)) &&
               (uVar3 = uVar1, *param_1 == 0xc)) && (uVar2 = FUN_0c407e90(), uVar2 != 0)) {
        uVar3 = uVar2;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3 & 0xff | ((uVar3 << 0x10) >> 0x18) << 8 | ((uVar3 << 8) >> 0x18) << 0x10 |
         uVar3 & 0xff000000;
}


