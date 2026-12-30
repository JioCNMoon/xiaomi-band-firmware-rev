// FUN_0c486ba4 @ 0xc486ba4  (thumb)

void FUN_0c486ba4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 != -100) {
    if (param_2 == 0) {
      uRam20111818 = 0;
      FUN_0c130d20(6,0x2cba6bdc,0x2cba699c,0x2cd23bf8,param_1);
      uVar1 = FUN_0c48964c(param_3);
      FUN_0c489678(uVar1,param_3);
      if (pcRam201117cc != (code *)0x0) {
        (*pcRam201117cc)(param_1,0);
      }
      iVar2 = FUN_0c3fe560();
      if (iVar2 == 1) {
        FUN_0c48a084(*param_3,0);
      }
      if (pcRam201117d0 != (code *)0x0) {
        (*pcRam201117d0)(*param_3,0);
      }
    }
    return;
  }
  if (pcRam201117cc != (code *)0x0) {
    (*pcRam201117cc)();
    pcRam201117cc = (code *)0x0;
  }
  FUN_0c130d20(3,0x2cba6b98,0x2cba699c,0x2cd23bf8,0xffffff9c);
  return;
}


