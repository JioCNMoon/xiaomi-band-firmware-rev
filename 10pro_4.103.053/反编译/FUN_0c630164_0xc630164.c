// FUN_0c630164 @ 0xc630164  (thumb)

void FUN_0c630164(void)

{
  int iVar1;
  int *piVar2;
  
  if (piRam201066e0 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4f1f8,0x2cc4e0d8,0x2cdc7dbc);
    return;
  }
  iVar1 = FUN_0c633804();
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x4c))(iVar1,2);
  }
  piVar2 = piRam201066e0;
  if (*piRam201066e0 != 0) {
    FUN_0c278508(*piRam201066e0,0xc62fab9);
    piVar2 = piRam201066e0;
    *piRam201066e0 = 0;
    *(undefined1 *)(piVar2 + 1) = 0;
  }
  piVar2[3] = -1;
  piVar2[4] = -1;
  piVar2[5] = -1;
  piVar2[6] = -1;
  piVar2[7] = -1;
  piVar2[8] = -1;
  piVar2[9] = -1;
  func_0x0c596b38();
  piRam201066e0 = (int *)0x0;
  return;
}


