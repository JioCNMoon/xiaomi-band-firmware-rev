// FUN_0c614e60 @ 0xc614e60  (thumb)

void FUN_0c614e60(void)

{
  int iVar1;
  undefined1 auStack_28 [12];
  undefined2 uStack_1c;
  undefined4 uStack_18;
  
  if (((piRam201055c0 != (int *)0x0) && (piRam201055c0[6] != 0)) &&
     (iVar1 = *piRam201055c0, iVar1 != 0)) {
    (**(code **)(iVar1 + 0x24))(iVar1,1);
    uStack_18 = 0x2cdc666c;
    FUN_0ca4ef40(6,0,0x2cc49f2c,0x2cc49d08);
    func_0x0c596e18(auStack_28,0,0x20);
    uStack_1c = 0x4b;
    FUN_0c8aad34(auStack_28);
    return;
  }
  return;
}


