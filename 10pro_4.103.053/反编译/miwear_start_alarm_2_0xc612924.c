// miwear_start_alarm_2 @ 0xc612924  (thumb)

void miwear_start_alarm_2(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  
  func_0x0c5976f0();
  iVar1 = FUN_0c5f7a38();
  if (iVar1 != 0) {
    iVar2 = func_0x0c596728(iVar1,1);
    if (iVar2 != 0) {
      func_0x0c595f40(iVar1,1);
      (*(code *)0x2c6af1)(iVar1,0x21,0);
      return;
    }
    if ((piRam201055bc != (int *)0x0) && (iVar1 = *piRam201055bc, iVar1 != 0)) {
      (**(code **)(iVar1 + 0x44))(iVar1,4);
      func_0x0c596e18(auStack_3c,0,0x2c);
      iStack_30 = piRam201055bc[0x1f];
      uStack_38 = 0x280006;
      (*pcRam200eae94)(auStack_3c);
    }
  }
  return;
}


