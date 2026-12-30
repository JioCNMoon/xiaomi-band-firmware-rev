// FUN_0c2c57ac @ 0xc2c57ac  (thumb)

void FUN_0c2c57ac(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  bool bVar3;
  
  if (cRam200c9319 == '\x01') {
    if (cRam200c931a == '\x01') {
      uVar1 = 0;
      goto LAB_0c2c57c2;
    }
    if (cRam200c931a != '\x02') {
      if (cRam200c931a == '\x03') {
        uVar1 = 10;
      }
      else {
        if (cRam200c931a != '\x04') goto LAB_0c2c57cc;
        uVar1 = 0x1e;
      }
      goto LAB_0c2c57c2;
    }
    *(undefined1 *)(param_1 + 0x19) = 1;
  }
  else {
    uVar1 = 0xff;
LAB_0c2c57c2:
    *(undefined1 *)(param_1 + 0x19) = uVar1;
  }
LAB_0c2c57cc:
  if (cRam200c931f != '\x01') {
    uVar2 = 0xffff;
    goto LAB_0c2c57da;
  }
  if (cRam200c9320 == '\x01') {
    uVar2 = 100;
    goto LAB_0c2c57da;
  }
  switch(cRam200c9320) {
  case '\x02':
    uVar2 = 0x6e;
    break;
  case '\x03':
    uVar2 = 0x78;
    break;
  case '\x04':
    uVar2 = 0x82;
    break;
  case '\x05':
    uVar2 = 0x8c;
    break;
  case '\x06':
    uVar2 = 0x96;
    break;
  default:
    goto LAB_0c2c57dc;
  }
LAB_0c2c57da:
  *(undefined2 *)(param_1 + 0x1c) = uVar2;
LAB_0c2c57dc:
  if (cRam200c9321 == '\x01') {
    if (cRam200c9322 == '\x01') {
      uVar1 = 0x28;
    }
    else if (cRam200c9322 == '\x02') {
      uVar1 = 0x2d;
    }
    else {
      if (cRam200c9322 != '\x03') goto LAB_0c2c57ec;
      uVar1 = 0x32;
    }
  }
  else {
    uVar1 = 0xff;
  }
  *(undefined1 *)(param_1 + 0x1a) = uVar1;
LAB_0c2c57ec:
  bVar3 = cRam200c931e == '\x01';
  *(bool *)(param_1 + 0x1e) = bVar3;
  FUN_0c06b0e8(6,0x2c6da2ac,0x2c6da298,0x2c6dc88c,(int)*(char *)(param_1 + 0x19),bVar3,
               (int)*(short *)(param_1 + 0x1c),(int)*(char *)(param_1 + 0x1a));
  return;
}


