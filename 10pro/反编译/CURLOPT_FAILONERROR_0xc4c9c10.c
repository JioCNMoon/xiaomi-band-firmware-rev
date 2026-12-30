// CURLOPT_FAILONERROR @ 0xc4c9c10  (thumb)

void CURLOPT_FAILONERROR(void)

{
  undefined2 uVar1;
  int iVar2;
  
  func_0x0c4c80f0(uRam20114304);
  uRam20114300 = 0;
  func_0x0c4c82c0(uRam20114304);
  uVar1 = FUN_0c4ba58c(5);
  switch(uVar1) {
  case 0x80:
    uRam20114308 = 0;
    break;
  case 0x81:
    uRam2011430c = 0;
    break;
  case 0x82:
    uRam20114310 = 0;
    break;
  case 0x83:
    uRam20114314 = 0;
    break;
  case 0x84:
    uRam20114318 = 0;
  }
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
      return;
    }
    iVar2 = 5;
  }
  *(undefined1 *)(iVar2 * 0x34 + 0x20114360) = 1;
  FUN_0c4c5148(0x20114328);
  return;
}


