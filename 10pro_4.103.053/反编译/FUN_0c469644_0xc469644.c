// FUN_0c469644 @ 0xc469644  (thumb)

void FUN_0c469644(int param_1)

{
  undefined3 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (*(char *)(param_1 + 0xa9) == '\x02') {
    if (*(int *)(param_1 + 0xc4) != 0) {
      uVar3 = (uint)*(byte *)(param_1 + 0xe0);
      if ((int)(uVar3 << 0x1f) < 0) {
        uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xd4));
        func_0x0c5966a0(*(undefined4 *)(param_1 + 0xc4),uVar1,0);
        func_0x0c5966a0(*(undefined4 *)(param_1 + 200),uVar1,0);
        func_0x0c596868(*(undefined4 *)(param_1 + 0xc4),*(undefined1 *)(param_1 + 0xd7),0);
        func_0x0c596868(*(undefined4 *)(param_1 + 200),*(undefined1 *)(param_1 + 0xd7),0);
        uVar3 = (uint)*(byte *)(param_1 + 0xe0);
      }
      if ((int)(uVar3 << 0x1e) < 0) {
        uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xd8));
        func_0x0c5966a0(*(undefined4 *)(param_1 + 0xc4),uVar1,0x40000);
        func_0x0c5966a0(*(undefined4 *)(param_1 + 200),uVar1,0x40000);
        func_0x0c596868(*(undefined4 *)(param_1 + 0xc4),*(undefined1 *)(param_1 + 0xdb),0x40000);
        func_0x0c596868(*(undefined4 *)(param_1 + 200),*(undefined1 *)(param_1 + 0xdb),0x40000);
        uVar3 = (uint)*(byte *)(param_1 + 0xe0);
      }
      if ((int)(uVar3 << 0x1d) < 0) {
        uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xdc));
        func_0x0c5964d0(*(undefined4 *)(param_1 + 0xc4),uVar1,0x40000);
        func_0x0c5964d0(*(undefined4 *)(param_1 + 200),uVar1,0x40000);
        func_0x0c596f60(*(undefined4 *)(param_1 + 0xc4),*(undefined1 *)(param_1 + 0xdf),0x40000);
        func_0x0c596f60(*(undefined4 *)(param_1 + 200),*(undefined1 *)(param_1 + 0xdf),0x40000);
      }
      puVar2 = (undefined4 *)FUN_0c3e23c8(*(undefined4 *)(param_1 + 0xd0));
      uVar6 = *puVar2;
      puVar2 = (undefined4 *)FUN_0c3e23c8(*(undefined4 *)(param_1 + 0xcc));
      uVar5 = *puVar2;
      func_0x0c595d58(*(undefined4 *)(param_1 + 0xc4),uVar6,0);
      func_0x0c595d58(*(undefined4 *)(param_1 + 0xc4),uVar5,0x40000);
      func_0x0c595d58(*(undefined4 *)(param_1 + 200),uVar6,0);
      func_0x0c595d58(*(undefined4 *)(param_1 + 200),uVar5,0x40000);
      func_0x0c595f08(*(undefined4 *)(param_1 + 0xc4),3);
      func_0x0c595f08(*(undefined4 *)(param_1 + 200),3);
      *(undefined1 *)(param_1 + 0xe0) = 0;
      return;
    }
  }
  else if ((*(char *)(param_1 + 0xa9) == '\x01') && (iVar4 = *(int *)(param_1 + 0xc4), iVar4 != 0))
  {
    uVar3 = (uint)*(byte *)(param_1 + 0xe0);
    if ((int)(uVar3 << 0x1f) < 0) {
      uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xd4));
      func_0x0c5966a0(iVar4,uVar1,0);
      func_0x0c596868(*(undefined4 *)(param_1 + 0xc4),*(undefined1 *)(param_1 + 0xd7),0);
      uVar3 = (uint)*(byte *)(param_1 + 0xe0);
      iVar4 = *(int *)(param_1 + 0xc4);
    }
    if ((int)(uVar3 << 0x1e) < 0) {
      uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xd8));
      func_0x0c5966a0(iVar4,uVar1,0x40000);
      func_0x0c596868(*(undefined4 *)(param_1 + 0xc4),*(undefined1 *)(param_1 + 0xdb),0x40000);
      uVar3 = (uint)*(byte *)(param_1 + 0xe0);
      iVar4 = *(int *)(param_1 + 0xc4);
    }
    if ((int)(uVar3 << 0x1d) < 0) {
      uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xdc));
      func_0x0c5964d0(iVar4,uVar1,0x40000);
      func_0x0c596f60(*(undefined4 *)(param_1 + 0xc4),*(undefined1 *)(param_1 + 0xdf),0x40000);
      iVar4 = *(int *)(param_1 + 0xc4);
    }
    puVar2 = (undefined4 *)FUN_0c3e23c8(*(undefined4 *)(param_1 + 0xd0));
    func_0x0c595d58(iVar4,*puVar2,0);
    uVar5 = *(undefined4 *)(param_1 + 0xc4);
    puVar2 = (undefined4 *)FUN_0c3e23c8(*(undefined4 *)(param_1 + 0xcc));
    func_0x0c595d58(uVar5,*puVar2,0x40000);
    func_0x0c595f08(*(undefined4 *)(param_1 + 0xc4),3);
    *(undefined1 *)(param_1 + 0xe0) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0xe0) = 0;
  return;
}


