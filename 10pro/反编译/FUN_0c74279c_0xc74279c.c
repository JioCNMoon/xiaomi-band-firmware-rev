// FUN_0c74279c @ 0xc74279c  (thumb)

void FUN_0c74279c(undefined4 param_1,undefined4 param_2,short *param_3)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  
  piVar4 = *(int **)*puRam2013bdbc;
  do {
    if (piVar4 == (int *)0x0) {
LAB_0c7427cc:
      status_init(param_3);
      return;
    }
    if ((short)piVar4[0x1d] == *param_3) {
      if ((char)piVar4[0x1e] == '\x02') {
        piVar4[10] = -1;
        piVar4[0xb] = -1;
        piVar4[0xc] = 0x101ffff;
        iVar3 = *piVar4;
        *(undefined2 *)(piVar4 + 0xd) = 0x2a0;
        piVar4[9] = -1;
        *(undefined1 *)((int)piVar4 + 0x21) = 0;
        *(undefined1 *)(piVar4 + 0x10) = 1;
        if (-1 < (int)((uint)*(byte *)(iVar3 + 0x2b) << 0x1f)) {
          piVar2 = piVar4 + 0x11;
          piVar10 = piVar4 + 6;
          do {
            piVar9 = piVar10;
            piVar6 = piVar2;
            iVar11 = piVar9[1];
            iVar8 = piVar9[2];
            iVar5 = piVar9[3];
            piVar10 = piVar9 + 4;
            *piVar6 = *piVar9;
            piVar6[1] = iVar11;
            piVar6[2] = iVar8;
            piVar6[3] = iVar5;
            piVar2 = piVar6 + 4;
          } while (piVar10 != piVar4 + 0xe);
          iVar8 = piVar9[5];
          iVar5 = piVar9[6];
          piVar6[4] = *piVar10;
          piVar6[5] = iVar8;
          piVar6[6] = iVar5;
        }
        *(short *)((int)piVar4 + 0x36) = param_3[0x1b];
        *(short *)(piVar4 + 0xe) = param_3[0x1c];
        *(char *)(piVar4 + 8) = (char)param_3[0x10];
        if ((int)((uint)*(byte *)(iVar3 + 0x2b) << 0x1f) < 0) {
          *(short *)(piVar4 + 0xd) = param_3[0x1a];
          *(short *)((int)piVar4 + 0x3e) = param_3[0x1f];
          sVar1 = param_3[0x1e];
          *(undefined1 *)((int)piVar4 + 0x21) = 0xee;
          *(short *)(piVar4 + 0xf) = sVar1;
        }
        else {
          uVar7 = (uint)(ushort)param_3[0x1b];
          if ((int)(uVar7 << 0x1f) < 0) {
            *(short *)(piVar4 + 0xd) = param_3[0x1a];
            uVar7 = (uint)(ushort)param_3[0x1b];
          }
          if ((int)(uVar7 << 0x1c) < 0) {
            iVar8 = *(int *)(param_3 + 0xc);
            iVar5 = *(int *)(param_3 + 0x10);
            piVar4[7] = *(int *)(param_3 + 0xe);
            piVar4[6] = iVar8;
            piVar4[8] = iVar5;
            *(undefined2 *)((int)piVar4 + 0x1e) = 0x5d4;
            uVar7 = (uint)(ushort)param_3[0x1b];
          }
          if ((int)(uVar7 << 0x1b) < 0) {
            *(char *)(piVar4 + 0x10) = (char)param_3[0x20];
            uVar7 = (uint)(ushort)param_3[0x1b];
          }
          if ((int)(uVar7 << 0x1a) < 0) {
            iVar11 = *(int *)(param_3 + 0x14);
            iVar5 = *(int *)(param_3 + 0x16);
            iVar8 = *(int *)(param_3 + 0x18);
            piVar4[9] = *(int *)(param_3 + 0x12);
            piVar4[10] = iVar11;
            piVar4[0xb] = iVar5;
            piVar4[0xc] = iVar8;
          }
        }
        FUN_0c7425c0(iVar3,piVar4,*(undefined2 *)((int)piVar4 + 0x76),
                     *(undefined1 *)((int)piVar4 + 0x79),param_3[2],param_3[3],3);
        status_init(param_3);
        return;
      }
      goto LAB_0c7427cc;
    }
    piVar4 = (int *)piVar4[-2];
  } while( true );
}


