// FUN_0c909004 @ 0xc909004  (thumb)

uint FUN_0c909004(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 - (uint)(param_2 < 3);
  if (param_2 < 3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0xc;
  }
  return (((uVar2 + param_3 + (uVar2 >> 2) + uVar2 / 400) - uVar2 / 100) +
         ((param_2 + iVar1) * 0x1f - 0x3e) / 0xc) % 7;
}


