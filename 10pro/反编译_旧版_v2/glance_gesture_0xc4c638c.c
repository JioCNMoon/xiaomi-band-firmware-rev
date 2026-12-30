// glance_gesture @ 0xc4c638c  (FUN_0c3a2658)

void glance_gesture(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = iRam20114300 + 1;
  if (sRam20114330 == 0x78) {
    iVar2 = 0;
  }
  else if (sRam20114364 == 0x78) {
    iVar2 = 1;
  }
  else if (sRam20114398 == 0x78) {
    iVar2 = 2;
  }
  else if (sRam201143cc == 0x78) {
    iVar2 = 3;
  }
  else if (sRam20114400 == 0x78) {
    iVar2 = 4;
  }
  else {
    if (sRam20114434 != 0x78) {
      iRam20114300 = iVar3;
      return;
    }
    iVar2 = 5;
  }
  iVar2 = *(int *)(iVar2 * 0x34 + 0x20114340);
  if (iVar2 == 0) {
    iRam20114300 = iVar3;
    return;
  }
  iRam20114300 = iVar3;
  *(int *)(iVar2 + 0x50) = iVar3;
  *(int *)(iVar2 + 0x1c) = iVar3;
  uVar1 = func_0x0c4ba58c(5);
  switch(uVar1) {
  case 0x80:
    iRam20114308 = iVar3;
    break;
  case 0x81:
    iRam2011430c = iVar3;
    break;
  case 0x82:
    iRam20114310 = iVar3;
    break;
  case 0x83:
    iRam20114314 = iVar3;
    break;
  case 0x84:
    iRam20114318 = iVar3;
  }
  if (sRam20114330 == 0x78) {
    iVar3 = 0;
  }
  else if (sRam20114364 == 0x78) {
    iVar3 = 1;
  }
  else if (sRam20114398 == 0x78) {
    iVar3 = 2;
  }
  else if (sRam201143cc == 0x78) {
    iVar3 = 3;
  }
  else if (sRam20114400 == 0x78) {
    iVar3 = 4;
  }
  else {
    if (sRam20114434 != 0x78) {
      return;
    }
    iVar3 = 5;
  }
  *(undefined1 *)(iVar3 * 0x34 + 0x20114360) = 1;
  func_0x0c4c5148(0x20114328);
  return;
}


