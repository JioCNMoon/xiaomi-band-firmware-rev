// FUN_0c47d404 @ 0xc47d404  (thumb)

void FUN_0c47d404(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = func_0x0c4c8310();
  uVar3 = func_0x0c4c79e0(param_1);
  iVar4 = func_0x0c4c8210(param_1);
  iVar5 = FUN_0c47a43c(iVar2);
  if (iVar4 != 0x1e) {
    return;
  }
  iVar4 = *(int *)(iRam20111570 + 0x18);
  uVar1 = func_0x0c4c8938(uVar3,1);
  *(undefined1 *)(iVar4 + iVar2 * 0x1c + 8) = uVar1;
  *(undefined1 *)(iVar5 + 8) = uVar1;
  FUN_0c479f74(iVar5);
  return;
}


