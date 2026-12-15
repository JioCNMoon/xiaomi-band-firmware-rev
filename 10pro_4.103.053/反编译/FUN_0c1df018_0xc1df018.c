// FUN_0c1df018 @ 0xc1df018  (thumb)

void FUN_0c1df018(undefined4 *param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1f0;
  undefined2 uStack_1ec;
  undefined1 auStack_1e8 [2];
  undefined1 uStack_1e6;
  undefined1 uStack_1e5;
  undefined2 uStack_1e4;
  undefined1 uStack_1e2;
  undefined1 uStack_1e1;
  undefined1 uStack_1e0;
  undefined4 uStack_1df;
  undefined2 uStack_1db;
  undefined1 uStack_1d9;
  undefined1 auStack_1d8 [184];
  undefined1 auStack_120 [260];
  
  func_0x0c596e18(auStack_1e8,0,200);
  uStack_1df = *param_1;
  uStack_1db = *(undefined2 *)(param_1 + 1);
  uStack_1f0 = uRam2cd78898;
  uStack_1ec = (undefined2)uRam2cd7889c;
  uStack_1e6 = 1;
  uStack_1e0 = 1;
  uStack_1e2 = 1;
  uStack_1e1 = (undefined1)param_3;
  uStack_1e5 = param_4;
  FUN_0c347d28(&uStack_1f0,param_1);
  pcVar1 = (char *)FUN_0c1dd818(&uStack_1f0,param_2);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uStack_1d9 = 1;
    FUN_0ca4ee20(auStack_1d8,pcVar1,0x3f);
  }
  if (param_3 == 0) {
    iVar2 = FUN_0c1dafb8();
    if (iVar2 != 0) {
      uVar3 = FUN_0c1daf54();
      iVar2 = FUN_0c347bf4(&uStack_1f0,uVar3);
      if (iVar2 != 0) goto LAB_0c1df070;
    }
    uStack_1e4 = 0x201;
  }
LAB_0c1df070:
  iVar2 = FUN_0c913260(9,0xb,auStack_1e8,200,auStack_120,0x100);
  if (iVar2 == 0) {
    return;
  }
  FUN_0c1dcc38(0xb,auStack_120,iVar2);
  return;
}


