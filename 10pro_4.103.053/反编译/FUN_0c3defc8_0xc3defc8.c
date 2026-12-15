// FUN_0c3defc8 @ 0xc3defc8  (thumb)

bool FUN_0c3defc8(undefined4 param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  bool bVar2;
  undefined8 uStack_18;
  
  if ((param_2 != 0) && (*(int *)(param_2 + 8) == 0)) {
    bVar2 = *(int *)(param_3 + 8) == 1;
    if (bVar2) {
      uVar1 = FUN_0c3a09f4(param_1);
      FUN_0c3a0270(&uStack_18,uVar1);
      *param_4 = uStack_18;
    }
    return bVar2;
  }
  return false;
}


