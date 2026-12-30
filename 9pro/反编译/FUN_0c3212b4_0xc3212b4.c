// FUN_0c3212b4 @ 0xc3212b4  (thumb)

void FUN_0c3212b4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  ushort *puVar2;
  ushort *puVar3;
  
  puVar3 = *(ushort **)(param_3 + 0x10);
  if (puVar3 == (ushort *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)*puVar3;
  }
  FUN_0c310548(0x98a,0x56,0,param_4,param_4);
  for (puVar2 = puVar3 + uVar1 * 2; puVar3 != puVar2; puVar2 = puVar2 + -2) {
    FUN_0c310548(puVar2[-1],*puVar2,1);
  }
  FUN_0c310548(1,1,2);
  if (puVar3 != (ushort *)0x0) {
    FUN_0c070790(puVar3);
  }
  FUN_0c070790(param_3 + -8);
  return;
}


