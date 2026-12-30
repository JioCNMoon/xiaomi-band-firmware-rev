// FUN_0c1aeee8 @ 0xc1aeee8  (thumb)

int FUN_0c1aeee8(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 unaff_r4;
  int unaff_r5;
  uint uVar9;
  undefined4 uVar10;
  int unaff_r6;
  undefined4 uVar11;
  int in_stack_000000fc;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 **ppuStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 *apuStack_8 [2];
  
  func_0x0c4c88b8(param_1,0x2cb38d10);
  uVar11 = 0xc1aeef9;
  func_0x0c4c8438();
  *(undefined1 *)(unaff_r5 + extraout_r1) = unaff_r4;
  iVar6 = 0x312;
  uStack_10 = 0x2cb348d4;
  uStack_c = 0x2cb38e18;
  apuStack_8[0] = &stack0x00000008;
  apuStack_8[1] = (undefined1 *)uVar11;
  func_0x0c4c88b8(3,0x2cb38d10);
  uVar11 = 0xc1aef29;
  func_0x0c4c8438();
  *(undefined2 *)(unaff_r6 + (int)apuStack_8) = 0x48d4;
  uVar2 = (uint)*(ushort *)(iVar6 + 0x28);
  uStack_1c = 0x2cb38e18;
  puVar13 = &uStack_20;
  uStack_20 = 0x2cb348d4;
  ppuStack_18 = apuStack_8;
  uStack_14 = uVar11;
  if (extraout_r1_00 < 4) {
    if (uVar2 - 1 < 0x28) {
      if (uVar2 == 1) {
        iVar6 = 0x1a;
      }
      else {
        iVar6 = uVar2 / 7 + 2;
        iVar6 = (uVar2 * (uVar2 + 8) + 4) * 0x10 - (iVar6 * (iVar6 * 0x19 + -10) + -0x37);
        if (uVar2 < 7) {
          if (iVar6 < 0) {
            iVar6 = iVar6 + 7;
          }
          iVar6 = iVar6 >> 3;
        }
        else {
          iVar3 = iVar6 + -0x24;
          if (iVar3 < 0) {
            iVar3 = iVar6 + -0x1d;
          }
          iVar6 = iVar3 >> 3;
        }
      }
      return iVar6 - (int)*(char *)(extraout_r1_00 * 0x29 + 0x2cce55f8 + uVar2) *
                     (int)*(char *)(extraout_r1_00 * 0x29 + 0x2cce5554 + uVar2);
    }
    FUN_0c1aeed8();
  }
  iVar6 = 0x14f;
  iVar3 = 0x2cce54c8;
  func_0x0c4c88b8(3,0x2cb38d10,0x14f,0x2cce54c8,0x2cb348d4,0x2cb38e74);
  uVar11 = 0xc1aefe1;
  uVar1 = func_0x0c4c8438();
  *(undefined1 *)((int)puVar13 * 2) = uVar1;
  *(undefined1 *)(iVar6 + 0x2cb38e74) = 0x93;
  uVar2 = (uint)*(ushort *)(unaff_r6 + 0x32);
  *(undefined1 *)(extraout_r1_01 + iVar3) = 0;
  puVar4 = (undefined1 *)(uint)*(ushort *)(iVar6 + 0x28);
  uVar12 = 0x2cb38e74;
  in_stack_000000fc = iVar6;
  if (puVar4 == (undefined1 *)0x0) {
    uVar7 = 0x40f;
    uVar10 = 0x2cb38e84;
  }
  else {
    uVar9 = *(uint *)(puVar4 + 4);
    if (uVar9 < 0x8000) {
      if (*(uint *)(puVar4 + 0xc) < 0x8000) {
        if (0x27 < extraout_r1_01 - 1U) {
          uVar7 = 0x427;
          uVar10 = 0x2cb38d4c;
          uVar8 = 0x2cce550c;
          goto LAB_0c1af094;
        }
        uVar5 = (extraout_r1_01 + 7U) / 0x11;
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
          iVar6 = uVar5 + 4 + *(uint *)(puVar4 + 0xc);
          if (0x7fff < iVar6) {
            iVar6 = -1;
          }
          return iVar6;
        }
        uVar7 = 0x417;
        uVar10 = 0x2cb38ef4;
      }
      else {
        uVar7 = 0x415;
        uVar10 = 0x2cb38ec8;
      }
    }
    else {
      uVar7 = 0x414;
      uVar10 = 0x2cb38ea0;
    }
  }
  uVar8 = 0x2cce5520;
LAB_0c1af094:
  do {
    func_0x0c4c88b8(3,0x2cb38d10,uVar7,uVar8,0x2cb348d4,uVar10,uVar2,uVar12,puVar13,uVar11);
    func_0x0c4c8438();
LAB_0c1af0a2:
    uVar7 = 0x43d;
    uVar10 = 0x2cb96a90;
    uVar8 = 0x2cce550c;
  } while( true );
}


