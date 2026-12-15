// FUN_0c46cbb8 @ 0xc46cbb8  (thumb)

void FUN_0c46cbb8(int param_1)

{
  undefined3 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  uVar3 = func_0x0c596ae0(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc4) = uVar3;
  func_0x0c595e50(uVar3,0xc4695f9,0,param_1);
  func_0x0c596cf0(*(undefined4 *)(param_1 + 0xc4),0x80000);
  func_0x0c596f60(*(undefined4 *)(param_1 + 0xc4),0);
  func_0x0c597288(*(undefined4 *)(param_1 + 0xc4),0);
  uVar3 = *(undefined4 *)(param_1 + 0xc4);
  func_0x0c5975c0(uVar3,0);
  func_0x0c595bc8(uVar3,0);
  func_0x0c596568(uVar3,0);
  func_0x0c595d88(uVar3,0);
  func_0x0c5977c0(*(undefined4 *)(param_1 + 0xc4),1);
  func_0x0c596f60(*(undefined4 *)(param_1 + 0xc4),0,0x40000);
  if ((int)((uint)*(byte *)(param_1 + 0xb8) << 0x1f) < 0) {
    uVar5 = *(uint *)(param_1 + 0xbc);
  }
  else {
    uVar5 = (uint)(*(byte *)(param_1 + 0xb8) >> 1);
  }
  if (uVar5 == 0) {
    FUN_0c9c2d70(param_1 + 0xb8,0x2cc1d290);
  }
  if ((*(char *)(param_1 + 0xa9) == '\x01') && (*(int *)(param_1 + 0xc4) != 0)) {
    uStack_1c = 0;
    uStack_18 = 0;
    iStack_14 = 0;
    if ((int)((uint)*(byte *)(param_1 + 0xb8) << 0x1f) < 0) {
      iVar6 = *(int *)(param_1 + 0xc0);
    }
    else {
      iVar6 = param_1 + 0xb9;
    }
    iVar6 = FUN_0c46c8f8(param_1,iVar6,&uStack_1c);
    if (iVar6 != 0) {
      iVar6 = iStack_14;
      if (-1 < (int)(uStack_1c << 0x1f)) {
        iVar6 = (int)&uStack_1c + 1;
      }
      func_0x0c596cb8(*(undefined4 *)(param_1 + 0xc4),iVar6,0);
    }
    if ((int)(uStack_1c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_14,uStack_1c & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0xac) << 0x1f) < 0) {
    uVar5 = *(uint *)(param_1 + 0xb0);
  }
  else {
    uVar5 = (uint)(*(byte *)(param_1 + 0xac) >> 1);
  }
  if (uVar5 == 0) {
    FUN_0c9c2d70(param_1 + 0xac,0x2cd1a488);
  }
  if ((*(char *)(param_1 + 0xa9) == '\x01') && (iVar6 = *(int *)(param_1 + 0xc4), iVar6 != 0)) {
    if ((int)((uint)*(byte *)(param_1 + 0xac) << 0x1f) < 0) {
      iVar4 = *(int *)(param_1 + 0xb4);
    }
    else {
      iVar4 = param_1 + 0xad;
    }
    uVar3 = FUN_0c4abaac(iVar4);
    func_0x0c5965a0(iVar6,uVar3,0);
  }
  if (*(char *)(param_1 + 0xa9) == '\x02') {
    if (*(int *)(param_1 + 0xc4) != 0) {
      uVar5 = (uint)*(byte *)(param_1 + 0xe0);
      if ((int)(uVar5 << 0x1f) < 0) {
        uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xd4));
        uStack_1c = CONCAT13(uStack_1c._3_1_,uVar1);
        func_0x0c5966a0(*(undefined4 *)(param_1 + 0xc4),uStack_1c,0);
        func_0x0c5966a0(*(undefined4 *)(param_1 + 200),uStack_1c,0);
        func_0x0c596868(*(undefined4 *)(param_1 + 0xc4),*(undefined1 *)(param_1 + 0xd7),0);
        func_0x0c596868(*(undefined4 *)(param_1 + 200),*(undefined1 *)(param_1 + 0xd7),0);
        uVar5 = (uint)*(byte *)(param_1 + 0xe0);
      }
      if ((int)(uVar5 << 0x1e) < 0) {
        uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xd8));
        uStack_1c = CONCAT13(uStack_1c._3_1_,uVar1);
        func_0x0c5966a0(*(undefined4 *)(param_1 + 0xc4),uStack_1c,0x40000);
        func_0x0c5966a0(*(undefined4 *)(param_1 + 200),uStack_1c,0x40000);
        func_0x0c596868(*(undefined4 *)(param_1 + 0xc4),*(undefined1 *)(param_1 + 0xdb),0x40000);
        func_0x0c596868(*(undefined4 *)(param_1 + 200),*(undefined1 *)(param_1 + 0xdb),0x40000);
        uVar5 = (uint)*(byte *)(param_1 + 0xe0);
      }
      if ((int)(uVar5 << 0x1d) < 0) {
        uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xdc));
        uStack_1c = CONCAT13(uStack_1c._3_1_,uVar1);
        func_0x0c5964d0(*(undefined4 *)(param_1 + 0xc4),uStack_1c,0x40000);
        func_0x0c5964d0(*(undefined4 *)(param_1 + 200),uStack_1c,0x40000);
        func_0x0c596f60(*(undefined4 *)(param_1 + 0xc4),*(undefined1 *)(param_1 + 0xdf),0x40000);
        func_0x0c596f60(*(undefined4 *)(param_1 + 200),*(undefined1 *)(param_1 + 0xdf),0x40000);
      }
      puVar2 = (undefined4 *)FUN_0c3e23c8(*(undefined4 *)(param_1 + 0xd0));
      uVar7 = *puVar2;
      puVar2 = (undefined4 *)FUN_0c3e23c8(*(undefined4 *)(param_1 + 0xcc));
      uVar3 = *puVar2;
      func_0x0c595d58(*(undefined4 *)(param_1 + 0xc4),uVar7,0);
      func_0x0c595d58(*(undefined4 *)(param_1 + 0xc4),uVar3,0x40000);
      func_0x0c595d58(*(undefined4 *)(param_1 + 200),uVar7,0);
      func_0x0c595d58(*(undefined4 *)(param_1 + 200),uVar3,0x40000);
      func_0x0c595f08(*(undefined4 *)(param_1 + 0xc4),3);
      func_0x0c595f08(*(undefined4 *)(param_1 + 200),3);
      *(undefined1 *)(param_1 + 0xe0) = 0;
      return;
    }
  }
  else if ((*(char *)(param_1 + 0xa9) == '\x01') && (iVar6 = *(int *)(param_1 + 0xc4), iVar6 != 0))
  {
    uVar5 = (uint)*(byte *)(param_1 + 0xe0);
    if ((int)(uVar5 << 0x1f) < 0) {
      uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xd4));
      func_0x0c5966a0(iVar6,uVar1,0);
      func_0x0c596868(*(undefined4 *)(param_1 + 0xc4),*(undefined1 *)(param_1 + 0xd7),0);
      uVar5 = (uint)*(byte *)(param_1 + 0xe0);
      iVar6 = *(int *)(param_1 + 0xc4);
    }
    if ((int)(uVar5 << 0x1e) < 0) {
      uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xd8));
      func_0x0c5966a0(iVar6,uVar1,0x40000);
      func_0x0c596868(*(undefined4 *)(param_1 + 0xc4),*(undefined1 *)(param_1 + 0xdb),0x40000);
      uVar5 = (uint)*(byte *)(param_1 + 0xe0);
      iVar6 = *(int *)(param_1 + 0xc4);
    }
    if ((int)(uVar5 << 0x1d) < 0) {
      uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xdc));
      uStack_1c = CONCAT13(uStack_1c._3_1_,uVar1);
      func_0x0c5964d0(iVar6,uStack_1c,0x40000);
      func_0x0c596f60(*(undefined4 *)(param_1 + 0xc4),*(undefined1 *)(param_1 + 0xdf),0x40000);
      iVar6 = *(int *)(param_1 + 0xc4);
    }
    puVar2 = (undefined4 *)FUN_0c3e23c8(*(undefined4 *)(param_1 + 0xd0));
    func_0x0c595d58(iVar6,*puVar2,0);
    uVar3 = *(undefined4 *)(param_1 + 0xc4);
    puVar2 = (undefined4 *)FUN_0c3e23c8(*(undefined4 *)(param_1 + 0xcc));
    func_0x0c595d58(uVar3,*puVar2,0x40000);
    func_0x0c595f08(*(undefined4 *)(param_1 + 0xc4),3);
    *(undefined1 *)(param_1 + 0xe0) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0xe0) = 0;
  return;
}


