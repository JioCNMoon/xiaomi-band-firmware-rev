// FUN_0c77d4e8 @ 0xc77d4e8  (thumb)

void FUN_0c77d4e8(undefined4 param_1,undefined4 param_2,int param_3,short *param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  undefined1 *puVar5;
  ushort uVar6;
  undefined1 *puVar7;
  short sVar8;
  short *psVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  if ((((piRam2013c488 != (int *)0x0) &&
       (uVar11 = (uint)(param_3 << 0x10) >> 0x18, (uVar11 & 0x18) == 0)) &&
      (iVar12 = *(int *)(*piRam2013c488 + ((uVar11 & 0x1f) + 2) * 4), iVar12 != 0)) &&
     (((*(uint *)(iVar12 + 8) & 0xff00) == 0x300 && (iVar10 = *(int *)(iVar12 + 0x18), iVar10 != 0))
     )) {
    psVar9 = *(short **)(iVar10 + 8);
    if ((uint)(param_3 << 8) >> 0x18 == 2) {
      cVar4 = (char)param_4[1];
      if (1 < (byte)(cVar4 + 0x3dU)) {
        FUN_0c72aee8(iVar10 + 8);
        if ((psVar9[1] & 7U) == 2) {
          *(short **)(iVar10 + 0x10) = psVar9;
        }
        iVar10 = FUN_0c77d3c8(uVar11,param_1,iVar10);
        if (iVar10 == 0) goto LAB_0c77d520;
        cVar4 = (char)param_4[1];
      }
      FUN_0c77cf6c(iVar12,cVar4);
      status_init(param_4);
      return;
    }
    if ((psVar9 != (short *)0x0) && (*psVar9 == *param_4)) {
      uVar11 = (uint)(ushort)psVar9[1];
      if ((uVar11 & 7) == 2) {
        iVar12 = *(int *)(iVar10 + 0x20);
        if ((int)(uVar11 << 0x1c) < 0) {
          iVar3 = FUN_0c130b48((int)psVar9 + 7,0x2cda0468,0xc);
          if (((iVar3 != 0) || (*(char *)((int)psVar9 + 0x15) != cRam2cda0476)) ||
             ((char)psVar9[0xb] != cRam2cda0477)) goto LAB_0c77d520;
          sVar8 = *(short *)((int)psVar9 + 0x13);
        }
        else {
          sVar8 = *(short *)((int)psVar9 + 7);
        }
        if (sVar8 == 0x2a4a) {
          if (3 < (ushort)param_4[1]) {
            *(undefined2 *)(iVar12 + 10) = *(undefined2 *)((int)param_4 + 7);
            *(undefined1 *)(iVar12 + 0xd) = *(undefined1 *)((int)param_4 + 9);
            uVar11 = (uint)*(byte *)(param_4 + 5);
            if ((int)(uVar11 << 0x1f) < 0) {
              *(ushort *)(iVar12 + 2) = *(ushort *)(iVar12 + 2) | 0x20;
              uVar11 = (uint)*(byte *)(param_4 + 5);
            }
            if ((int)(uVar11 << 0x1e) < 0) {
              *(ushort *)(iVar12 + 2) = *(ushort *)(iVar12 + 2) | 0x100;
            }
          }
        }
        else if (sVar8 == 0x2a4b) {
          uVar2 = *(ushort *)(iVar10 + 6);
          uVar1 = param_4[1];
          uVar6 = uVar1;
          if (uVar2 < uVar1) {
            uVar6 = uVar2;
          }
          if (uVar2 < uVar1) {
            param_4[1] = uVar2;
          }
          if (uVar6 != 0) {
            func_0x0c4c8db0(iVar12 + 0x18 + (uint)*(ushort *)(iVar12 + 0x16),(int)param_4 + 7);
            *(short *)(iVar10 + 6) = *(short *)(iVar10 + 6) - param_4[1];
            *(short *)(iVar12 + 0x16) = *(short *)(iVar12 + 0x16) + param_4[1];
          }
        }
      }
      else if (1 < (ushort)param_4[1]) {
        if ((int)(uVar11 << 0x1c) < 0) {
          iVar12 = FUN_0c130b48(psVar9 + 2,0x2cda0468,0xc);
          if (((iVar12 == 0) && ((char)psVar9[9] == cRam2cda0476)) &&
             (*(char *)((int)psVar9 + 0x13) == cRam2cda0477)) {
            sVar8 = psVar9[8];
          }
          else {
            sVar8 = 0;
          }
        }
        else {
          sVar8 = psVar9[2];
        }
        puVar7 = (undefined1 *)(iVar10 + 0x34);
        puVar5 = puVar7 + (uint)*(ushort *)(iVar10 + 0x32) * 8;
        for (; puVar7 < puVar5; puVar7 = puVar7 + 8) {
          if (*(short *)(puVar7 + 2) == *(short *)(*(int *)(iVar10 + 0x10) + 4)) {
            if (sVar8 == 0x2902) {
              *(undefined2 *)(puVar7 + 4) = *(undefined2 *)((int)param_4 + 7);
            }
            else if (sVar8 == 0x2908) {
              *puVar7 = *(undefined1 *)((int)param_4 + 7);
              puVar7[1] = (char)param_4[4];
            }
            break;
          }
        }
      }
    }
  }
LAB_0c77d520:
  status_init(param_4);
  return;
}


