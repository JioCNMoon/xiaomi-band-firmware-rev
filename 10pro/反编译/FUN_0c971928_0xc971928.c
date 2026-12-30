// FUN_0c971928 @ 0xc971928  (thumb)

void FUN_0c971928(undefined4 param_1,int param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined1 *unaff_r4;
  
  uVar1 = uRam2cb57fb0;
  *unaff_r4 = param_3;
  *(undefined4 *)(unaff_r4 + 1) = uVar1;
  unaff_r4[5] = param_4;
  if (param_2 == 2) {
    FUN_0c15d974();
    return;
  }
  if (param_2 != 3) {
    if (param_2 != 1) {
      return;
    }
    FUN_0c15d974();
    return;
  }
  FUN_0c15d974();
  return;
}


