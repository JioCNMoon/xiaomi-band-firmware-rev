// FUN_0c27ef60 @ 0xc27ef60  (thumb)

int FUN_0c27ef60(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 << 0x19 < 0) {
    iVar1 = FUN_0c9f0848(&uStack_18,0x440);
  }
  else {
    iVar1 = FUN_0c9f0848(&uStack_18,0x400);
  }
  if (iVar1 == 0) {
    *param_1 = uStack_18;
    param_1[1] = uStack_14;
    return 0;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


