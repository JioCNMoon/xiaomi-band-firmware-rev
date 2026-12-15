// FUN_0c69d3b8 @ 0xc69d3b8  (thumb)

void FUN_0c69d3b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((((piRam20108b50 != (int *)0x0) && ((char)piRam20108b50[2] != '\0')) && (*piRam20108b50 != 0))
     && (*(int *)(*piRam20108b50 + 8) != 0)) {
    iVar1 = func_0x0c595db0(param_2);
    if ((iVar1 != 0) && (0x1e < *(byte *)(iVar1 + 0xd))) {
      (*(code *)0x1c0756b1)
                (*(undefined4 *)(*piRam20108b50 + 8),0x2cc8e008,*(byte *)(iVar1 + 0xd),param_4);
      return;
    }
    (*(code *)0x1c075625)(*(undefined4 *)(*piRam20108b50 + 8),0x2cbd9654);
    return;
  }
  return;
}


