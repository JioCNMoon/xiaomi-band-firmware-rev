// FUN_0c513a40 @ 0xc513a40  (thumb)

void FUN_0c513a40(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 == 0) {
    uVar1 = FUN_0c988bb4();
    func_0x0c4c85c8(uVar1,0xffe61b,0);
    func_0x0c4c7d08(uVar1,0xff,0);
    *(undefined4 *)(param_1 + 0x38) = uVar1;
    func_0x0c4c9188(uVar1,9,0,0);
    iVar2 = *(int *)(param_1 + 0x38);
  }
  FUN_0c988bd0(iVar2,param_2);
  return;
}


