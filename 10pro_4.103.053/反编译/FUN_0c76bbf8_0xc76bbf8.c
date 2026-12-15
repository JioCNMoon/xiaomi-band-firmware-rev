// FUN_0c76bbf8 @ 0xc76bbf8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined1 *
FUN_0c76bbf8(uint param_1,undefined4 param_2,uint param_3,uint param_4,undefined1 param_5)

{
  undefined2 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  
  if (param_1 < 5) {
    puVar4 = (undefined1 *)0x200e3428;
    puVar7 = puVar4;
    if (bRam200e3429 != param_1) {
      if (bRam200e3469 == param_1) {
        puVar7 = (undefined1 *)0x200e3468;
      }
      else if (bRam200e34a9 == param_1) {
        puVar7 = (undefined1 *)0x200e34a8;
      }
      else if (bRam200e34e9 == param_1) {
        puVar7 = (undefined1 *)0x200e34e8;
      }
      else {
        puVar4 = (undefined1 *)0x200e3528;
        puVar7 = puVar4;
        if (bRam200e3529 != param_1) {
          puVar7 = (undefined1 *)0x0;
        }
      }
    }
    uVar2 = (undefined1)param_3;
    uVar1 = (undefined2)param_3;
    switch(param_5) {
    case 0:
      if (param_4 != 0 || param_4 < (9 < param_3)) {
        param_3 = 9;
      }
      puVar4 = (undefined1 *)FUN_0ca4ef40(6,0,0x2cc8c5ac,0x2cca1904,0x2cddc3b8,param_2,*puVar7);
      *puVar7 = (char)param_3;
      *(undefined4 *)(puVar7 + 4) = param_2;
      break;
    case 2:
      *(ushort *)(puVar7 + 0x18) =
           *(ushort *)(puVar7 + 0x18) & 0xfc03 | (ushort)((param_3 & 0xff) << 2);
      break;
    case 3:
      puVar4 = (undefined1 *)
               FUN_0ca4ef40(6,0,0x2cc8c5d8,0x2cca1904,0x2cddc3b8,param_2,param_3,param_4);
      *(uint *)(puVar7 + 0x30) = param_3;
      *(uint *)(puVar7 + 0x34) = param_4;
      break;
    case 4:
      puVar7[0x19] = puVar7[0x19] & 0xfb | (param_3 != 0 || param_4 != 0) << 2;
      break;
    case 5:
      if ((param_3 & 0xffff) != (uint)*(ushort *)(puVar7 + 8)) {
        *(ushort *)(puVar7 + 10) = *(ushort *)(puVar7 + 8);
        *(undefined2 *)(puVar7 + 8) = uVar1;
        *(undefined4 *)(puVar7 + 4) = param_2;
        puVar5 = (undefined4 *)FUN_0ca57fd4(0xc);
        if (puVar5 == (undefined4 *)0x0) {
          puVar4 = (undefined1 *)0xffffffff;
        }
        else {
          *puVar5 = 0xf0005;
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar6 = (undefined4 *)FUN_0ca57fd4(0xc);
          cVar3 = cRam20118b18;
          if (puVar6 != (undefined4 *)0x0) {
            puVar6[1] = puRam200eb418;
            puVar6[2] = puVar5;
            *puVar6 = 0x200eb414;
            *puRam200eb418 = puVar6;
            puRam200eb418 = puVar6;
            if (cVar3 == '\0') {
              cRam20118b18 = '\x01';
              FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
            }
            FUN_0c27ea2c(0x20118ad4);
            return (undefined1 *)0x0;
          }
          FUN_0ca57f88(puVar5);
          puVar4 = (undefined1 *)0xfffffffe;
        }
        return puVar4;
      }
      *(undefined4 *)(puVar7 + 4) = param_2;
      if ((*(ushort *)(puVar7 + 0x18) & 0x3fc) == 0x50) {
        *(undefined2 *)(puVar7 + 10) = uVar1;
      }
      break;
    case 6:
      *(undefined2 *)(puVar7 + 10) = uVar1;
      break;
    case 7:
      *(uint *)(puVar7 + 0xc) = param_3;
      break;
    case 9:
      *(undefined2 *)(puVar7 + 0x10) = uVar1;
      break;
    case 10:
      *(undefined2 *)(puVar7 + 0x12) = uVar1;
      break;
    case 0xb:
      *(undefined2 *)(puVar7 + 0x14) = uVar1;
      break;
    case 0xc:
      *(undefined2 *)(puVar7 + 0x16) = uVar1;
      break;
    case 0xd:
      puVar7[0x18] = puVar7[0x18] & 0xfe | (param_3 != 0 || param_4 != 0);
      break;
    case 0xe:
      puVar7[0x18] = puVar7[0x18] & 0xfd | (param_3 != 0 || param_4 != 0) << 1;
      break;
    case 0xf:
      *(uint *)(puVar7 + 0x1c) = param_3;
      break;
    case 0x10:
      *(uint *)(puVar7 + 0x20) = param_3;
      break;
    case 0x11:
      *(uint *)(puVar7 + 0x28) = param_3;
      break;
    case 0x12:
      puVar7[2] = uVar2;
      break;
    case 0x13:
      puVar7[3] = uVar2;
      break;
    case 0x14:
      puVar7[0x19] = puVar7[0x19] & 0xf7 | (byte)((param_3 & 1) << 3);
      break;
    case 0x15:
      puVar7[0x19] = puVar7[0x19] & 0xef | (byte)((param_3 & 1) << 4);
      break;
    case 0x16:
      puVar7[0x38] = uVar2;
      break;
    case 0x18:
      puVar7[0x39] = param_3 != 0 || param_4 != 0;
    }
  }
  else {
    puVar4 = (undefined1 *)FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3d0,param_1);
  }
  return puVar4;
}


