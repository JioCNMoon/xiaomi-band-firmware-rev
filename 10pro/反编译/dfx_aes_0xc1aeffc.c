// dfx_aes @ 0xc1aeffc  (FUN_0c3a2658)

int dfx_aes(undefined1 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  if (param_1 == (undefined1 *)0x0) {
    uVar3 = 0x40f;
    uVar6 = 0x2cb38e84;
  }
  else {
    uVar5 = *(uint *)(param_1 + 4);
    if (uVar5 < 0x8000) {
      if (*(uint *)(param_1 + 0xc) < 0x8000) {
        if (0x27 < param_2 - 1U) {
          uVar3 = 0x427;
          uVar6 = 0x2cb38d4c;
          uVar4 = 0x2cce550c;
          goto LAB_0c1af094;
        }
        uVar2 = (param_2 + 7U) / 0x11;
        switch(*param_1) {
        case 1:
          uVar2 = *(uint *)(uVar2 * 4 + 0x2cce5500);
          break;
        case 2:
          uVar2 = *(uint *)(uVar2 * 4 + 0x2cce54f4);
          break;
        default:
          goto LAB_0c1af0a2;
        case 4:
          uVar2 = *(uint *)(uVar2 * 4 + 0x2cce54e8);
          break;
        case 7:
          uVar2 = 0;
          if (0 < (int)uVar5) {
            return -1;
          }
          goto code_r0x0c1af04c;
        case 8:
          uVar2 = *(uint *)(uVar2 * 4 + 0x2cce54dc);
        }
        if (uVar2 < 0x11) {
          if (1 << (uVar2 & 0xff) <= (int)uVar5) {
            return -1;
          }
code_r0x0c1af04c:
          iVar1 = uVar2 + 4 + *(uint *)(param_1 + 0xc);
          if (0x7fff < iVar1) {
            iVar1 = -1;
          }
          return iVar1;
        }
        uVar3 = 0x417;
        uVar6 = 0x2cb38ef4;
      }
      else {
        uVar3 = 0x415;
        uVar6 = 0x2cb38ec8;
      }
    }
    else {
      uVar3 = 0x414;
      uVar6 = 0x2cb38ea0;
    }
  }
  uVar4 = 0x2cce5520;
LAB_0c1af094:
  do {
    func_0x0c4c88b8(3,0x2cb38d10,uVar3,uVar4,0x2cb348d4,uVar6);
    func_0x0c4c8438();
LAB_0c1af0a2:
    uVar3 = 0x43d;
    uVar6 = 0x2cb96a90;
    uVar4 = 0x2cce550c;
  } while( true );
}


