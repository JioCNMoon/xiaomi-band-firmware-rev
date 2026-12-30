// FUN_0c4ba698 @ 0xc4ba698  (thumb)

void FUN_0c4ba698(uint param_1,undefined4 param_2,uint param_3,uint param_4,undefined1 param_5)

{
  undefined2 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  
  if (param_1 < 5) {
    puVar3 = (undefined1 *)0x200d47b8;
    if (bRam200d47b9 != param_1) {
      if (bRam200d47f9 == param_1) {
        puVar3 = (undefined1 *)0x200d47f8;
      }
      else if (bRam200d4839 == param_1) {
        puVar3 = (undefined1 *)0x200d4838;
      }
      else if (bRam200d4879 == param_1) {
        puVar3 = (undefined1 *)0x200d4878;
      }
      else {
        puVar3 = (undefined1 *)0x200d48b8;
        if (bRam200d48b9 != param_1) {
          puVar3 = (undefined1 *)0x0;
        }
      }
    }
    bVar2 = (byte)param_3;
    uVar1 = (undefined2)param_3;
    switch(param_5) {
    case 0:
      if (param_4 != 0 || param_4 < (8 < param_3)) {
        param_3 = 8;
        param_4 = 0;
      }
      FUN_0c130d20(6,0x2cbb0d80,0x2cb7aa24,0x2cd269b4,param_2,*puVar3,param_3,param_4);
      *puVar3 = (char)param_3;
      *(undefined4 *)(puVar3 + 4) = param_2;
      break;
    case 2:
      puVar3[0x19] = puVar3[0x19] & 3 | (byte)((param_3 & 0x3f) << 2);
      puVar3[0x1a] = puVar3[0x1a] & 0xfc | bVar2 >> 6;
      break;
    case 3:
      FUN_0c130d20(6,0x2cbb0dac,0x2cb7aa24,0x2cd269b4,param_2);
      *(uint *)(puVar3 + 0x30) = param_3;
      *(uint *)(puVar3 + 0x34) = param_4;
      break;
    case 4:
      puVar3[0x1a] = puVar3[0x1a] & 0xfb | (param_3 != 0 || param_4 != 0) << 2;
      break;
    case 5:
      if ((param_3 & 0xffff) == (uint)*(ushort *)(puVar3 + 8)) {
        *(undefined4 *)(puVar3 + 4) = param_2;
      }
      else {
        *(ushort *)(puVar3 + 10) = *(ushort *)(puVar3 + 8);
        *(undefined2 *)(puVar3 + 8) = uVar1;
        *(undefined4 *)(puVar3 + 4) = param_2;
        FUN_0c981584(0xf0005,0);
      }
      break;
    case 6:
      *(undefined2 *)(puVar3 + 10) = uVar1;
      break;
    case 7:
      *(uint *)(puVar3 + 0xc) = param_3;
      break;
    case 8:
      puVar3[0x18] = bVar2;
      break;
    case 9:
      *(uint *)(puVar3 + 0x24) = param_3;
      break;
    case 0xb:
      *(undefined2 *)(puVar3 + 0x10) = uVar1;
      break;
    case 0xc:
      *(undefined2 *)(puVar3 + 0x12) = uVar1;
      break;
    case 0xd:
      *(undefined2 *)(puVar3 + 0x14) = uVar1;
      break;
    case 0xe:
      *(undefined2 *)(puVar3 + 0x16) = uVar1;
      break;
    case 0xf:
      puVar3[0x19] = puVar3[0x19] & 0xfe | (param_3 != 0 || param_4 != 0);
      break;
    case 0x10:
      puVar3[0x19] = puVar3[0x19] & 0xfd | (param_3 != 0 || param_4 != 0) << 1;
      break;
    case 0x11:
      *(uint *)(puVar3 + 0x20) = param_3;
      break;
    case 0x12:
      *(uint *)(puVar3 + 0x28) = param_3;
      break;
    case 0x13:
      *(uint *)(puVar3 + 0x2c) = param_3;
      break;
    case 0x14:
      puVar3[2] = bVar2;
      break;
    case 0x15:
      puVar3[3] = bVar2;
      break;
    case 0x16:
      puVar3[0x1a] = puVar3[0x1a] & 0xf7 | (byte)((param_3 & 1) << 3);
      break;
    case 0x17:
      puVar3[0x1a] = puVar3[0x1a] & 0xef | (byte)((param_3 & 1) << 4);
      break;
    case 0x18:
      puVar3[0x38] = bVar2;
      break;
    case 0x19:
      puVar3[0x39] = bVar2;
      break;
    case 0x1a:
      puVar3[0x3a] = bVar2;
    }
  }
  else {
    FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,param_1);
  }
  return;
}


