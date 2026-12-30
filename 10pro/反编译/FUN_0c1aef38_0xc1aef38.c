// FUN_0c1aef38 @ 0xc1aef38  (thumb)

int FUN_0c1aef38(int param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int extraout_r1;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int unaff_r6;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  
  puVar13 = &stack0xfffffff0;
  if (param_2 < 4) {
    if (param_1 - 1U < 0x28) {
      if (param_1 == 1) {
        iVar2 = 0x1a;
      }
      else {
        iVar2 = param_1 / 7 + 2;
        iVar2 = (param_1 * (param_1 + 8) + 4) * 0x10 - (iVar2 * (iVar2 * 0x19 + -10) + -0x37);
        if (param_1 < 7) {
          if (iVar2 < 0) {
            iVar2 = iVar2 + 7;
          }
          iVar2 = iVar2 >> 3;
        }
        else {
          iVar3 = iVar2 + -0x24;
          if (iVar3 < 0) {
            iVar3 = iVar2 + -0x1d;
          }
          iVar2 = iVar3 >> 3;
        }
      }
      return iVar2 - (int)*(char *)(param_2 * 0x29 + 0x2cce55f8 + param_1) *
                     (int)*(char *)(param_2 * 0x29 + 0x2cce5554 + param_1);
    }
    FUN_0c1aeed8();
  }
  iVar2 = 0x14f;
  iVar3 = 0x2cce54c8;
  func_0x0c4c88b8(3,0x2cb38d10,0x14f,0x2cce54c8,0x2cb348d4,0x2cb38e74);
  uVar11 = 0xc1aefe1;
  uVar1 = func_0x0c4c8438();
  *(undefined1 *)((int)puVar13 * 2) = uVar1;
  *(undefined1 *)(iVar2 + 0x2cb38e74) = 0x93;
  uVar8 = (uint)*(ushort *)(unaff_r6 + 0x32);
  *(undefined1 *)(extraout_r1 + iVar3) = 0;
  puVar4 = (undefined1 *)(uint)*(ushort *)(iVar2 + 0x28);
  uVar12 = 0x2cb38e74;
  if (puVar4 == (undefined1 *)0x0) {
    uVar6 = 0x40f;
    uVar10 = 0x2cb38e84;
  }
  else {
    uVar9 = *(uint *)(puVar4 + 4);
    if (uVar9 < 0x8000) {
      if (*(uint *)(puVar4 + 0xc) < 0x8000) {
        if (0x27 < extraout_r1 - 1U) {
          uVar6 = 0x427;
          uVar10 = 0x2cb38d4c;
          uVar7 = 0x2cce550c;
          goto LAB_0c1af094;
        }
        uVar5 = (extraout_r1 + 7U) / 0x11;
        switch(*puVar4) {
        case 1:
          uVar5 = *(uint *)(uVar5 * 4 + 0x2cce5500);
          break;
        case 2:
          uVar5 = *(uint *)(uVar5 * 4 + 0x2cce54f4);
          break;
        default:
          goto LAB_0c1af0a2;
        case 4:
          uVar5 = *(uint *)(uVar5 * 4 + 0x2cce54e8);
          break;
        case 7:
          uVar5 = 0;
          if (0 < (int)uVar9) {
            return -1;
          }
          goto code_r0x0c1af04c;
        case 8:
          uVar5 = *(uint *)(uVar5 * 4 + 0x2cce54dc);
        }
        if (uVar5 < 0x11) {
          if (1 << (uVar5 & 0xff) <= (int)uVar9) {
            return -1;
          }
code_r0x0c1af04c:
          iVar2 = uVar5 + 4 + *(uint *)(puVar4 + 0xc);
          if (0x7fff < iVar2) {
            iVar2 = -1;
          }
          return iVar2;
        }
        uVar6 = 0x417;
        uVar10 = 0x2cb38ef4;
      }
      else {
        uVar6 = 0x415;
        uVar10 = 0x2cb38ec8;
      }
    }
    else {
      uVar6 = 0x414;
      uVar10 = 0x2cb38ea0;
    }
  }
  uVar7 = 0x2cce5520;
LAB_0c1af094:
  do {
    func_0x0c4c88b8(3,0x2cb38d10,uVar6,uVar7,0x2cb348d4,uVar10,uVar8,uVar12,puVar13,uVar11);
    func_0x0c4c8438();
LAB_0c1af0a2:
    uVar6 = 0x43d;
    uVar10 = 0x2cb96a90;
    uVar7 = 0x2cce550c;
  } while( true );
}


