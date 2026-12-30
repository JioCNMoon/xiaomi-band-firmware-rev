// FUN_0c4aba30 @ 0xc4aba30  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4aba30(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  uVar3 = uRam201132f4;
  uRam201132f0 = param_1;
  uVar1 = FUN_0c125c38();
  func_0x0c4c9490(uVar3,uVar1);
  iVar2 = func_0x0c4c81c0(uRam201132f4,1);
  if (iVar2 == 0) {
    func_0x0c4c8960(uRam20113308,1);
  }
  uStack_1c = 0xaaaaaa;
  uVar3 = FUN_0c125c38(_FUN_0c4abaa0);
  iVar2 = func_0x0c4c9518(param_1,uVar3);
  if (iVar2 == 0) {
    uStack_1c = 0xf22424;
  }
  func_0x0c4c8a70(uRam201132f4,uStack_1c,0);
  return;
}


