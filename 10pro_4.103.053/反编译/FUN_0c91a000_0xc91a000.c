// FUN_0c91a000 @ 0xc91a000  (thumb)

void FUN_0c91a000(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  
  if (param_2 == (int *)0x0) {
    iVar4 = -1;
  }
  else {
    iVar4 = *param_2;
    if (((0x73 < iVar4) && (param_1 != 0)) && (param_3 != 0)) {
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 7);
      *(undefined4 *)(param_3 + 6) = *(undefined4 *)(param_1 + 0xb);
      pbVar5 = (byte *)0x2ce08538;
      *(undefined4 *)(param_3 + 10) = *(undefined4 *)(param_1 + 0xf);
      *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(param_1 + 0x13);
      *(undefined2 *)(param_3 + 0x55) = *(undefined2 *)(param_1 + 0x15);
      *(undefined1 *)(param_3 + 0x28) = *(undefined1 *)(param_1 + 0x17);
      *(undefined1 *)(param_3 + 0x29) = *(undefined1 *)(param_1 + 0x18);
      *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(param_1 + 0x19);
      *(undefined1 *)(param_3 + 0xe0) = *(undefined1 *)(param_1 + 0x1a);
      *(undefined1 *)(param_3 + 0xe1) = *(undefined1 *)(param_1 + 0x1b);
      *(undefined1 *)(param_3 + 0xe2) = *(undefined1 *)(param_1 + 0x1c);
      *(undefined4 *)(param_3 + 0xe4) = *(undefined4 *)(param_1 + 0x1d);
      *(undefined4 *)(param_3 + 0xe8) = *(undefined4 *)(param_1 + 0x21);
      *(undefined4 *)(param_3 + 0xec) = *(undefined4 *)(param_1 + 0x25);
      *(undefined4 *)(param_3 + 0xf0) = *(undefined4 *)(param_1 + 0x29);
      *(undefined4 *)(param_3 + 0xf4) = *(undefined4 *)(param_1 + 0x2d);
      *(undefined1 *)(param_3 + 0xf8) = *(undefined1 *)(param_1 + 0x31);
      *(undefined1 *)(param_3 + 0xf9) = *(undefined1 *)(param_1 + 0x32);
      *(undefined1 *)(param_3 + 0xfa) = *(undefined1 *)(param_1 + 0x33);
      *(undefined1 *)(param_3 + 0xfb) = *(undefined1 *)(param_1 + 0x34);
      *(undefined1 *)(param_3 + 0xfc) = *(undefined1 *)(param_1 + 0x35);
      *(undefined1 *)(param_3 + 0xfd) = *(undefined1 *)(param_1 + 0x36);
      *(undefined4 *)(param_3 + 0x100) = *(undefined4 *)(param_1 + 0x37);
      *(undefined4 *)(param_3 + 0x104) = *(undefined4 *)(param_1 + 0x3b);
      *(undefined4 *)(param_3 + 0x108) = *(undefined4 *)(param_1 + 0x3f);
      *(undefined4 *)(param_3 + 0x10c) = *(undefined4 *)(param_1 + 0x43);
      *(undefined1 *)(param_3 + 0x110) = *(undefined1 *)(param_1 + 0x47);
      *(undefined1 *)(param_3 + 0x111) = *(undefined1 *)(param_1 + 0x48);
      *(undefined1 *)(param_3 + 0x112) = *(undefined1 *)(param_1 + 0x49);
      *(undefined1 *)(param_3 + 0x113) = *(undefined1 *)(param_1 + 0x4a);
      *(undefined1 *)(param_3 + 0x114) = *(undefined1 *)(param_1 + 0x4b);
      *(undefined2 *)(param_3 + 0x116) = *(undefined2 *)(param_1 + 0x4c);
      *(undefined2 *)(param_3 + 0x118) = *(undefined2 *)(param_1 + 0x4e);
      *(undefined2 *)(param_3 + 0x11a) = *(undefined2 *)(param_1 + 0x50);
      *(undefined2 *)(param_3 + 0x11c) = *(undefined2 *)(param_1 + 0x52);
      *(undefined2 *)(param_3 + 0x11e) = *(undefined2 *)(param_1 + 0x54);
      *(undefined2 *)(param_3 + 0x120) = *(undefined2 *)(param_1 + 0x56);
      *(undefined2 *)(param_3 + 0x122) = *(undefined2 *)(param_1 + 0x58);
      *(undefined2 *)(param_3 + 0x124) = *(undefined2 *)(param_1 + 0x5a);
      *(undefined2 *)(param_3 + 0x126) = *(undefined2 *)(param_1 + 0x5c);
      *(undefined2 *)(param_3 + 0x128) = *(undefined2 *)(param_1 + 0x5e);
      *(undefined4 *)(param_3 + 300) = *(undefined4 *)(param_1 + 0x60);
      *(undefined4 *)(param_3 + 0x130) = *(undefined4 *)(param_1 + 100);
      *(undefined4 *)(param_3 + 0x134) = *(undefined4 *)(param_1 + 0x68);
      *(undefined4 *)(param_3 + 0x138) = *(undefined4 *)(param_1 + 0x6c);
      *(undefined4 *)(param_3 + 0x13c) = *(undefined4 *)(param_1 + 0x70);
      uVar3 = 0;
      *param_2 = 0;
      do {
        uVar2 = ((int)uVar3 >> 3) + 1;
        if ((uVar2 < 7) && (((int)(uint)*(byte *)(param_1 + uVar2) >> (uVar3 & 7)) << 0x1f < 0)) {
          bVar1 = pbVar5[1];
          iVar4 = param_3 + (uint)(bVar1 >> 3);
          *(byte *)(iVar4 + 0x208) = (byte)(1 << (bVar1 & 7)) | *(byte *)(iVar4 + 0x208);
          bVar1 = (bVar1 >> 3) + 1;
          if (*(byte *)(param_3 + 0x228) < bVar1) {
            *(byte *)(param_3 + 0x228) = bVar1;
          }
        }
        pbVar5 = pbVar5 + 2;
        uVar3 = (uint)*pbVar5;
      } while (uVar3 != 0xff);
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccdc0c8,0x2cbe45d0,0x2ce0851c,iVar4,0x74,param_1,param_3);
  return;
}


