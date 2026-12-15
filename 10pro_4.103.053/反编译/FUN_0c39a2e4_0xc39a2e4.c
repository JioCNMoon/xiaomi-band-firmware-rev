// FUN_0c39a2e4 @ 0xc39a2e4  (thumb)

bool FUN_0c39a2e4(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1[1];
  uVar1 = param_2[1];
  return (int)((uVar2 - uVar1) - (uint)(*param_1 < *param_2)) < 0 !=
         (SBORROW4(uVar2,uVar1) != SBORROW4(uVar2 - uVar1,(uint)(*param_1 < *param_2)));
}


