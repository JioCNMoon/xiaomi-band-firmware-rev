//  @ 0xc2d93a4  (thumb)

void FUN_0c2d93a4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short *psVar5;
  
  psVar5 = (short *)*param_1;
  func_0x0c06b0e8(7,0x2c6e32d8,*psVar5);
  func_0x0c06b0e8(7,0x2c6e32f6,*(undefined1 *)((int)psVar5 + 0x199));
  iVar1 = func_0x0c2e6b90();
  if ((iVar1 == 1) && (((char)psVar5[0xcc] == '\0' || (*(char *)((int)psVar5 + 0x199) == '\0')))) {
    uVar2 = 7;
    uVar4 = 0x2c6e3313;
LAB_0c2d93dc:
    func_0x0c06b0e8(uVar2,uVar4);
    return;
  }
  if (iRam200d06ac == 0) {
    uVar2 = 3;
    uVar4 = 0x2c6e3337;
    goto LAB_0c2d93dc;
  }
  func_0x0c1c2cf2();
  func_0x0c1bba44(iRam200d06ac,0x10);
  uVar2 = func_0x0c1debbc(iRam200d06ac);
  func_0x0c44f0b8();
  uVar4 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar2,uVar4,0);
  func_0x0c1c304a(uVar2,0x99,0);
  func_0x0c1e44d8(uVar2,0);
  func_0x0c1b913a(uVar2,0x130);
  func_0x0c1c308a(uVar2,1,0);
  func_0x0c1bafe2(uVar2,2,0,0xc);
  func_0x0c1e3e08(uVar2,0x200d0364);
  uVar4 = func_0x0c1debbc(iRam200d06ac);
  func_0x0c44f0b8();
  uVar3 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar4,uVar3,0);
  func_0x0c1c304a(uVar4,0xff,0);
  func_0x0c1e44d8(uVar4,0);
  func_0x0c1b913a(uVar4,0x130);
  func_0x0c1c308a(uVar4,1,0);
  func_0x0c1e3e08(uVar4,0x2c6e304e);
  func_0x0c1bc8b8(uVar4,uVar2,0xe,0,10);
  FUN_0c2d85e8(iRam200d06ac);
  switch(*psVar5) {
  case 0x112:
    func_0x0c3c95d8(2,0);
    goto LAB_0c2d94e0;
  case 0x113:
  case 0x117:
    uVar2 = 2;
    break;
  case 0x114:
    uVar2 = 3;
    break;
  case 0x115:
    uVar2 = 1;
    break;
  case 0x116:
    uVar2 = 0;
    break;
  default:
    goto LAB_0c2d94e0;
  }
  func_0x0c47b924(uVar2);
LAB_0c2d94e0:
  if (*psVar5 == 0x113) {
    uRam200d0648 = 0x15;
    uRam200d064c = 0;
    func_0x0c428df0();
  }
  return;
}


