// FUN_0c3171e0 @ 0xc3171e0  (thumb)

uint FUN_0c3171e0(int param_1,uint param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  ushort uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  pbVar5 = param_3 + param_4;
  uVar6 = 0;
  uVar7 = 0;
  iVar8 = param_2 * 0x2c + param_1;
  do {
    if ((pbVar5 <= param_3) || (uVar9 = (uint)param_3[1], pbVar5 < param_3 + uVar9)) {
      if (uVar6 != 0) {
        return uVar7;
      }
      iVar8 = FUN_0c317192(param_1,*(undefined1 *)(param_2 * 0x2c + param_1 + 0x21),param_2);
      if (iVar8 != 1) {
        return uVar7;
      }
      return 1;
    }
    bVar1 = *param_3;
    bVar2 = bVar1 & 0x7f;
    *(ushort *)(iVar8 + 0x36) = (ushort)(1 << (uint)(byte)(bVar2 - 1)) | *(ushort *)(iVar8 + 0x36);
    switch(bVar2) {
    case 1:
      if (uVar9 == 2) {
        if (*(ushort *)(param_3 + 2) < 0x30) {
          uVar7 = 1;
        }
        else if (uVar7 == 0) {
          *(ushort *)(iVar8 + 0x34) = *(ushort *)(param_3 + 2);
        }
      }
      break;
    case 2:
      *(undefined2 *)(param_2 * 0x2c + param_1 + 0x3a) = *(undefined2 *)(param_3 + 2);
      break;
    case 3:
      break;
    case 4:
      if (uVar9 == 9) {
        bVar1 = param_3[2];
        uVar7 = FUN_0c317192(param_1,bVar1,param_2);
        if (uVar7 == 0) {
          if (bVar1 == 3) {
            uVar6 = (uint)param_3[3];
            uVar3 = uVar6 - 1;
            if (0x3e < uVar3) {
              uVar6 = 0x3f;
            }
            *(short *)(iVar8 + 0x18) = (short)uVar6;
            if (0x3e < uVar3) {
              uVar7 = param_2 & 0xffff;
            }
            *(byte *)(iVar8 + 0x22) = param_3[4];
            *(undefined2 *)(iVar8 + 0x1a) = *(undefined2 *)(param_3 + 5);
            *(undefined2 *)(iVar8 + 0x1c) = *(undefined2 *)(param_3 + 7);
          }
          else if (bVar1 == 4) {
            *(undefined1 *)(iVar8 + 0x22) = 0;
            *(undefined4 *)(iVar8 + 0x18) = 0;
            *(undefined2 *)(iVar8 + 0x1c) = 0;
          }
          else if (bVar1 == 0) goto code_r0x0c3172a8;
          uVar4 = *(ushort *)(param_3 + 9);
          if (0xfe55 < uVar4) {
            uVar4 = 0xfe56;
          }
          if (param_2 == 0) {
            if (uVar4 <= *(ushort *)(param_1 + 0x1e)) {
              *(ushort *)(param_1 + 0x1e) = uVar4;
              goto code_r0x0c3172a8;
            }
            uVar7 = 1;
            uVar6 = uVar7;
          }
          else {
            *(ushort *)(param_1 + 0x4a) = uVar4;
            uVar6 = param_2;
          }
        }
        else {
code_r0x0c3172a8:
          uVar6 = 1;
        }
      }
      break;
    case 5:
      if ((uVar9 == 1) && (*(char *)(param_1 + 0x21) != '\0')) {
        *(byte *)(iVar8 + 0x40) = param_3[2];
      }
      break;
    default:
      if ((bVar1 & 0x80) == 0) {
        uVar7 = 3;
      }
      break;
    case 7:
      if ((uVar9 == 2) && (*(char *)(param_1 + 0x21) != '\0')) {
        *(undefined2 *)(iVar8 + 0x18) = *(undefined2 *)(param_3 + 2);
      }
    }
    param_3 = param_3 + uVar9 + 2;
    if (1 < uVar7) {
      return uVar7;
    }
  } while( true );
}


