// FUN_0c9176b4 @ 0xc9176b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9176b4(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uStack_58;
  undefined1 auStack_4c [16];
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = func_0x0ca00db0(uVar3);
  *(undefined4 *)(param_1 + 0x25c) = uVar1;
  uVar1 = func_0x0ca00db0(uVar3);
  *(undefined4 *)(param_1 + 0x260) = uVar1;
  func_0x0ca00bc8(*(undefined4 *)(param_1 + 0x25c),1);
  func_0x0ca00bc8(*(undefined4 *)(param_1 + 0x260),1);
  func_0x0ca002d0(*(undefined4 *)(param_1 + 0x25c),&UNK_0c9d72f1,0,param_1);
  func_0x0ca000c0(*(undefined4 *)(param_1 + 0x25c),0x80000);
  func_0x0ca002d0(*(undefined4 *)(param_1 + 0x260),&UNK_0c9d72f1,0,param_1);
  func_0x0ca000c0(*(undefined4 *)(param_1 + 0x260),0x80000);
  func_0x0ca00d18(*(undefined4 *)(param_1 + 0x25c),uRam2013d6a8,0);
  func_0x0ca00d18(*(undefined4 *)(param_1 + 0x260),uRam2013d6a4,0);
  func_0x0ca00f90(*(undefined4 *)(param_1 + 0x25c),0);
  func_0x0ca00190(*(undefined4 *)(param_1 + 0x25c),0);
  uVar1 = *(undefined4 *)(param_1 + 0x25c);
  func_0x0ca00e48(uVar1,0);
  func_0x0ca001e0(uVar1,0);
  func_0x0ca00d10(uVar1,0);
  func_0x0ca01198(uVar1,0);
  func_0x0ca00f90(*(undefined4 *)(param_1 + 0x260),0);
  func_0x0ca00190(*(undefined4 *)(param_1 + 0x260),0);
  uVar1 = *(undefined4 *)(param_1 + 0x260);
  func_0x0ca00e48(uVar1,0);
  func_0x0ca001e0(uVar1,0);
  func_0x0ca00d10(uVar1,0);
  func_0x0ca01198(uVar1,0);
  func_0x0ca00f90(*(undefined4 *)(param_1 + 0x25c),0,0x40000);
  func_0x0ca00f90(*(undefined4 *)(param_1 + 0x260),0,0x40000);
  if ((int)((uint)*(byte *)(param_1 + 0x268) << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 0x26c);
  }
  else {
    uVar2 = (uint)(*(byte *)(param_1 + 0x268) >> 1);
  }
  if (uVar2 == 0) {
    uStack_58 = FUN_0c131664();
    FUN_0c1349ac(&uStack_58,auStack_3c);
    FUN_0c12a8bc(auStack_4c,6,_FUN_0c917844,uStack_34,uStack_38);
    FUN_0c15d974(param_1 + 0x268,auStack_4c);
  }
  FUN_0c917158(param_1);
  FUN_0c9173f8(param_1);
  return;
}


