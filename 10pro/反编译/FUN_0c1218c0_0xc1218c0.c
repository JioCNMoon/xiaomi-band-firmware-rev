// FUN_0c1218c0 @ 0xc1218c0  (thumb)

void FUN_0c1218c0(int param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = (int)*(short *)(param_1 * 4 + 0x200eeffa);
  if (0 < iVar2) {
    uVar3 = iVar2 - 1;
    *(short *)(param_1 * 4 + 0x200eeffa) = (short)uVar3;
    if ((uVar3 & 0xffff) == 0) {
      uVar4 = (uint)*(short *)(param_1 * 4 + 0x200eeff8);
      if (uVar4 < 100) {
        iVar6 = uVar4 * 0x10;
        iVar2 = uVar4 * 0x10;
        uVar4 = (int)(((((uint)*(ushort *)(iVar2 + 0x200ef18a) << 0x14) >> 0x16) + 0x3ff) * 0x400000
                     ) >> 0x16;
        *(ushort *)(iVar2 + 0x200ef18a) =
             *(ushort *)(iVar2 + 0x200ef18a) & 0xf003 | (ushort)((uVar4 & 0x3ff) << 2);
        if ((int)uVar4 < 1) {
          if ((int)((uint)*(byte *)(iVar6 + 0x200ef188) << 0x1f) < 0) {
            iVar7 = *(int *)(iVar2 + 0x200ef190);
            iVar2 = FUN_0c114408(iVar7,0xf0,0);
            if (iVar2 < 0) {
              decode_update_device_info_frame(0xfffffff2);
            }
            else {
              *(byte *)(iVar7 + 0xee) = *(byte *)(iVar7 + 0xee) & 0xef | (byte)((uVar3 & 1) << 4);
              iVar2 = *(int *)(iVar7 + 0xe4);
              piVar5 = *(int **)(iVar7 + 0xe8);
              *(int **)(iVar2 + 4) = piVar5;
              *piVar5 = iVar2;
            }
            *(undefined4 *)(iVar6 + 0x200ef190) = 0;
          }
          uVar3 = (*(int *)(iVar6 + 0x200ef188) << 0xe) >> 0x14;
          if (-1 < (int)uVar3) {
            if ((uVar3 < 100) &&
               (iVar2 = *(int *)(uVar3 * 8 + 0x200ef7c8) + -1,
               *(int *)(uVar3 * 8 + 0x200ef7c8) = iVar2, iVar2 < 1)) {
              pbVar1 = *(byte **)(uVar3 * 8 + 0x200ef7cc);
              pbVar1[0x74] = 0;
              pbVar1[0x75] = 0;
              pbVar1[0x76] = 0;
              pbVar1[0x77] = 0;
              *(undefined4 *)(uVar3 * 8 + 0x200ef7cc) = 0;
              if ((int)((uint)*pbVar1 << 0x1d) < 0) {
                q2J();
              }
              *(undefined4 *)(uVar3 * 8 + 0x200ef7c8) = 0;
            }
            *(uint *)(iVar6 + 0x200ef188) = *(uint *)(iVar6 + 0x200ef188) & 0xfffc003f | 0x3ffc0;
          }
        }
      }
      *(undefined2 *)(param_1 * 4 + 0x200eeff8) = 0xffff;
      return;
    }
  }
  return;
}


