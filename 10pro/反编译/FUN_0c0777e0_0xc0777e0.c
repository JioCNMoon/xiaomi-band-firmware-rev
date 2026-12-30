// FUN_0c0777e0 @ 0xc0777e0  (thumb)

void FUN_0c0777e0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_24 [2];
  
  iVar1 = func_0x0c0c7f18(param_1,0,0x10);
  aiStack_24[0] = iVar1;
  iVar2 = func_0x0c0c7f18(param_1,0,0x30);
  aiStack_24[0] = iVar2;
  aiStack_24[0] = func_0x0c0c7f18(param_1,0,0x34);
  if (aiStack_24[0] << 0x1e < 0) {
    iVar1 = iVar1 + iVar2;
  }
  iVar2 = func_0x0c0c7f18(param_1,0,0x11);
  aiStack_24[0] = iVar2;
  iVar3 = func_0x0c0c7f18(param_1,0,0x30);
  aiStack_24[0] = iVar3;
  aiStack_24[0] = func_0x0c0c7f18(param_1,0,0x34);
  if (aiStack_24[0] << 0x1f < 0) {
    iVar2 = iVar2 + iVar3;
  }
  iVar3 = func_0x0c0c7bf0(param_1,2,aiStack_24,0);
  iVar2 = param_2 + iVar1 + iVar2;
  if (iVar3 == 1) {
    if (iVar2 == aiStack_24[0]) {
      return;
    }
  }
  else if (iVar3 != 0) {
    return;
  }
  func_0x0c0c7a28(param_1,iVar2,0);
  return;
}


