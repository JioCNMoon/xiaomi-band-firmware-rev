// FUN_0c33a3fc @ 0xc33a3fc  (thumb)

void FUN_0c33a3fc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 8);
    if (*(byte *)(param_1 + 0xc) < 9) {
      uVar4 = *(undefined4 *)((uint)*(byte *)(param_1 + 0xc) * 4 + 0x2c6fc580);
    }
    else {
      uVar4 = 0x2c6f89c9;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = FUN_0c3451e0(param_1);
    FUN_0c06b0e8(7,0x2c6f89d0,0x2c6fd10e,uVar3,uVar4,uVar5,uVar2);
  }
  iVar1 = FUN_0c339260(8);
  func_0x0c4349f0(iVar1 + 0x1c,param_1,0x14);
  FUN_0c339b6c(iVar1);
  return;
}


