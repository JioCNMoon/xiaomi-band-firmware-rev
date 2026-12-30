// FUN_0c334440 @ 0xc334440  (thumb)

void FUN_0c334440(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_3 + 8);
  iVar1 = FUN_0c333e84(uVar3 & 0xffff);
  if (((iVar1 != 0) && (iVar2 = FUN_0c333ea8(iVar1,(uVar3 << 8) >> 0x18), iVar2 != 0)) &&
     (*(char *)(iVar2 + 0xf) == '\x03')) {
    if (*(int *)(param_3 + 0xc) == 0) {
      FUN_0c333fd4(iVar2,*(undefined2 *)(iVar1 + 0x10));
    }
    else {
      FUN_0c333e0e(iVar1,0x1f,*(undefined1 *)(iVar2 + 0xe),3,param_4);
      FUN_0c33405c(iVar1,iVar2,0xc);
    }
  }
  FUN_0c070790(param_3);
  return;
}


