// smart_disturb_sleep_handler @ 0xc15690c  (thumb)

void smart_disturb_sleep_handler(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  short *psVar6;
  undefined *puVar7;
  byte bVar8;
  char cVar9;
  short sVar10;
  int iVar11;
  int *unaff_r6;
  undefined4 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  if (param_4 + 0xb < 0x12) {
    uVar5 = param_4;
    if (param_4 < 8) goto LAB_0c156924;
    if (0xfffffff7 < param_4) {
      iVar11 = param_4 + 8;
      puVar7 = &UNK_0c156950;
      switch(iVar11) {
      case 0:
code_r0x0c1d6a6c:
        if (((uint)puVar7 & 0xffff) == (*(ushort *)(param_3 + 0x1a) - param_4 & 0xffff)) {
          return;
        }
        break;
      case 2:
      case 3:
      case 4:
        if ((int)(&UNK_0c156958 + param_4) < 0 != SBORROW4(0xc156950,-iVar11)) {
          uVar4 = func_0x0c0e10b8();
          *(short *)(param_3 + 0x38) = (short)unaff_r9;
          *(undefined4 *)(param_3 + 0x34) = uVar4;
          *(short *)(param_3 + 0x3a) = (short)unaff_r10;
        }
        uVar1 = *(ushort *)(param_3 + 0x18);
        uVar2 = *(ushort *)(param_3 + 0x14);
        sVar10 = *(short *)(param_3 + 0x16);
        iVar11 = func_0x0c1ba7ae(param_3,0);
        uVar5 = (uVar1 + 1) - (uint)uVar2 & 0xffff;
        sVar3 = (short)(uVar5 >> 1) - (short)iVar11;
        param_1 = (int)sVar3;
        unaff_r9 = (int)(short)(((short)unaff_r9 - uVar2) - (short)(uVar5 >> 1));
        unaff_r10 = (int)(short)(((short)unaff_r10 - sVar10) - (short)(uVar5 >> 1));
        if ((0x41 < param_1) &&
           (param_1 = (int)(short)(sVar3 - (short)(iVar11 / 2)), param_1 < 0x41)) {
          param_1 = 0x41;
        }
        unaff_r11 = unaff_r10 * unaff_r10;
        param_1 = param_1 * param_1;
      case 1:
        uVar5 = func_0x0c1d967e(*(undefined4 *)(param_3 + 0x34));
        if (unaff_r9 * unaff_r9 + unaff_r11 < param_1) {
          if (uVar5 <= *(ushort *)(*unaff_r6 + 0x1c)) {
            return;
          }
          bVar8 = *(byte *)(param_3 + 0x3c);
          if ((int)((uint)bVar8 << 0x1d) < 0) {
            return;
          }
          *(byte *)(param_3 + 0x3c) = bVar8 & 0xfc | (byte)(((bVar8 & 3) + 1) % 3);
          func_0x0c1d194e(param_3);
          func_0x0c1bb38a(param_3);
          func_0x0c1b9fb8(*unaff_r8);
          return;
        }
        uVar5 = func_0x0c1d81e6(unaff_r9,unaff_r10);
        uVar5 = uVar5 % 0x168;
        uVar4 = *(undefined4 *)(param_3 + 0x24);
        bVar8 = *(byte *)(param_3 + 0x3c) & 3;
        if (bVar8 == 1) {
          uVar4 = CONCAT13((char)((uint)uVar4 >> 0x18),
                           CONCAT12((char)((uVar5 * 100) / 0x168),(short)uVar4));
        }
        else if (bVar8 == 2) {
          uVar4 = CONCAT13((char)((uVar5 * 100) / 0x168),(int3)uVar4);
        }
        else if ((*(byte *)(param_3 + 0x3c) & 3) == 0) {
          uVar4 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)uVar5);
        }
code_r0x0c1d6ab0:
        iVar11 = func_0x0c1d19f6(param_3,uVar4);
        if (iVar11 == 0) {
          return;
        }
        func_0x0c1c0ad4(param_3,0x1d,0);
        return;
      case 5:
        if (iVar11 == 7) {
          uVar4 = *(undefined4 *)(param_3 + 0x24);
          bVar8 = *(byte *)(param_3 + 0x3c) & 3;
          if (bVar8 == 1) {
            cVar9 = (char)((*(byte *)(param_3 + 0x26) + 1) % 100);
code_r0x0c1d6ada:
            uVar4 = CONCAT13((char)((uint)uVar4 >> 0x18),CONCAT12(cVar9,(short)uVar4));
            goto code_r0x0c1d6ab0;
          }
          if (bVar8 == 2) {
            cVar9 = (char)((*(byte *)(param_3 + 0x27) + 1) % 100);
code_r0x0c1d6af0:
            uVar4 = CONCAT13(cVar9,(int3)uVar4);
            goto code_r0x0c1d6ab0;
          }
          if ((*(byte *)(param_3 + 0x3c) & 3) != 0) goto code_r0x0c1d6ab0;
          sVar10 = (short)((*(ushort *)(param_3 + 0x24) + 1) % 0x168);
        }
        else {
          if ((iVar11 != 0x14) && (iVar11 != 0x12)) {
            return;
          }
          uVar4 = *(undefined4 *)(param_3 + 0x24);
          bVar8 = *(byte *)(param_3 + 0x3c) & 3;
          if (bVar8 == 1) {
            if (*(char *)(param_3 + 0x26) == '\0') {
              cVar9 = 'd';
            }
            else {
              cVar9 = *(char *)(param_3 + 0x26) + -1;
            }
            goto code_r0x0c1d6ada;
          }
          if (bVar8 == 2) {
            if (*(char *)(param_3 + 0x27) == '\0') {
              cVar9 = 'd';
            }
            else {
              cVar9 = *(char *)(param_3 + 0x27) + -1;
            }
            goto code_r0x0c1d6af0;
          }
          if ((*(byte *)(param_3 + 0x3c) & 3) != 0) goto code_r0x0c1d6ab0;
          if (*(short *)(param_3 + 0x24) == 0) {
            sVar10 = 0x168;
          }
          else {
            sVar10 = *(short *)(param_3 + 0x24) + -1;
          }
        }
        uVar4 = CONCAT22((short)((uint)uVar4 >> 0x10),sVar10);
        goto code_r0x0c1d6ab0;
      case 6:
        if (iVar11 == 0x2b) {
          psVar6 = *(short **)(param_1 + 0x10);
          if ((short)(psVar6[2] - *psVar6) ==
              (short)(*(short *)(param_3 + 0x18) - *(short *)(param_3 + 0x14))) {
            param_4 = (uint)*(ushort *)(param_3 + 0x16);
            puVar7 = (undefined *)((uint)(ushort)psVar6[3] - (uint)(ushort)psVar6[1]);
            goto code_r0x0c1d6a6c;
          }
        }
        else if (iVar11 != 0x2c) {
          return;
        }
        break;
      case 7:
        goto code_r0x0c1d68a6;
      default:
        goto LAB_0c15693e;
      }
      func_0x0c1d194e(param_3);
code_r0x0c1d68a6:
      return;
    }
    goto LAB_0c15693e;
  }
  uVar5 = 7;
LAB_0c156924:
  switch(uVar5) {
  case 0:
    uVar4 = 0x2c7af0ac;
    goto LAB_0c15697a;
  case 1:
    uVar5 = 0x2c68ec59;
    if (param_3 == 0) {
      uVar5 = 0x2c6af372;
    }
    break;
  case 2:
    uVar5 = 0x2c6cce28;
    break;
  case 3:
    uVar5 = 0x2c663a29;
    break;
  case 4:
    uVar5 = 0x2c6617a0;
    break;
  default:
LAB_0c15693e:
    uVar4 = 0x2c6617d8;
    param_3 = uVar5;
    goto LAB_0c15697a;
  case 6:
    uVar5 = 0x2c663872;
    break;
  case 7:
    func_0x0c06a09c(0x2c64b247,uVar5,param_3,param_4 + 0x7ff8000c);
    return;
  }
  uVar4 = 0x2c64bb12;
  param_3 = uVar5;
LAB_0c15697a:
  func_0x0c06a09c(uVar4,param_3);
  return;
}


