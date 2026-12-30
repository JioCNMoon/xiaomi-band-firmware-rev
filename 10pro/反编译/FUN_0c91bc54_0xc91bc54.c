// FUN_0c91bc54 @ 0xc91bc54  (thumb)

void FUN_0c91bc54(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*(char *)(param_1 + 0x259) == '\x01') && (iVar3 = *(int *)(param_1 + 0x25c), iVar3 != 0)) {
    if ((int)((uint)*(byte *)(param_1 + 0x268) << 0x1f) < 0) {
      iVar1 = *(int *)(param_1 + 0x270);
    }
    else {
      iVar1 = param_1 + 0x269;
    }
    uVar2 = FUN_0c96fbec(iVar1);
    func_0x0ca012d0(iVar3,uVar2,0);
    FUN_0c9173f8(param_1);
    FUN_0c8d18c8(param_1);
    return;
  }
  FUN_0c9173f8(param_1);
  FUN_0c8d18c8(param_1);
  return;
}


