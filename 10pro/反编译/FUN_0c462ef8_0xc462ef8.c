// FUN_0c462ef8 @ 0xc462ef8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c462f6c) */

ushort FUN_0c462ef8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 unaff_r5;
  undefined1 auStack_24 [4];
  ushort uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_14;
  
  uVar1 = uRam00000015;
  uStack_14 = uRam00000011;
  param_3 = param_3 >> 0x11;
  *(uint *)param_3 = param_3;
  *(undefined4 *)(param_3 + 4) = unaff_r5;
  *(undefined4 *)(param_3 + 8) = uVar1;
  FUN_0c988bd0();
  func_0x0c4c7b90(0x35,auStack_24);
  if (param_3 == 0) {
    func_0x0c4c81b8(0x1d,0x100);
    func_0x0c4c8628(0x1d,uStack_20,uStack_1e);
  }
  else {
    if (uStack_20 == 0) {
      uVar2 = 0x100;
    }
    else {
      uVar2 = (param_3 << 8) / (uint)uStack_20;
    }
    func_0x0c4c81b8(0x1d,uVar2);
    func_0x0c4c8628(0x1d,param_3,param_3);
  }
  return uStack_20;
}


