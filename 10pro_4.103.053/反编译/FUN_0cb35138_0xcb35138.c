// FUN_0cb35138 @ 0xcb35138  (thumb)

int FUN_0cb35138(undefined4 param_1,undefined4 param_2,code *param_3,code *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [36];
  
  if (param_3 == (code *)0x0) {
    iVar1 = 0;
  }
  else if (param_4 == (code *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*param_3)(0x41);
    if (iVar1 != 0) {
      FUN_0ca82d14(auStack_44);
      (*param_4)(auStack_38,0,0x20);
      uVar2 = FUN_0ca82cf0(4);
      iVar3 = FUN_0ca82e30(auStack_44,uVar2,1);
      if (iVar3 == 0) {
        uVar2 = func_0x0cbbb1f8(param_1);
        FUN_0ca8329c(auStack_44,param_1,uVar2);
        uVar2 = func_0x0cbbb1f8(param_2);
        FUN_0ca83524(auStack_44,param_2,uVar2);
        FUN_0ca83598(auStack_44,auStack_38);
        for (uVar4 = 0; uVar4 < 0x20; uVar4 = uVar4 + 1) {
          FUN_0ca468b8(iVar1 + uVar4 * 2,0x2ccbd79c,auStack_38[uVar4]);
        }
        *(undefined1 *)(iVar1 + 0x40) = 0;
        FUN_0ca82d28(auStack_44);
      }
      else {
        FUN_0ca82d28(auStack_44);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


