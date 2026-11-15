/* AlgoDaily @ 0xc22af36 */

int AlgoDaily(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int iVar9;
  int iVar10;
  undefined4 *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  char in_ZR;
  undefined8 uVar11;
  
  if (in_ZR == '\0') {
    unaff_r6 = -1;
    uVar8 = *(uint *)(unaff_r7 + 0x20);
  }
  else {
    uVar8 = *(uint *)(unaff_r7 + 0x20);
    if (unaff_r6 == 0) {
      if (unaff_r4[0x2a] == uVar8) {
        unaff_r6 = 0;
      }
      else {
        unaff_r6 = -0x67;
      }
    }
  }
  iVar2 = func_0x0c229b18();
  if (iVar2 == 0) {
    uVar5 = unaff_r4[0x36];
    iVar2 = unaff_r4[0x37];
    uVar6 = uVar5 + 0x1e;
    iVar9 = *(int *)(unaff_r7 + 0x24);
    *(uint *)(unaff_r7 + 0xc) = uVar6 + uVar8;
    *(uint *)(unaff_r7 + 8) = iVar2 + (uint)(0xffffffe1 < uVar5) + (uint)CARRY4(uVar6,uVar8);
    *(uint *)(unaff_r7 + 4) = iVar9 + uVar8;
    if (unaff_r6 != 0) {
      return -0x67;
    }
    piVar3 = (int *)power_event_report_callback(0xd0);
    if (piVar3 != (int *)0x0) {
      iVar2 = power_event_report_callback(0x4000);
      iVar4 = *(int *)(unaff_r7 + 8);
      piVar3[0x14] = *(int *)(unaff_r7 + 0xc);
      piVar3[0x15] = iVar4;
      piVar3[0x16] = iVar9;
      piVar3[0x32] = unaff_r11;
      piVar3[0x18] = 0;
      piVar3[0x19] = 0;
      *piVar3 = iVar2;
      if (iVar2 != 0) {
        piVar3[0x12] = 0;
        if (unaff_r10 != (int *)0x0) {
          *unaff_r10 = unaff_r4[0x23];
        }
        if (unaff_r9 != (undefined4 *)0x0) {
          *unaff_r9 = 6;
          uVar8 = unaff_r4[0x22] & 6;
          if (uVar8 == 4) {
            *unaff_r9 = 2;
          }
          else if (uVar8 == 6) {
            *unaff_r9 = 1;
          }
          else if (uVar8 == 2) {
            *unaff_r9 = 9;
          }
        }
        piVar3[0x1d] = unaff_r4[0x25];
        piVar3[0x2d] = unaff_r4[0xc];
        uVar11 = *(undefined8 *)(unaff_r4 + 0x12);
        iVar10 = unaff_r4[0x23];
        piVar3[0x1a] = 0;
        piVar3[0x1b] = 0;
        iVar2 = *unaff_r4;
        iVar9 = unaff_r4[1];
        iVar4 = unaff_r4[2];
        iVar7 = unaff_r4[3];
        piVar3[0x2e] = iVar10;
        piVar3[0x1c] = 0;
        piVar3[0x22] = iVar2;
        piVar3[0x23] = iVar9;
        piVar3[0x24] = iVar4;
        piVar3[0x25] = iVar7;
        iVar2 = unaff_r4[5];
        iVar9 = unaff_r4[6];
        iVar4 = unaff_r4[7];
        piVar3[0x26] = unaff_r4[4];
        piVar3[0x27] = iVar2;
        piVar3[0x28] = iVar9;
        piVar3[0x29] = iVar4;
        iVar2 = unaff_r4[9];
        iVar9 = unaff_r4[10];
        piVar3[0x2a] = unaff_r4[8];
        piVar3[0x2b] = iVar2;
        piVar3[0x2c] = iVar9;
        *(undefined8 *)(piVar3 + 0x30) = uVar11;
        piVar3[6] = 0;
        if (iVar10 == 0xc) {
          if (unaff_r11 == 0) {
            piVar3[0x32] = 1;
          }
        }
        else if ((iVar10 == 8) && (unaff_r11 == 0)) {
          piVar3[9] = 0;
          piVar3[10] = 0;
          piVar3[1] = 0;
          piVar3[2] = 0;
          uVar1 = uRam0c22af24;
          piVar3[0xb] = 0;
          iVar2 = func_0x0c22fc8c(piVar3 + 1,0xfffffff1,uVar1,0x38);
          if (iVar2 != 0) {
            func_0x0c13904c(piVar3);
            return iVar2;
          }
          piVar3[0x12] = 8;
        }
        iVar2 = unaff_r4[0x27];
        uVar8 = *(uint *)(unaff_r7 + 4);
        piVar3[0x1e] = unaff_r4[0x26];
        piVar3[0x1f] = iVar2;
        iVar2 = unaff_r4[0x29];
        piVar3[0x20] = unaff_r4[0x28];
        piVar3[0x21] = iVar2;
        uVar5 = unaff_r4[0x36];
        iVar2 = unaff_r4[0x37];
        uVar6 = uVar5 + 0x1e;
        piVar3[0x10] = uVar6 + uVar8;
        piVar3[0x11] = iVar2 + (uint)(0xffffffe1 < uVar5) + (uint)CARRY4(uVar6,uVar8);
        unaff_r4[0x38] = (int)piVar3;
        piVar3[2] = 0;
        unaff_r4[0x39] = 0;
        return 0;
      }
      func_0x0c13904c(piVar3);
    }
    return -0x68;
  }
  return -0x67;
}

