// FUN_0c66b1a4 @ 0xc66b1a4  (thumb)

void FUN_0c66b1a4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_28;
  int iStack_24;
  
  func_0x0c595c20();
  iVar1 = func_0x0c596100(param_1,0,0x5a);
  iStack_28 = iVar1;
  iVar2 = func_0x0c596100(param_1,0,0x5b);
  iStack_28 = iVar2;
  iVar3 = func_0x0c596100(param_1,0,0x5c);
  iStack_28 = iVar3;
  uVar4 = func_0x0c596100(param_1,0,1);
  iStack_24 = 0;
  iStack_28 = 0;
  func_0x0c596f78(&iStack_28,param_2,iVar1,iVar2,iVar3,uVar4,0);
  iVar1 = *(int *)(iVar1 + 0xc) + iVar3;
  if (0 < iVar1) {
    iVar1 = (iVar3 + iStack_24) / iVar1;
    if (2 < iVar1) {
      uVar4 = 0xffffffea;
      goto LAB_0c66b22a;
    }
    if (iVar1 == 2) {
      uVar4 = 0xffffffd7;
      goto LAB_0c66b22a;
    }
  }
  uVar4 = 0xffffffc5;
LAB_0c66b22a:
  func_0x0c597290(param_1,5,0,uVar4);
  return;
}


