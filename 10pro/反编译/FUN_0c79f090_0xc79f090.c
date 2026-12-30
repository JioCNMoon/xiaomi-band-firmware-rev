// FUN_0c79f090 @ 0xc79f090  (thumb)

void FUN_0c79f090(int param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar1 = func_0x0c4c8df0();
  if (*(uint *)(param_1 + 0xc) <= uVar1) {
    iVar4 = func_0x0c4c8c50(param_1);
    func_0x0c4c88a8(*(undefined4 *)(iVar4 + 0x28));
    func_0x0c4c7e88(param_1,iVar4);
    func_0x0c4c7aa8(iVar4);
  }
  puVar2 = (undefined4 *)func_0x0c4c91a8(param_1);
  func_0x0c4c9520(puVar2,0,0x2c);
  uVar3 = FUN_0c130bd8(puVar2 + 2,*param_3,0x1f);
  puVar2[10] = param_2;
  *(undefined1 *)((int)puVar2 + 0x27) = 0;
  uVar5 = param_3[1];
  *puVar2 = *param_3;
  puVar2[1] = uVar5;
  *puVar2 = uVar3;
  return;
}


