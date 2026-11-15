/* addSelector @ 0xc5afcb4 */

void addSelector(void)

{
  int *piVar1;
  undefined4 in_r3;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d4;
  undefined8 uVar2;
  
  piVar1 = piRam0c5afcf4;
  uVar2 = VectorAdd(in_d4,in_d1,4,1);
  SatQ(uVar2,4,1);
  uVar2 = VectorAdd(in_d0,in_d1,4,1);
  SatQ(uVar2,4,1);
  func_0x0c130d74(6,uRam0c5afd00,uRam0c5afcfc,uRam0c5afcf8,in_r3);
  if (*piVar1 != 0) {
    func_0x0c4c8c5c();
    *piVar1 = 0;
  }
  if (*pcRam0c5afd04 != '\0') {
    return;
  }
  func_0x0c5aa01c(2);
  return;
}

