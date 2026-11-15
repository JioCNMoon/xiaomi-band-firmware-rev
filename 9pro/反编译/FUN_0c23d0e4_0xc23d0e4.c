//  @ 0xc23d0e4  (thumb)

undefined4 FUN_0c23d0e4(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c1f02b4();
  if ((param_2 != *(short *)(param_3 + 0x14) + -1) && (param_2 < 10)) {
    iVar2 = *(int *)(param_3 + 0x18) + param_2 * 0x1c;
    if (iVar2 != 0) {
      func_0x0c1f5ad4(uVar1,0,*(undefined4 *)(*(int *)(param_3 + 0x18) + param_2 * 0x1c),
                      *(undefined4 *)(iVar2 + 4),0,*(undefined1 *)(iVar2 + 8),
                      *(undefined1 *)(iVar2 + 0x10));
      func_0x0c2366a8(uVar1,param_2,iVar2);
    }
  }
  FUN_0c23cde4(uVar1,param_2,param_3);
  func_0x0c1c309a(uVar1,0x18,0);
  return uVar1;
}


