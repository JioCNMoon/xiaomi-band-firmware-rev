// FUN_0c0837ce @ 0xc0837ce  (thumb)

void FUN_0c0837ce(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_2 + 0x18;
  uVar3 = (uint)(*(int *)(param_2 + 0x10) << 0x17) >> 0x1a;
  iVar1 = iVar4 + uVar3 + 1;
  *(undefined1 *)(iVar4 + uVar3) = 0x80;
  if (0x3f - uVar3 < 8) {
    func_0x0c4349c0(iVar1,0,0x3f - uVar3,uVar3,param_4);
    FUN_0c082850(param_2,iVar4);
    iVar2 = 0x38;
    iVar1 = iVar4;
  }
  else {
    iVar2 = 0x37 - uVar3;
  }
  func_0x0c4349c0(iVar1,0,iVar2);
  *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_2 + 0x14);
  FUN_0c082850(param_2,iVar4);
  func_0x0c4349f0(param_1,param_2,0x10);
  func_0x0c4349c0(param_2,0,0x58);
  return;
}


