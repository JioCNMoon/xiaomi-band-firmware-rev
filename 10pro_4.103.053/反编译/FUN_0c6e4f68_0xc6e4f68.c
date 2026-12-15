// FUN_0c6e4f68 @ 0xc6e4f68  (thumb)

void FUN_0c6e4f68(void)

{
  int iVar1;
  int *piVar2;
  
  if (piRam201098e0 == (int *)0x0) {
    return;
  }
  *(undefined1 *)((int)piRam201098e0 + 0x39) = 0;
  func_0x0c5976a0(0xc6e4a19,0);
  piVar2 = piRam201098e0;
  iVar1 = *piRam201098e0;
  piRam201098e0[8] = 0;
  piVar2[9] = 0;
  piVar2[10] = 0;
  piVar2[0xb] = 0;
  piVar2[0xc] = 0;
  piVar2[0xd] = 0;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x14))();
    FUN_0c6d92dc(*piRam201098e0);
    piVar2 = piRam201098e0;
    if (piRam201098e0 == (int *)0x0) goto LAB_0c6e4fb6;
  }
  if (piVar2[6] != 0) {
    func_0x0c596ec8();
    piVar2 = piRam201098e0;
    piRam201098e0[6] = 0;
  }
  piVar2[4] = 0;
  piVar2[5] = 0;
LAB_0c6e4fb6:
  if (piVar2[7] != 0) {
    func_0x0c596ec8();
    piVar2 = piRam201098e0;
    piRam201098e0[7] = 0;
  }
  func_0x0c596b38(piVar2);
  piRam201098e0 = (int *)0x0;
  return;
}


