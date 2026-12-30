// FUN_0c223fa8 @ 0xc223fa8  (thumb)

int FUN_0c223fa8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_2;
  iVar1 = FUN_0c13dab4(param_1,6,0x10,auStack_14,4);
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)FUN_0c1245bc();
  return -*piVar2;
}


