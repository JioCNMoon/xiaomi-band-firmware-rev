//  @ 0xc0d222a  (thumb)

void FUN_0c0d222a(void)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 in_stack_00000000;
  
  iVar1 = func_0x0c06860c(0x2009ff84,0x200,in_stack_00000000);
  if (iVar1 < 1) {
    return;
  }
  switch(uRam2009ff6c) {
  case 0:
    uVar3 = 1;
    do {
      if (((1 << (uVar3 & 0xff) & uRam2009ff68) != 0) &&
         (pcVar2 = *(code **)(uVar3 * 4 + 0x2009ff70), pcVar2 != (code *)0x0)) {
        (*pcVar2)(0x2009ff84);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 5);
    goto LAB_0c0d2286;
  case 1:
    iVar1 = uRam2009ff68 << 0x1e;
    pcVar2 = pcRam2009ff74;
    break;
  case 2:
    iVar1 = uRam2009ff68 << 0x1d;
    pcVar2 = pcRam2009ff78;
    break;
  case 3:
    iVar1 = uRam2009ff68 << 0x1c;
    pcVar2 = pcRam2009ff7c;
    goto joined_r0x0c0d22c8;
  case 4:
    iVar1 = uRam2009ff68 << 0x1b;
    pcVar2 = pcRam2009ff80;
joined_r0x0c0d22c8:
    if (-1 < iVar1) goto LAB_0c0d2286;
    goto code_r0x0c0d22a6;
  default:
    goto LAB_0c0d2286;
  }
  if (iVar1 < 0) {
code_r0x0c0d22a6:
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(0x2009ff84);
    }
  }
LAB_0c0d2286:
  func_0x0c06b0e8(6,0x2c5e6514,0x2c74f275,0x2009ff84);
  return;
}


