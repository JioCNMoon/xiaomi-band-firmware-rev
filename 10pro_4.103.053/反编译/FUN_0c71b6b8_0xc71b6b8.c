// FUN_0c71b6b8 @ 0xc71b6b8  (thumb)

void FUN_0c71b6b8(int param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_98 [128];
  
  if (param_2 == 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x40) = param_3;
  *(undefined1 *)(param_1 + 0x14) = 1;
  iVar1 = func_0x0c596660(0x40);
  *(int *)(param_1 + 0x18) = iVar1;
  if (iVar1 != 0) {
    func_0x0c595e00(iVar1,0,0x40);
    FUN_0ca4ecfc(*(undefined4 *)(param_1 + 0x18),param_2,0x40);
    uVar2 = 0;
    *(undefined1 *)(param_1 + 0x1c) = 0;
    *(undefined1 *)(param_1 + 0x24) = 5;
    *(ulonglong *)(param_1 + 0x30) = (ulonglong)*(uint *)(param_2 + 0x90) * 1000;
    func_0x0c596e18(auStack_98,0,0x80);
    FUN_0ca46938(auStack_98,0x7f,0x2cc7dff0,param_2);
    iVar1 = FUN_0ca284b8(auStack_98,0x401);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc7e8fc,0x2cc7e328,0x2cdd7150,auStack_98);
    }
    else {
      uVar2 = FUN_0ca27eb8(iVar1,2,0,0,2);
      FUN_0ca2661c(iVar1);
    }
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    *(undefined4 *)(param_1 + 0x3c) = param_4;
    *(undefined1 *)(param_1 + 0x38) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x14) = 0;
  FUN_0ca4ef40(3,0,0x2cc7e9dc,0x2cc7e328,0x2cdd70e4);
  return;
}


