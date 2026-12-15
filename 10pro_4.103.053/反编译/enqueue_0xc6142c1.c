// enqueue @ 0xc6142c1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 enqueue(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_3 + 0x14) <= param_2) {
    return 0;
  }
  uVar1 = func_0x0c5f6ed4();
  iVar3 = param_3 + param_2 * 0x1c;
  func_0x0c90cda8();
  func_0x0c5f6f20(uVar1,0,*(undefined4 *)(iVar3 + 0x18),0,0,*(undefined1 *)(iVar3 + 0x20),
                  *(undefined1 *)(iVar3 + 0x28));
  iVar2 = func_0x0c5f7a38(uVar1);
  func_0x0c5f7aa4(uVar1,0);
  if (*(int *)(iVar3 + 0x30) != 0) {
    func_0x0c5964a8(uVar1);
    func_0x0c5964a8(iVar2,*(undefined4 *)(iVar3 + 0x30));
    func_0x0c595e50(uVar1,*(undefined4 *)(iVar3 + 0x30),7,param_3);
    func_0x0c595e50(iVar2,*(undefined4 *)(iVar3 + 0x30),7,param_3);
  }
  if (iVar2 != 0) {
    func_0x0c5964b8(iVar2,4);
    if (*(int *)(param_3 + param_2 * 0x1c + 0x28) == 5) {
      func_0x0c88e544(*(undefined4 *)(param_3 + 0x10),iVar2);
    }
  }
  iVar2 = func_0x0c5f77ac(uVar1);
  if (iVar2 != 0) {
    func_0x0c909364(iVar2,_DAT_0c6143ac,0xff,0);
  }
  iVar2 = func_0x0c5f78a4(uVar1);
  if (iVar2 != 0) {
    func_0x0c909364(iVar2,_DAT_0c6143b0,0x66,0);
  }
  return uVar1;
}


