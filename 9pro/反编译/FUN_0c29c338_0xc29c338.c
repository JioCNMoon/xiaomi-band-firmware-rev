// FUN_0c29c338 @ 0xc29c338  (thumb)

void FUN_0c29c338(void)

{
  ushort uVar1;
  
  uRam200c986c = FUN_0c29c2fc();
  bRam200c986d = *(byte *)(piRam200b9684 + 2);
  if ((*piRam200b9684 != 0) && (bRam200c986d < 2)) {
    uRam200c9874 = *(undefined2 *)(*piRam200b9684 + 0xca);
    uRam200c9870 = *(ushort *)(*piRam200b9684 + 200);
    uRam200c9876 = *(undefined2 *)(*piRam200b9684 + 0xcc);
    uRam200c987e = *(undefined2 *)(*piRam200b9684 + 0xd4);
    uRam200c9880 = *(undefined4 *)(*piRam200b9684 + 0xc4);
    uRam200c9878 = *(undefined2 *)(*piRam200b9684 + 0xce);
    uRam200c987a = *(undefined2 *)(*piRam200b9684 + 0xd0);
    uRam200c987c = *(undefined2 *)(*piRam200b9684 + 0xd2);
    uRam200c98e8 = *(undefined2 *)(*piRam200b9684 + 0x182);
    uRam200c98ea = *(undefined2 *)(*piRam200b9684 + 0x184);
  }
  FUN_0c06b0e8(6,0x2c6cc743,0x2c6cd062,0x2c6cf523,uRam200c9870);
  uVar1 = uRam200c9870;
  if (uRam200c9870 < 100) {
    switch(uRam200c9870) {
    case 0:
    case 99:
      uVar1 = 0;
      break;
    case 3:
    case 8:
    case 0x15:
      uVar1 = 8;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar1 = 9;
      break;
    case 0xd:
    case 0xe:
    case 0x21:
      uVar1 = 0xe;
      break;
    case 0xf:
    case 0x1a:
      uVar1 = 0xf;
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uVar1 = 0x10;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar1 = 0x12;
      break;
    case 0x14:
    case 0x1f:
      uVar1 = 0x14;
      break;
    case 0x1d:
    case 0x1e:
      uVar1 = 0x1d;
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar1 = 0x35;
    }
  }
  else if (uRam200c9870 == 0x12d) {
    uVar1 = 7;
  }
  FUN_0c06b0e8(6,0x2c6cc75c,0x2c6cd062,0x2c6cf523,uVar1);
  uRam200c9870 = uVar1;
  bg_img_opa(0x27,0x200c986c,1);
  return;
}


