// FUN_0c2f61a0 @ 0xc2f61a0  (thumb)

bool FUN_0c2f61a0(uint *param_1,uint *param_2)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *param_1 ^ *param_2;
  bVar2 = (uVar1 & param_1[1]) == 0;
  if (bVar2) {
    uVar1 = param_1[2];
  }
  if (bVar2) {
    param_2[1] = uVar1;
  }
  return bVar2;
}


