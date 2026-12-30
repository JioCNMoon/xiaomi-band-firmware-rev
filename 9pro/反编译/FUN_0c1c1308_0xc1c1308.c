// FUN_0c1c1308 @ 0xc1c1308  (thumb)

void FUN_0c1c1308(int param_1,int param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 8) == '\x14') {
    iVar1 = (int)**(short **)(param_1 + 0x10);
    if (param_2 < iVar1) {
      param_2 = iVar1;
    }
    **(short **)(param_1 + 0x10) = (short)param_2;
  }
  else {
    FUN_0c1d97ec(2,0x2c67da26,0x16b,0x2c67e179,0x2c67da41);
  }
  return;
}


