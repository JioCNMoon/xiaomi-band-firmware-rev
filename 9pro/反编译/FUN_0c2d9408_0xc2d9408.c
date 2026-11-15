//  @ 0xc2d9408  (thumb)

void FUN_0c2d9408(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short *unaff_r6;
  undefined4 *unaff_r8;
  
  uVar1 = func_0x0c1debbc();
  func_0x0c44f0b8();
  uVar2 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar1,uVar2,0);
  func_0x0c1c304a(uVar1,0x99,0);
  func_0x0c1e44d8(uVar1,0);
  func_0x0c1b913a(uVar1,0x130);
  func_0x0c1c308a(uVar1,1,0);
  func_0x0c1bafe2(uVar1,2,0,0xc);
  func_0x0c1e3e08(uVar1,0x200d0364);
  uVar2 = func_0x0c1debbc(*unaff_r8);
  func_0x0c44f0b8();
  uVar3 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar2,uVar3,0);
  func_0x0c1c304a(uVar2,0xff,0);
  func_0x0c1e44d8(uVar2,0);
  func_0x0c1b913a(uVar2,0x130);
  func_0x0c1c308a(uVar2,1,0);
  func_0x0c1e3e08(uVar2,0x2c6e304e);
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0);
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


