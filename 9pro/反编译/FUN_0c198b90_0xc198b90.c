//  @ 0xc198b90  (thumb)

void FUN_0c198b90(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x84) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x88) = *(undefined4 *)(param_2 + 0xc);
  iVar6 = *(int *)(param_1 + 0xc);
  uVar7 = func_0x0c486028(*(undefined4 *)(param_2 + 8));
  uVar7 = func_0x0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x9999999a,0x3fa99999);
  func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40240000);
  func_0x0c486638();
  uVar7 = func_0x0c486004();
  func_0x0c48632c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40240000);
  uVar2 = func_0x0c4866c8();
  *(undefined4 *)(iVar6 + 0x94) = uVar2;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x98) = *(undefined1 *)(param_2 + 0x10);
  uVar7 = func_0x0c486028(*(undefined4 *)(param_2 + 0xc));
  uVar7 = func_0x0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x9999999a,0x3fa99999);
  func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40240000);
  func_0x0c486638();
  uVar7 = func_0x0c486004();
  func_0x0c48632c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40240000);
  uVar2 = func_0x0c4866c8();
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x9c) = uVar2;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xa0) = *(undefined1 *)(param_2 + 0x11);
  uVar7 = func_0x0c486028(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x94));
  func_0x0c06b0e8(7,0x2c674d5f,0x2c674d55);
  func_0x0c06b0e8(7,0x2c674d7d,0x2c674d55,*(undefined1 *)(*(int *)(param_1 + 0xc) + 0x98),uVar7);
  uVar7 = func_0x0c486028(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x9c));
  func_0x0c06b0e8(7,0x2c674d9f,0x2c674d55);
  func_0x0c06b0e8(7,0x2c674dbf,0x2c674d55,*(undefined1 *)(*(int *)(param_1 + 0xc) + 0xa0),uVar7);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xa2) = *(undefined2 *)(param_2 + 0x14);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xa4) = *(undefined1 *)(param_2 + 0x18);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xa5) = *(undefined1 *)(param_2 + 0x12);
  cVar1 = *(char *)(*(int *)(param_1 + 0xc) + 0xa5);
  if (cVar1 == '\x02') {
LAB_0c198ca4:
    uVar4 = 1;
  }
  else {
    switch(cVar1) {
    case '\x01':
      uVar4 = 4;
      break;
    default:
      goto LAB_0c198caa;
    case '\x03':
    case '\x06':
      uVar4 = 3;
      break;
    case '\x04':
      uVar4 = 2;
      break;
    case '\x05':
    case '\a':
      goto LAB_0c198ca4;
    }
  }
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xa6) = uVar4;
LAB_0c198caa:
  uVar7 = func_0x0c486028(*(undefined4 *)(param_2 + 0x1c));
  uVar7 = func_0x0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x9999999a,0x3fa99999);
  func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40240000);
  func_0x0c486638();
  uVar7 = func_0x0c486004();
  func_0x0c48632c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40240000);
  uVar2 = func_0x0c4866c8();
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xa8) = uVar2;
  uVar7 = func_0x0c486004(*(undefined1 *)(param_2 + 0x20));
  uVar7 = func_0x0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
  func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40240000);
  func_0x0c486638();
  uVar7 = func_0x0c486004();
  func_0x0c48632c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40240000);
  uVar2 = func_0x0c4866c8();
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xac) = uVar2;
  uVar3 = *(uint *)(param_2 + 0x2c);
  uVar5 = uVar3 / 0xe10;
  if (uVar3 == uVar5 * 0xe10) {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = uVar5 + 1;
  }
  *(uint *)(*(int *)(param_1 + 0xc) + 0xb4) = uVar5;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x69) = *(undefined1 *)(param_2 + 0x32);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x6a) = *(undefined1 *)(param_2 + 0x33);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xb8) = *(undefined2 *)(param_2 + 0x34);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xba) = *(undefined2 *)(param_2 + 0x36);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xbc) = *(undefined2 *)(param_2 + 0x38);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xbe) = *(undefined2 *)(param_2 + 0x3a);
  if (iRam200a1ab4 == 2) {
    func_0x0c06b0e8(6,0x2c674de3,0x2c674d55);
    *(undefined1 *)(param_1 + 0x1c) = 1;
  }
  return;
}


