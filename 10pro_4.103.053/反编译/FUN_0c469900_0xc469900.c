// FUN_0c469900 @ 0xc469900  (thumb)

void FUN_0c469900(int param_1)

{
  undefined3 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uStack_58;
  undefined1 auStack_4c [16];
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar6 = *(undefined4 *)(param_1 + 8);
  uVar3 = func_0x0c596ae0(uVar6);
  *(undefined4 *)(param_1 + 0xc4) = uVar3;
  uVar3 = func_0x0c596ae0(uVar6);
  *(undefined4 *)(param_1 + 200) = uVar3;
  func_0x0c5977c0(*(undefined4 *)(param_1 + 0xc4),1);
  func_0x0c5977c0(*(undefined4 *)(param_1 + 200),1);
  func_0x0c595e50(*(undefined4 *)(param_1 + 0xc4),0xc4695f9,0,param_1);
  func_0x0c596cf0(*(undefined4 *)(param_1 + 0xc4),0x80000);
  func_0x0c595e50(*(undefined4 *)(param_1 + 200),0xc4695f9,0,param_1);
  func_0x0c596cf0(*(undefined4 *)(param_1 + 200),0x80000);
  func_0x0c596cb8(*(undefined4 *)(param_1 + 0xc4),uRam20103a50,0);
  func_0x0c596cb8(*(undefined4 *)(param_1 + 200),uRam20103a4c,0);
  func_0x0c596f60(*(undefined4 *)(param_1 + 0xc4),0);
  func_0x0c597288(*(undefined4 *)(param_1 + 0xc4),0);
  uVar3 = *(undefined4 *)(param_1 + 0xc4);
  func_0x0c5975c0(uVar3,0);
  func_0x0c595bc8(uVar3,0);
  func_0x0c596568(uVar3,0);
  func_0x0c595d88(uVar3,0);
  func_0x0c596f60(*(undefined4 *)(param_1 + 200),0);
  func_0x0c597288(*(undefined4 *)(param_1 + 200),0);
  uVar3 = *(undefined4 *)(param_1 + 200);
  func_0x0c5975c0(uVar3,0);
  func_0x0c595bc8(uVar3,0);
  func_0x0c596568(uVar3,0);
  func_0x0c595d88(uVar3,0);
  func_0x0c596f60(*(undefined4 *)(param_1 + 0xc4),0,0x40000);
  func_0x0c596f60(*(undefined4 *)(param_1 + 200),0,0x40000);
  if ((int)((uint)*(byte *)(param_1 + 0xac) << 0x1f) < 0) {
    uVar4 = *(uint *)(param_1 + 0xb0);
  }
  else {
    uVar4 = (uint)(*(byte *)(param_1 + 0xac) >> 1);
  }
  if (uVar4 == 0) {
    uStack_58 = FUN_0ca4fa14();
    FUN_0ca52f8c(&uStack_58,auStack_3c);
    FUN_0ca46938(auStack_4c,6,0x2cc651a8,uStack_34,uStack_38);
    FUN_0c9c2d70(param_1 + 0xac,auStack_4c);
  }
  FUN_0c469460(param_1);
  if (*(char *)(param_1 + 0xa9) == '\x02') {
    if (*(int *)(param_1 + 0xc4) != 0) {
      uVar4 = (uint)*(byte *)(param_1 + 0xe0);
      if ((int)(uVar4 << 0x1f) < 0) {
        uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xd4));
        uStack_1c = CONCAT13(uStack_1c._3_1_,uVar1);
        func_0x0c5966a0(*(undefined4 *)(param_1 + 0xc4),uStack_1c,0);
        func_0x0c5966a0(*(undefined4 *)(param_1 + 200),uStack_1c,0);
        func_0x0c596868(*(undefined4 *)(param_1 + 0xc4),*(undefined1 *)(param_1 + 0xd7),0);
        func_0x0c596868(*(undefined4 *)(param_1 + 200),*(undefined1 *)(param_1 + 0xd7),0);
        uVar4 = (uint)*(byte *)(param_1 + 0xe0);
      }
      if ((int)(uVar4 << 0x1e) < 0) {
        uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xd8));
        uStack_1c = CONCAT13(uStack_1c._3_1_,uVar1);
        func_0x0c5966a0(*(undefined4 *)(param_1 + 0xc4),uStack_1c,0x40000);
        func_0x0c5966a0(*(undefined4 *)(param_1 + 200),uStack_1c,0x40000);
        func_0x0c596868(*(undefined4 *)(param_1 + 0xc4),*(undefined1 *)(param_1 + 0xdb),0x40000);
        func_0x0c596868(*(undefined4 *)(param_1 + 200),*(undefined1 *)(param_1 + 0xdb),0x40000);
        uVar4 = (uint)*(byte *)(param_1 + 0xe0);
      }
      if ((int)(uVar4 << 0x1d) < 0) {
        uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xdc));
        uStack_1c = CONCAT13(uStack_1c._3_1_,uVar1);
        func_0x0c5964d0(*(undefined4 *)(param_1 + 0xc4),uStack_1c,0x40000);
        func_0x0c5964d0(*(undefined4 *)(param_1 + 200),uStack_1c,0x40000);
        func_0x0c596f60(*(undefined4 *)(param_1 + 0xc4),*(undefined1 *)(param_1 + 0xdf),0x40000);
        func_0x0c596f60(*(undefined4 *)(param_1 + 200),*(undefined1 *)(param_1 + 0xdf),0x40000);
      }
      puVar2 = (undefined4 *)FUN_0c3e23c8(*(undefined4 *)(param_1 + 0xd0));
      uVar6 = *puVar2;
      puVar2 = (undefined4 *)FUN_0c3e23c8(*(undefined4 *)(param_1 + 0xcc));
      uVar3 = *puVar2;
      func_0x0c595d58(*(undefined4 *)(param_1 + 0xc4),uVar6,0);
      func_0x0c595d58(*(undefined4 *)(param_1 + 0xc4),uVar3,0x40000);
      func_0x0c595d58(*(undefined4 *)(param_1 + 200),uVar6,0);
      func_0x0c595d58(*(undefined4 *)(param_1 + 200),uVar3,0x40000);
      func_0x0c595f08(*(undefined4 *)(param_1 + 0xc4),3);
      func_0x0c595f08(*(undefined4 *)(param_1 + 200),3);
      *(undefined1 *)(param_1 + 0xe0) = 0;
      return;
    }
  }
  else if ((*(char *)(param_1 + 0xa9) == '\x01') && (iVar5 = *(int *)(param_1 + 0xc4), iVar5 != 0))
  {
    uVar4 = (uint)*(byte *)(param_1 + 0xe0);
    if ((int)(uVar4 << 0x1f) < 0) {
      uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xd4));
      uStack_24 = CONCAT13(uStack_24._3_1_,uVar1);
      func_0x0c5966a0(iVar5,uStack_24,0);
      func_0x0c596868(*(undefined4 *)(param_1 + 0xc4),*(undefined1 *)(param_1 + 0xd7),0);
      uVar4 = (uint)*(byte *)(param_1 + 0xe0);
      iVar5 = *(int *)(param_1 + 0xc4);
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xd8));
      uStack_20 = CONCAT13(uStack_20._3_1_,uVar1);
      func_0x0c5966a0(iVar5,uStack_20,0x40000);
      func_0x0c596868(*(undefined4 *)(param_1 + 0xc4),*(undefined1 *)(param_1 + 0xdb),0x40000);
      uVar4 = (uint)*(byte *)(param_1 + 0xe0);
      iVar5 = *(int *)(param_1 + 0xc4);
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xdc));
      uStack_1c = CONCAT13(uStack_1c._3_1_,uVar1);
      func_0x0c5964d0(iVar5,uStack_1c,0x40000);
      func_0x0c596f60(*(undefined4 *)(param_1 + 0xc4),*(undefined1 *)(param_1 + 0xdf),0x40000);
      iVar5 = *(int *)(param_1 + 0xc4);
    }
    puVar2 = (undefined4 *)FUN_0c3e23c8(*(undefined4 *)(param_1 + 0xd0));
    func_0x0c595d58(iVar5,*puVar2,0);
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


