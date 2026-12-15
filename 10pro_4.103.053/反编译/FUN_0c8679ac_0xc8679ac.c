// FUN_0c8679ac @ 0xc8679ac  (thumb)

undefined4 FUN_0c8679ac(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c865f34(*(undefined4 *)(param_1 + 0x44));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(param_1 + 0x48))(param_1,iVar1);
    FUN_0ca57f88(iVar1);
  }
  return uVar2;
}


