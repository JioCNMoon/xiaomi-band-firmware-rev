// FUN_0c38f9b4 @ 0xc38f9b4  (thumb)

void FUN_0c38f9b4(int param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = func_0x0c595b18();
  if (*(uint *)(param_1 + 0xc) <= uVar1) {
    iVar3 = func_0x0c5961e0(param_1);
    func_0x0c596520(*(undefined4 *)(iVar3 + 0x28));
    func_0x0c597188(param_1,iVar3);
    func_0x0c596b38(iVar3);
  }
  puVar2 = (undefined4 *)func_0x0c596f40(param_1);
  func_0x0c595e00(puVar2,0,0x2c);
  FUN_0ca4ee20(puVar2 + 2,*param_3,0x20);
  puVar2[10] = param_2;
  *(undefined1 *)((int)puVar2 + 0x27) = 0;
  uVar4 = param_3[1];
  *puVar2 = *param_3;
  puVar2[1] = uVar4;
  *puVar2 = puVar2 + 2;
  return;
}


