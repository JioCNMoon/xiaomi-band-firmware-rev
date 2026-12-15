// FUN_0c7a1f74 @ 0xc7a1f74  (thumb)

void FUN_0c7a1f74(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 auStack_38 [32];
  
  if (param_2 == 0) {
    return;
  }
  if (((param_1 != 2) && (param_1 != 4)) && (param_1 != 1)) {
    return;
  }
  uVar1 = FUN_0ca41990(uRam2cddd2dc,uRam2cddd2e0,param_1);
  if (param_3 == 0) {
    FUN_0ca49f88(auStack_38,0,0);
  }
  else {
    FUN_0ca49bf8(auStack_38,param_2);
  }
  FUN_0ca4bfd4(auStack_38,uVar1);
  return;
}


