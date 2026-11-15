//  @ 0xc3d2b1a  (thumb)

void FUN_0c3d2b1a(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar3 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)(iVar3 + 0x50);
  iVar2 = *(int *)(iVar3 + 4);
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    if (iVar2 == *(int *)(param_1 + 8)) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  if (*(int *)(iVar3 + 0x2c) != 0) {
    func_0x0c1c1c88(iVar3 + 0x24);
    func_0x0c1d8498(*(undefined4 *)(iVar3 + 0x2c));
    *(undefined4 *)(iVar3 + 0x2c) = 0;
  }
  if (iVar5 == 0) {
    return;
  }
  uVar4 = *(undefined4 *)(iVar5 + 0x60);
  uVar1 = func_0x0c1b9ba4();
  func_0x0c1c2840(uVar4,uVar1);
  func_0x0c1bba44(*(undefined4 *)(iVar5 + 0x60),1);
  func_0x0c46d58c(iVar5);
  return;
}


