// FUN_0c30254a @ 0xc30254a  (thumb)

uint FUN_0c30254a(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c30243c();
  FUN_0c30249c(param_1,param_2,param_3);
  uVar2 = param_3;
  if ((int)param_3 < 0) {
    uVar2 = param_3 + 7;
  }
  return (int)(uint)*(byte *)(iVar1 + ((int)uVar2 >> 3)) >> (param_3 & 7) & 1;
}


