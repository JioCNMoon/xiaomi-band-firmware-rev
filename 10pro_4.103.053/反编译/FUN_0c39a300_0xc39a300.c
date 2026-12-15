// FUN_0c39a300 @ 0xc39a300  (thumb)

bool FUN_0c39a300(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  uVar2 = param_2[1];
  return (int)((uVar2 - uVar1) - (uint)(*param_2 < *param_1)) < 0 ==
         (SBORROW4(uVar2,uVar1) != SBORROW4(uVar2 - uVar1,(uint)(*param_2 < *param_1)));
}


