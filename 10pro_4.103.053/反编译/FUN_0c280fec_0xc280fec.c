// FUN_0c280fec @ 0xc280fec  (thumb)

int FUN_0c280fec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_2;
  iVar1 = FUN_0ca5d560(param_1,6,0xc,auStack_14,4);
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


