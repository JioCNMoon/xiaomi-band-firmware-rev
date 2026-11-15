//  @ 0xc2d9494  (thumb)

void FUN_0c2d9494(void)

{
  undefined4 uVar1;
  short *unaff_r6;
  undefined4 *unaff_r8;
  
  func_0x0c1c308a();
  func_0x0c1e3e08();
  func_0x0c1bc8b8();
  FUN_0c2d85e8(*unaff_r8);
  switch(*unaff_r6) {
  case 0x112:
    func_0x0c3c95d8(2,0);
    goto LAB_0c2d94e0;
  case 0x113:
  case 0x117:
    uVar1 = 2;
    break;
  case 0x114:
    uVar1 = 3;
    break;
  case 0x115:
    uVar1 = 1;
    break;
  case 0x116:
    uVar1 = 0;
    break;
  default:
    goto LAB_0c2d94e0;
  }
  func_0x0c47b924(uVar1);
LAB_0c2d94e0:
  if (*unaff_r6 == 0x113) {
    uRam200d0648 = 0x15;
    uRam200d064c = 0;
    func_0x0c428df0();
  }
  return;
}


