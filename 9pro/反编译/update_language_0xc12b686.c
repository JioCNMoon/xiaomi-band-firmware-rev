// update_language @ 0xc12b686  (thumb)

undefined4 update_language(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 4) == 0) {
    uVar1 = 0x17;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


