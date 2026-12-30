// FUN_0c207860 @ 0xc207860  (thumb)

uint FUN_0c207860(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1 - (uint)(param_2 < 3);
  if (param_2 < 3) {
    iVar2 = 0xc;
  }
  else {
    iVar2 = 0;
  }
  return ((((param_2 + iVar2) * 0x1f - 0x3e) / 0xc + param_3 + uVar1 + (uVar1 >> 2) + uVar1 / 400) -
         uVar1 / 100) % 7;
}


