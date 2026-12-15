// FUN_0c28b780 @ 0xc28b780  (thumb)

undefined4
FUN_0c28b780(int param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6,
            char *param_7,int param_8)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 unaff_r4;
  code *pcVar9;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar10;
  
  if (((param_7 == (char *)0x0) || (*param_7 != '1')) || (param_8 != 0x38)) {
    return 0xfffffffa;
  }
  if (param_1 != 0) {
    pcVar9 = *(code **)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (pcVar9 == (code *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      pcVar9 = (code *)&UNK_0c290ed9;
      *(undefined **)(param_1 + 0x20) = &UNK_0c290ed9;
      iVar5 = *(int *)(param_1 + 0x24);
    }
    else {
      iVar5 = *(int *)(param_1 + 0x24);
    }
    if (iVar5 == 0) {
      *(undefined **)(param_1 + 0x24) = &UNK_0c290eed;
    }
    if (param_2 == 0xffffffff) {
      param_2 = 6;
    }
    if ((int)param_4 < 0) {
      iVar5 = 0;
      uVar7 = -param_4;
    }
    else if ((int)param_4 < 0x10) {
      iVar5 = 1;
      uVar7 = param_4;
    }
    else {
      iVar5 = 2;
      uVar7 = param_4 - 0x10;
    }
    if (((param_5 - 1U < 9) && (param_3 == 8)) &&
       ((uVar8 = uVar7 - 8, uVar8 < 8 && ((param_2 < 10 && (param_6 < 5)))))) {
      if (uVar7 == 8) {
        if (iVar5 != 1) {
          return 0xfffffffe;
        }
        uVar7 = 9;
      }
      piVar4 = (int *)(*pcVar9)(*(undefined4 *)(param_1 + 0x28),1,0x16c4,uVar8,param_4);
      if (piVar4 != (int *)0x0) {
        *(int **)(param_1 + 0x1c) = piVar4;
        piVar4[6] = iVar5;
        iVar5 = 1 << (uVar7 & 0xff);
        piVar4[0xc] = uVar7;
        piVar4[1] = 0x2a;
        piVar4[0x14] = param_5 + 7U;
        iVar6 = 1 << (param_5 + 7U & 0xff);
        piVar4[0x16] = (param_5 + 9U) / 3;
        piVar4[0x13] = iVar6;
        piVar4[0xb] = iVar5;
        piVar4[0x15] = iVar6 + -1;
        *piVar4 = param_1;
        piVar4[7] = 0;
        piVar4[0xd] = iVar5 + -1;
        iVar5 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),iVar5,2);
        piVar4[0xe] = iVar5;
        iVar5 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar4[0xb],2);
        piVar4[0x10] = iVar5;
        iVar5 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar4[0x13],2);
        iVar6 = 1 << (param_5 + 6U & 0xff);
        piVar4[0x11] = iVar5;
        piVar4[0x5a7] = iVar6;
        piVar4[0x5b0] = 0;
        iVar5 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),iVar6,4);
        piVar4[2] = iVar5;
        iVar6 = piVar4[0x5a7];
        piVar4[3] = iVar6 << 2;
        if ((((piVar4[0xe] != 0) && (piVar4[0x10] != 0)) && (piVar4[0x11] != 0)) && (iVar5 != 0)) {
          piVar4[0x5a6] = iVar5 + iVar6;
          piVar4[0x5a9] = iVar6 * 3 + -3;
          piVar4[0x21] = param_2;
          piVar4[0x22] = param_6;
          *(undefined1 *)(piVar4 + 9) = 8;
          if (param_1 == 0) {
            return 0xfffffffe;
          }
          if (((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x24) != 0)) &&
             ((piVar4 = *(int **)(param_1 + 0x1c), piVar4 != (int *)0x0 && (param_1 == *piVar4)))) {
            iVar5 = piVar4[1];
            if (iVar5 < 0x72) {
              if (iVar5 < 0x5b) {
                if (iVar5 == 0x2a) goto LAB_0c28aa4c;
                if (0x10 < iVar5 - 0x39U) {
                  return 0xfffffffe;
                }
                uVar7 = 0x11001 >> (iVar5 - 0x39U & 0xff);
              }
              else {
                uVar7 = 0x401001 >> (iVar5 - 0x5bU & 0xff);
              }
              if ((int)(uVar7 << 0x1f) < 0) goto LAB_0c28aa4c;
            }
            else if (iVar5 == 0x29a) {
LAB_0c28aa4c:
              *(undefined4 *)(param_1 + 0x14) = 0;
              *(undefined4 *)(param_1 + 8) = 0;
              *(undefined4 *)(param_1 + 0x18) = 0;
              *(undefined4 *)(param_1 + 0x2c) = 2;
              iVar5 = piVar4[6];
              bVar10 = iVar5 < 0;
              if (bVar10) {
                iVar5 = -iVar5;
              }
              if (bVar10) {
                piVar4[6] = iVar5;
              }
              piVar4[4] = piVar4[2];
              piVar4[5] = 0;
              if (iVar5 == 2) {
                piVar4[1] = 0x39;
                uVar3 = FUN_0c289ab0(0,0,0,0x39,unaff_r4,unaff_r5,unaff_r7,in_lr);
              }
              else {
                piVar4[1] = 0x2a;
                uVar3 = FUN_0c2895e0(0,0);
              }
              *(undefined4 *)(param_1 + 0x30) = uVar3;
              piVar4[10] = -2;
              FUN_0c290668(piVar4);
              iVar6 = *(int *)(param_1 + 0x1c);
              *(int *)(iVar6 + 0x3c) = *(int *)(iVar6 + 0x2c) << 1;
              *(undefined2 *)(*(int *)(iVar6 + 0x44) + (*(int *)(iVar6 + 0x4c) + 0x7fffffff) * 2) =
                   0;
              func_0x0c596e18(*(undefined4 *)(iVar6 + 0x44),0,(*(int *)(iVar6 + 0x4c) + -1) * 2);
              iVar5 = *(int *)(iVar6 + 0x84) * 0xc;
              uVar2 = *(ushort *)(*(int *)(iVar6 + 0x84) * 0xc + 0x2cd954f8);
              uVar1 = *(ushort *)(iVar5 + 0x2cd954fc);
              *(undefined4 *)(iVar6 + 0x6c) = 0;
              *(uint *)(iVar6 + 0x8c) = (uint)uVar2;
              *(uint *)(iVar6 + 0x90) = (uint)uVar1;
              uVar1 = *(ushort *)(iVar5 + 0x2cd954fe);
              *(uint *)(iVar6 + 0x80) = (uint)*(ushort *)(iVar5 + 0x2cd954fa);
              *(uint *)(iVar6 + 0x7c) = (uint)uVar1;
              *(undefined4 *)(iVar6 + 0x5c) = 0;
              *(undefined4 *)(iVar6 + 0x16b4) = 0;
              *(undefined4 *)(iVar6 + 0x74) = 0;
              *(undefined4 *)(iVar6 + 0x78) = 2;
              *(undefined4 *)(iVar6 + 0x60) = 2;
              *(undefined4 *)(iVar6 + 0x68) = 0;
              *(undefined4 *)(iVar6 + 0x48) = 0;
              return 0;
            }
          }
          return 0xfffffffe;
        }
        piVar4[1] = 0x29a;
        *(undefined4 *)(param_1 + 0x18) = uRam2cd9699c;
        FUN_0c28b6d0(param_1);
      }
      return 0xfffffffc;
    }
  }
  return 0xfffffffe;
}


