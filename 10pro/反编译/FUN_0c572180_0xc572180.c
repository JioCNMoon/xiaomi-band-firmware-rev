// FUN_0c572180 @ 0xc572180  (thumb)

void FUN_0c572180(void)

{
  int *piVar1;
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cbdbde0,0x2cbdac74,0x2cd380b8,in_r3);
  SeApi_Set_DefaulCard_lower_layer(0x2cbdbd38);
  if (iRam2011d230 != 0) {
    FUN_0c9aea98();
    FUN_0c9ae908(iRam2011d230);
    iRam2011d230 = 0;
  }
  if (iRam2011d218 != 0) {
    func_0x0c4c8c08();
    iRam2011d218 = 0;
  }
  if ((piRam2011d234 != (int *)0x0) && (*piRam2011d234 != 0)) {
    func_0x0c4c8a30();
    piVar1 = piRam2011d234;
    piRam2011d234[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[8] = 0;
    piVar1[9] = 0;
    piVar1[10] = 0;
    piVar1[0xb] = 0;
    piVar1[0xc] = 0;
    piVar1[0xd] = 0;
    piVar1[0xe] = 0;
  }
  FUN_0c56d5f8();
  if (piRam2011d234 != (int *)0x0) {
    func_0x0c4c7aa8();
    piRam2011d234 = (int *)0x0;
  }
  FUN_0c56ff94(0);
  uRam2011d210 = 0;
  return;
}


