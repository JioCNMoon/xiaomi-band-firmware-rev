// FUN_0cb1dbc0 @ 0xcb1dbc0  (thumb)

void FUN_0cb1dbc0(int param_1,uint param_2,int param_3,uint param_4,int param_5,uint *param_6)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < param_2; uVar1 = uVar1 + 1) {
    *(byte *)(param_5 + uVar1) =
         *(byte *)(param_1 + uVar1) ^ *(byte *)(param_3 + (uVar1 - param_4 * (uVar1 / param_4)));
  }
  *param_6 = param_2;
  return;
}


