// FUN_0c43fee0 @ 0xc43fee0  (FUN_0c3a2658)

void FUN_0c43fee0(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 0xc);
  uRam2010fda0 = *puVar2;
  func_0x0c130d20(4,0x2cb95e68,0x2cb7416c,0x2cd1ea04);
  iVar1 = func_0x0c43e858(*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
  if (iVar1 != 0) {
    return;
  }
  func_0x0c43eac8(0x2010fda0,8);
  FUN_0c43fe54();
  func_0x0c440668();
  return;
}


