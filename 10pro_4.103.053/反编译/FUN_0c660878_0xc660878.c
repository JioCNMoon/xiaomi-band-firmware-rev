// FUN_0c660878 @ 0xc660878  (thumb)

void FUN_0c660878(void)

{
  int iVar1;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  
  iVar1 = FUN_0c660800();
  if ((iVar1 != 0) && (iVar1 = (**(code **)(iVar1 + 0x40))(), iVar1 != 0)) {
    FUN_0c8f7474(0x40001,2,0);
    func_0x0c596e18(auStack_34,0,0x2c);
    uStack_30 = 0x40002;
    (*pcRam200eae90)(auStack_34);
  }
  return;
}


