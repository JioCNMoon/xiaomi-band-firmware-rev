// FUN_0c434dcc @ 0xc434dcc  (thumb)

uint FUN_0c434dcc(int param_1,uint param_2)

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
  return ((((param_2 + iVar2) * 0x1f - 0x3e) / 0xc + uVar1 / 400 + (uVar1 >> 2) + uVar1) -
         uVar1 / 100) % 7;
}


