// FUN_0c5d86d0 @ 0xc5d86d0  (thumb)

void FUN_0c5d86d0(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  uVar5 = *(uint *)(param_2 + 0x40);
  uVar6 = *(undefined4 *)(param_2 + 0x30);
  *(undefined1 *)(param_3 + 0x4c) = 1;
  *(undefined4 *)(param_3 + 0x10) = uVar6;
  uVar1 = *(ushort *)(param_2 + 0x44);
  uVar5 = (int)((ulonglong)uVar5 * 0x10624dd3 >> 0x20) << 0x12;
  uVar4 = uVar5 >> 0x18;
  if (uVar1 == 0x2ee) {
    uVar3 = 7;
  }
  else if (uVar1 < 0x2ef) {
    if (uVar1 == 100) {
      uVar3 = 4;
    }
    else if (uVar1 < 0x65) {
      if (uVar1 == 0x32) {
        uVar3 = 2;
      }
      else if (uVar1 == 0x4b) {
        uVar3 = 3;
      }
      else {
        uVar3 = (uint)(uVar1 == 0x19);
      }
    }
    else if (uVar1 == 0xfa) {
      uVar3 = 5;
    }
    else if (uVar1 == 500) {
      uVar3 = 6;
    }
    else {
      uVar3 = 0;
    }
  }
  else if (uVar1 == 0x5dc) {
    uVar3 = 10;
  }
  else if (uVar1 < 0x5dd) {
    if (uVar1 == 1000) {
      uVar3 = 8;
    }
    else if (uVar1 == 0x4e2) {
      uVar3 = 9;
    }
    else {
      uVar3 = 0;
    }
  }
  else if (uVar1 == 0x6d6) {
    uVar3 = 0xb;
  }
  else if (uVar1 == 2000) {
    uVar3 = 0xc;
  }
  else {
    uVar3 = 0;
  }
  *(ushort *)(param_3 + 200) = uVar1;
  *(char *)(param_3 + 0xb8) = (char)uVar3;
  if (((int)*(char *)(param_1 + 0x298) != 0xffffffff) && (uVar3 != (int)*(char *)(param_1 + 0x298)))
  {
    *(undefined1 *)(param_3 + 0x40) = 1;
  }
  *(char *)(param_1 + 0x298) = (char)uVar3;
  *(uint *)(param_3 + 100) = uVar4;
  if ((-1 < *(short *)(param_1 + 0x2a8)) && (uVar4 != (int)*(short *)(param_1 + 0x2a8))) {
    *(undefined1 *)(param_3 + 0x34) = 1;
  }
  uVar2 = (ushort)(byte)(uVar5 >> 0x18);
  *(ushort *)(param_1 + 0x2a8) = uVar2;
  *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_2 + 0x34);
  *(undefined1 *)(param_3 + 0x4d) = 1;
  uVar1 = *(ushort *)(param_2 + 0x46);
  if (uVar1 == 0x2ee) {
    uVar5 = 7;
  }
  else if (uVar1 < 0x2ef) {
    if (uVar1 == 100) {
      uVar5 = 4;
    }
    else if (uVar1 < 0x65) {
      if (uVar1 == 0x32) {
        uVar5 = 2;
      }
      else if (uVar1 == 0x4b) {
        uVar5 = 3;
      }
      else {
        uVar5 = (uint)(uVar1 == 0x19);
      }
    }
    else if (uVar1 == 0xfa) {
      uVar5 = 5;
    }
    else if (uVar1 == 500) {
      uVar5 = 6;
    }
    else {
      uVar5 = 0;
    }
  }
  else if (uVar1 == 0x5dc) {
    uVar5 = 10;
  }
  else if (uVar1 < 0x5dd) {
    if (uVar1 == 1000) {
      uVar5 = 8;
    }
    else if (uVar1 == 0x4e2) {
      uVar5 = 9;
    }
    else {
      uVar5 = 0;
    }
  }
  else if (uVar1 == 0x6d6) {
    uVar5 = 0xb;
  }
  else if (uVar1 == 2000) {
    uVar5 = 0xc;
  }
  else {
    uVar5 = 0;
  }
  *(ushort *)(param_3 + 0xca) = uVar1;
  *(char *)(param_3 + 0xb9) = (char)uVar5;
  if (((int)*(char *)(param_1 + 0x299) != 0xffffffff) && (uVar5 != (int)*(char *)(param_1 + 0x299)))
  {
    *(undefined1 *)(param_3 + 0x41) = 1;
  }
  *(char *)(param_1 + 0x299) = (char)uVar5;
  *(uint *)(param_3 + 0x68) = uVar4;
  if ((-1 < *(short *)(param_1 + 0x2aa)) && (uVar4 != (int)*(short *)(param_1 + 0x2aa))) {
    *(undefined1 *)(param_3 + 0x35) = 1;
  }
  *(ushort *)(param_1 + 0x2aa) = uVar2;
  *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_2 + 0x38);
  *(undefined1 *)(param_3 + 0x4e) = 1;
  uVar1 = *(ushort *)(param_2 + 0x48);
  if (uVar1 == 0x2ee) {
    uVar5 = 7;
  }
  else if (uVar1 < 0x2ef) {
    if (uVar1 == 100) {
      uVar5 = 4;
    }
    else if (uVar1 < 0x65) {
      if (uVar1 == 0x32) {
        uVar5 = 2;
      }
      else if (uVar1 == 0x4b) {
        uVar5 = 3;
      }
      else {
        uVar5 = (uint)(uVar1 == 0x19);
      }
    }
    else if (uVar1 == 0xfa) {
      uVar5 = 5;
    }
    else if (uVar1 == 500) {
      uVar5 = 6;
    }
    else {
      uVar5 = 0;
    }
  }
  else if (uVar1 == 0x5dc) {
    uVar5 = 10;
  }
  else if (uVar1 < 0x5dd) {
    if (uVar1 == 1000) {
      uVar5 = 8;
    }
    else if (uVar1 == 0x4e2) {
      uVar5 = 9;
    }
    else {
      uVar5 = 0;
    }
  }
  else if (uVar1 == 0x6d6) {
    uVar5 = 0xb;
  }
  else if (uVar1 == 2000) {
    uVar5 = 0xc;
  }
  else {
    uVar5 = 0;
  }
  *(ushort *)(param_3 + 0xcc) = uVar1;
  *(char *)(param_3 + 0xba) = (char)uVar5;
  if (((int)*(char *)(param_1 + 0x29a) != 0xffffffff) && (uVar5 != (int)*(char *)(param_1 + 0x29a)))
  {
    *(undefined1 *)(param_3 + 0x42) = 1;
  }
  *(char *)(param_1 + 0x29a) = (char)uVar5;
  *(uint *)(param_3 + 0x9c) = uVar4;
  if ((-1 < *(short *)(param_1 + 0x2ac)) && (uVar4 != (int)*(short *)(param_1 + 0x2ac))) {
    *(undefined1 *)(param_3 + 0x36) = 1;
  }
  *(ushort *)(param_1 + 0x2ac) = uVar2;
  *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined1 *)(param_3 + 0x4f) = 1;
  uVar1 = *(ushort *)(param_2 + 0x4a);
  if (uVar1 == 0x2ee) {
    uVar5 = 7;
  }
  else if (uVar1 < 0x2ef) {
    if (uVar1 == 100) {
      uVar5 = 4;
    }
    else if (uVar1 < 0x65) {
      if (uVar1 == 0x32) {
        uVar5 = 2;
      }
      else if (uVar1 == 0x4b) {
        uVar5 = 3;
      }
      else {
        uVar5 = (uint)(uVar1 == 0x19);
      }
    }
    else if (uVar1 == 0xfa) {
      uVar5 = 5;
    }
    else if (uVar1 == 500) {
      uVar5 = 6;
    }
    else {
      uVar5 = 0;
    }
  }
  else if (uVar1 == 0x5dc) {
    uVar5 = 10;
  }
  else if (uVar1 < 0x5dd) {
    if (uVar1 == 1000) {
      uVar5 = 8;
    }
    else if (uVar1 == 0x4e2) {
      uVar5 = 9;
    }
    else {
      uVar5 = 0;
    }
  }
  else if (uVar1 == 0x6d6) {
    uVar5 = 0xb;
  }
  else if (uVar1 == 2000) {
    uVar5 = 0xc;
  }
  else {
    uVar5 = 0;
  }
  *(ushort *)(param_3 + 0xce) = uVar1;
  *(char *)(param_3 + 0xbb) = (char)uVar5;
  if (((int)*(char *)(param_1 + 0x29b) != 0xffffffff) && (uVar5 != (int)*(char *)(param_1 + 0x29b)))
  {
    *(undefined1 *)(param_3 + 0x43) = 1;
  }
  *(char *)(param_1 + 0x29b) = (char)uVar5;
  *(uint *)(param_3 + 0xa0) = uVar4;
  if ((-1 < *(short *)(param_1 + 0x2ae)) && (uVar4 != (int)*(short *)(param_1 + 0x2ae))) {
    *(undefined1 *)(param_3 + 0x37) = 1;
  }
  *(ushort *)(param_1 + 0x2ae) = uVar2;
  uVar5 = *(uint *)(param_2 + 0x18);
  uVar6 = *(undefined4 *)(param_2 + 8);
  *(undefined1 *)(param_3 + 0x50) = 1;
  *(undefined4 *)(param_3 + 0x20) = uVar6;
  uVar1 = *(ushort *)(param_2 + 0x1c);
  uVar5 = (int)((ulonglong)uVar5 * 0x10624dd3 >> 0x20) << 0x12;
  uVar4 = uVar5 >> 0x18;
  if (uVar1 == 0x2ee) {
    uVar3 = 7;
  }
  else if (uVar1 < 0x2ef) {
    if (uVar1 == 100) {
      uVar3 = 4;
    }
    else if (uVar1 < 0x65) {
      if (uVar1 == 0x32) {
        uVar3 = 2;
      }
      else if (uVar1 == 0x4b) {
        uVar3 = 3;
      }
      else {
        uVar3 = (uint)(uVar1 == 0x19);
      }
    }
    else if (uVar1 == 0xfa) {
      uVar3 = 5;
    }
    else if (uVar1 == 500) {
      uVar3 = 6;
    }
    else {
      uVar3 = 0;
    }
  }
  else if (uVar1 == 0x5dc) {
    uVar3 = 10;
  }
  else if (uVar1 < 0x5dd) {
    if (uVar1 == 1000) {
      uVar3 = 8;
    }
    else if (uVar1 == 0x4e2) {
      uVar3 = 9;
    }
    else {
      uVar3 = 0;
    }
  }
  else if (uVar1 == 0x6d6) {
    uVar3 = 0xb;
  }
  else if (uVar1 == 2000) {
    uVar3 = 0xc;
  }
  else {
    uVar3 = 0;
  }
  *(ushort *)(param_3 + 0xd0) = uVar1;
  *(char *)(param_3 + 0xbc) = (char)uVar3;
  if (((int)*(char *)(param_1 + 0x29c) != 0xffffffff) && (uVar3 != (int)*(char *)(param_1 + 0x29c)))
  {
    *(undefined1 *)(param_3 + 0x44) = 1;
  }
  *(char *)(param_1 + 0x29c) = (char)uVar3;
  *(uint *)(param_3 + 0x74) = uVar4;
  if ((-1 < *(short *)(param_1 + 0x2b0)) && ((int)*(short *)(param_1 + 0x2b0) != uVar4)) {
    *(undefined1 *)(param_3 + 0x38) = 1;
  }
  uVar2 = (ushort)(byte)(uVar5 >> 0x18);
  *(ushort *)(param_1 + 0x2b0) = uVar2;
  *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_2 + 0xc);
  *(undefined1 *)(param_3 + 0x51) = 1;
  uVar1 = *(ushort *)(param_2 + 0x1e);
  if (uVar1 == 0x2ee) {
    uVar5 = 7;
  }
  else if (uVar1 < 0x2ef) {
    if (uVar1 == 100) {
      uVar5 = 4;
    }
    else if (uVar1 < 0x65) {
      if (uVar1 == 0x32) {
        uVar5 = 2;
      }
      else if (uVar1 == 0x4b) {
        uVar5 = 3;
      }
      else {
        uVar5 = (uint)(uVar1 == 0x19);
      }
    }
    else if (uVar1 == 0xfa) {
      uVar5 = 5;
    }
    else if (uVar1 == 500) {
      uVar5 = 6;
    }
    else {
      uVar5 = 0;
    }
  }
  else if (uVar1 == 0x5dc) {
    uVar5 = 10;
  }
  else if (uVar1 < 0x5dd) {
    if (uVar1 == 1000) {
      uVar5 = 8;
    }
    else if (uVar1 == 0x4e2) {
      uVar5 = 9;
    }
    else {
      uVar5 = 0;
    }
  }
  else if (uVar1 == 0x6d6) {
    uVar5 = 0xb;
  }
  else if (uVar1 == 2000) {
    uVar5 = 0xc;
  }
  else {
    uVar5 = 0;
  }
  *(ushort *)(param_3 + 0xd2) = uVar1;
  *(char *)(param_3 + 0xbd) = (char)uVar5;
  if (((int)*(char *)(param_1 + 0x29d) != 0xffffffff) && (uVar5 != (int)*(char *)(param_1 + 0x29d)))
  {
    *(undefined1 *)(param_3 + 0x45) = 1;
  }
  *(char *)(param_1 + 0x29d) = (char)uVar5;
  *(uint *)(param_3 + 0x78) = uVar4;
  if ((-1 < *(short *)(param_1 + 0x2b2)) && (uVar4 != (int)*(short *)(param_1 + 0x2b2))) {
    *(undefined1 *)(param_3 + 0x39) = 1;
  }
  *(ushort *)(param_1 + 0x2b2) = uVar2;
  *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_2 + 0x10);
  *(undefined1 *)(param_3 + 0x52) = 1;
  uVar1 = *(ushort *)(param_2 + 0x20);
  if (uVar1 == 0x2ee) {
    uVar5 = 7;
  }
  else if (uVar1 < 0x2ef) {
    if (uVar1 == 100) {
      uVar5 = 4;
    }
    else if (uVar1 < 0x65) {
      if (uVar1 == 0x32) {
        uVar5 = 2;
      }
      else if (uVar1 == 0x4b) {
        uVar5 = 3;
      }
      else {
        uVar5 = (uint)(uVar1 == 0x19);
      }
    }
    else if (uVar1 == 0xfa) {
      uVar5 = 5;
    }
    else if (uVar1 == 500) {
      uVar5 = 6;
    }
    else {
      uVar5 = 0;
    }
  }
  else if (uVar1 == 0x5dc) {
    uVar5 = 10;
  }
  else if (uVar1 < 0x5dd) {
    if (uVar1 == 1000) {
      uVar5 = 8;
    }
    else if (uVar1 == 0x4e2) {
      uVar5 = 9;
    }
    else {
      uVar5 = 0;
    }
  }
  else if (uVar1 == 0x6d6) {
    uVar5 = 0xb;
  }
  else if (uVar1 == 2000) {
    uVar5 = 0xc;
  }
  else {
    uVar5 = 0;
  }
  *(ushort *)(param_3 + 0xd4) = uVar1;
  *(char *)(param_3 + 0xbe) = (char)uVar5;
  if (((int)*(char *)(param_1 + 0x29e) != 0xffffffff) && (uVar5 != (int)*(char *)(param_1 + 0x29e)))
  {
    *(undefined1 *)(param_3 + 0x46) = 1;
  }
  *(char *)(param_1 + 0x29e) = (char)uVar5;
  *(uint *)(param_3 + 0xac) = uVar4;
  if ((-1 < *(short *)(param_1 + 0x2b4)) && (uVar4 != (int)*(short *)(param_1 + 0x2b4))) {
    *(undefined1 *)(param_3 + 0x3a) = 1;
  }
  *(ushort *)(param_1 + 0x2b4) = uVar2;
  *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_2 + 0x14);
  *(undefined1 *)(param_3 + 0x53) = 1;
  uVar1 = *(ushort *)(param_2 + 0x22);
  if (uVar1 == 0x2ee) {
    uVar5 = 7;
  }
  else if (uVar1 < 0x2ef) {
    if (uVar1 == 100) {
      uVar5 = 4;
    }
    else if (uVar1 < 0x65) {
      if (uVar1 == 0x32) {
        uVar5 = 2;
      }
      else if (uVar1 == 0x4b) {
        uVar5 = 3;
      }
      else {
        uVar5 = (uint)(uVar1 == 0x19);
      }
    }
    else if (uVar1 == 0xfa) {
      uVar5 = 5;
    }
    else if (uVar1 == 500) {
      uVar5 = 6;
    }
    else {
      uVar5 = 0;
    }
  }
  else if (uVar1 == 0x5dc) {
    uVar5 = 10;
  }
  else if (uVar1 < 0x5dd) {
    if (uVar1 == 1000) {
      uVar5 = 8;
    }
    else if (uVar1 == 0x4e2) {
      uVar5 = 9;
    }
    else {
      uVar5 = 0;
    }
  }
  else if (uVar1 == 0x6d6) {
    uVar5 = 0xb;
  }
  else if (uVar1 == 2000) {
    uVar5 = 0xc;
  }
  else {
    uVar5 = 0;
  }
  *(ushort *)(param_3 + 0xd6) = uVar1;
  *(char *)(param_3 + 0xbf) = (char)uVar5;
  if (((int)*(char *)(param_1 + 0x29f) != 0xffffffff) && (uVar5 != (int)*(char *)(param_1 + 0x29f)))
  {
    *(undefined1 *)(param_3 + 0x47) = 1;
  }
  *(char *)(param_1 + 0x29f) = (char)uVar5;
  *(uint *)(param_3 + 0xb0) = uVar4;
  if ((-1 < *(short *)(param_1 + 0x2b6)) && (uVar4 != (int)*(short *)(param_1 + 0x2b6))) {
    *(undefined1 *)(param_3 + 0x3b) = 1;
  }
  uVar5 = *(uint *)(param_1 + 0x28c);
  *(ushort *)(param_1 + 0x2b6) = uVar2;
  *(uint *)(param_1 + 0x28c) = uVar5 + 1;
  *(int *)(param_3 + 0xe4) = param_3 + 0x30;
  *(int *)(param_3 + 0xe8) = param_3 + 0x3c;
  *(int *)(param_3 + 0xec) = param_3 + 0x48;
  *(int *)(param_3 + 0xf0) = param_3 + 0x54;
  *(int *)(param_3 + 0xf4) = param_3 + 0x84;
  *(uint *)(param_3 + 0xd8) = uVar5 & 0xff;
  *(undefined2 *)(param_3 + 0xdc) = 0x418;
  *(int *)(param_3 + 0xf8) = param_3 + 0xb4;
  *(int *)(param_3 + 0xe0) = param_3;
  uVar6 = FUN_0c5dd4a0(*(undefined4 *)(param_2 + 0x58),uRam200d77a8);
  *(undefined4 *)(param_3 + 0xfc) = uVar6;
  uVar6 = FUN_0c5dd4a0(*(undefined4 *)(param_2 + 0x5c),uRam200d77a8);
  *(undefined4 *)(param_3 + 0x100) = uVar6;
  uVar6 = FUN_0c5dd4a0(*(undefined4 *)(param_2 + 0x60),uRam200d77a8);
  *(undefined4 *)(param_3 + 0x104) = uVar6;
  *(undefined4 *)(param_3 + 0x108) = 1;
  *(undefined4 *)(param_3 + 0x10c) = *(undefined4 *)(param_1 + 0x290);
  return;
}


