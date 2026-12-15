// FUN_0c842f18 @ 0xc842f18  (thumb)

void FUN_0c842f18(int param_1,uint param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_158 [64];
  undefined1 auStack_118 [260];
  
  if (*(int *)(param_1 + 0xfc) != 0) {
    if (*param_3 == '\0') {
      func_0x0c5973b8(*(int *)(param_1 + 0xfc),0x2cc8e008,param_2);
    }
    else {
      func_0x0c596e18(auStack_158,0,0x40);
      FUN_0c9081b0(auStack_118);
      iVar1 = func_0x0c597140(auStack_118,0x2ccbb2c8);
      if ((((iVar1 == 0) || (iVar1 = func_0x0c597140(auStack_118,0x2ccbb2e8), iVar1 == 0)) ||
          (iVar1 = func_0x0c597140(auStack_118,0x2ccbb2f0), iVar1 == 0)) ||
         (iVar1 = func_0x0c597140(auStack_118,0x2ccbb2f8), iVar1 == 0)) {
        uVar2 = FUN_0ca41974(0x2ccbb2d0);
        FUN_0ca46938(auStack_158,0x40,uVar2,param_2,param_3);
      }
      else {
        uVar2 = FUN_0ca41974(0x2ccbb300);
        FUN_0ca46938(auStack_158,0x40,uVar2,param_3,param_2);
      }
      func_0x0c5973b8(*(undefined4 *)(param_1 + 0xfc),0x2cbe8de4,auStack_158);
    }
    if (*(int *)(param_1 + 0x100) != 0) {
      if ((param_2 & 0xffff) < 0x65) {
        uVar2 = 0x2ccbb244;
      }
      else {
        uVar2 = 0x2ccbb29c;
        if ((int)param_2 < 0xc9) {
          uVar2 = 0x2ccbb270;
        }
      }
      func_0x0c5963e8(*(int *)(param_1 + 0x100),uVar2);
    }
    func_0x0c5974f0(*(undefined4 *)(param_1 + 0xfc));
    iVar1 = func_0x0c596de8(*(undefined4 *)(param_1 + 0xfc));
    if (0x101 < iVar1) {
      func_0x0c5964c0(*(undefined4 *)(param_1 + 0xfc),0x101);
      (*(code *)0x1c075755)(*(undefined4 *)(param_1 + 0xfc),1);
      return;
    }
  }
  return;
}


