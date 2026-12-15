// enqueue @ 0xc6120c5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 enqueue(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (6 < param_2) {
    return 0;
  }
  uVar1 = func_0x0c5f6ed4();
  func_0x0c90cda8();
  iVar2 = param_3 + param_2 * 0x1c;
  func_0x0c5f6f20(uVar1,0,*(undefined4 *)(iVar2 + 0x10),0,0,*(undefined1 *)(iVar2 + 0x18),
                  *(undefined1 *)(iVar2 + 0x20));
  func_0x0c611eac(uVar1,param_2,param_2 * 0x1c + 0x10 + param_3);
  iVar2 = func_0x0c5f77ac(uVar1);
  if (iVar2 != 0) {
    func_0x0c909364(iVar2,_DAT_0c612154,0xff,0);
  }
  iVar2 = func_0x0c5f78a4(uVar1);
  if (iVar2 != 0) {
    func_0x0c909364(iVar2,_DAT_0c612158,0x66,0);
  }
  return uVar1;
}


