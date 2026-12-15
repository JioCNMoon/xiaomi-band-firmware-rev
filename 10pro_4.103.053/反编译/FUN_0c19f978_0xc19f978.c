// FUN_0c19f978 @ 0xc19f978  (thumb)

int FUN_0c19f978(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_4 == 0) {
    FUN_0ca57f88();
    return 0;
  }
  iVar1 = FUN_0ca575d8(uRam20133f48,param_2,param_4,param_2,param_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  *puVar2 = 0xc;
  return 0;
}


