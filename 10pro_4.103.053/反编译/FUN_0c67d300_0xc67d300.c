// FUN_0c67d300 @ 0xc67d300  (thumb)

bool FUN_0c67d300(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iStack_28;
  int iStack_24;
  
  iVar1 = func_0x0c596100(param_1,0,0x5a);
  iStack_28 = iVar1;
  iVar2 = func_0x0c596100(param_1,0,0x5b);
  iStack_28 = iVar2;
  iVar3 = func_0x0c596100(param_1,0,0x5c);
  iStack_28 = iVar3;
  iStack_28 = func_0x0c596100(param_1,0,1);
  if (iStack_28 == 0x200007d1) {
    iVar5 = 0x1fffffff;
  }
  else {
    iVar5 = func_0x0c596890(param_1);
  }
  iStack_28 = func_0x0c596100(param_1,0,5);
  if (iStack_28 <= iVar5) {
    iVar5 = func_0x0c596100(param_1,0,5);
    iStack_28 = iVar5;
  }
  uVar4 = func_0x0c5971a8(param_1);
  func_0x0c596f78(&iStack_28,uVar4,iVar1,iVar2,iVar3,iVar5,0);
  return *(int *)(iVar1 + 0xc) < iStack_24;
}


