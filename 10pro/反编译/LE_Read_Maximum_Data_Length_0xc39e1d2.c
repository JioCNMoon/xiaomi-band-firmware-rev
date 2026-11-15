// LE_Read_Maximum_Data_Length @ 0xc39e1d2  (FUN_0c3a2658)

void LE_Read_Maximum_Data_Length
               (int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  if (*(code **)(*param_1 + 0x2c) == (code *)&UNK_0c45d49d) {
    bVar2 = *(byte *)(param_1 + 7);
    uVar3 = (uint)bVar2;
    if ((-1 < (int)((uRam2010a178 >> uVar3 | uRam2010a17c << (0x20 - uVar3 & 0xff) |
                    uRam2010a17c >> (uVar3 - 0x20 & 0xff)) << 0x1f)) || (uVar3 == 0)) {
LAB_0c39e244:
      if (uRam2010a178 != 0 || uRam2010a17c != 0) {
        return;
      }
      if (iRam2010b2b8 == 0) {
        return;
      }
      uRam2010b120 = 0x100;
      func_0x0c39da08(param_1);
      if (param_1[5] != 0) {
        func_0x0c39d4d8();
      }
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[4] = (int)(param_1 + 5);
      return;
    }
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x2c))();
    if (iVar1 == 0) goto LAB_0c39e244;
    bVar2 = *(byte *)(param_1 + 7);
  }
  uRam2010b120 = CONCAT11(param_2,bVar2);
  func_0x0c12aa44(0x2010b122,400,param_5);
  func_0x0c39da08(param_1,0x2010b118);
  return;
}


