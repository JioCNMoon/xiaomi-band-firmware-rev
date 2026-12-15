// FUN_0ca2d3d8 @ 0xca2d3d8  (thumb)

int FUN_0ca2d3d8(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *unaff_r4;
  int iVar5;
  uint uVar6;
  
  if (param_2 == 0) {
    iVar1 = 0;
    if ((*(ushort *)(param_1 + 0x10) & 0xf) == 7) goto LAB_0ca2d408;
LAB_0ca2d54c:
    FUN_0ca3dfe4(0x2ccfa2bc,0x4e7,0);
  }
  else {
    iVar1 = FUN_0ca4ea60(param_2,0x2ccf85c0,param_3,param_4,param_4);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    if ((*(ushort *)(param_1 + 0x10) & 0xf) != 7) goto LAB_0ca2d54c;
LAB_0ca2d408:
    iVar5 = *(int *)(param_1 + 0x14);
    if (iVar5 == 0) goto LAB_0ca2d54c;
    unaff_r4 = (int *)FUN_0ca58054(0x7c);
    if (unaff_r4 == (int *)0x0) {
      return -0xc;
    }
    *unaff_r4 = param_1;
    unaff_r4[1] = iVar5;
    if (*(code **)(iVar5 + 0x10) != (code *)0x0) {
      iVar2 = (**(code **)(iVar5 + 0x10))(iVar5,0x601,unaff_r4 + 3);
      if (iVar2 < 0) goto LAB_0ca2d532;
      piVar3 = (int *)FUN_0ca58054(0xea8);
      if (piVar3 == (int *)0x0) {
        iVar2 = -0xc;
        goto LAB_0ca2d532;
      }
      piVar3[0x2e] = iVar5;
      iVar5 = FUN_0ca4e89c(*(undefined4 *)(iVar5 + 0x1c));
      *piVar3 = iVar5;
      if (iVar5 == 0) {
        iVar2 = -0xc;
      }
      else {
        piVar3[7] = 5;
        piVar3[10] = 0x14;
        piVar3[8] = 0;
        piVar3[9] = 0;
        piVar3[0x11] = 1000;
        piVar3[0xf] = 1;
        piVar3[0xc] = 1;
        piVar3[1] = 1;
        piVar3[5] = 0;
        piVar3[6] = unaff_r4[5] + -1;
        uVar6 = unaff_r4[3];
        piVar3[2] = uVar6;
        uVar4 = unaff_r4[4];
        piVar3[0x23] = (int)&UNK_0ca2d999;
        piVar3[0x22] = (int)&UNK_0ca2d92d;
        piVar3[0x27] = 0xca2d075;
        piVar3[0x24] = 0xca2d085;
        piVar3[0x28] = (int)&UNK_0ca2da59;
        piVar3[0x26] = 0xca2d0d1;
        piVar3[3] = uVar4 / uVar6;
        piVar3[0x25] = 0xca2d0b1;
        unaff_r4[2] = (int)piVar3;
        FUN_0ca3d838(piVar3);
        if (iVar1 == 0) {
          if (param_2 == 0) {
LAB_0ca2d5be:
            iVar5 = 0;
          }
          else {
            iVar5 = FUN_0ca4ea60(param_2,0x2ccf1e54);
            if (iVar5 != 0) {
              iVar5 = 1;
            }
            iVar1 = FUN_0ca4ea60(param_2,0x2ccfa2e0);
            if (iVar1 != 0) {
              iVar1 = 1;
            }
          }
LAB_0ca2d50a:
          iVar2 = FUN_0ca3d468(piVar3,iVar5,iVar1);
          if ((-1 < iVar2) ||
             ((((iVar2 == -0xe && (param_2 != 0)) &&
               (iVar1 = FUN_0ca4ea60(param_2,0x2ccf85cc), iVar1 != 0)) &&
              (iVar2 = FUN_0ca3d7b8(piVar3,1,1), -1 < iVar2)))) {
            *param_3 = unaff_r4;
            return 0;
          }
        }
        else {
          iVar2 = FUN_0ca3d7b8(piVar3,1,1,0);
          if (-1 < iVar2) {
            if (param_2 == 0) goto LAB_0ca2d5be;
            iVar5 = FUN_0ca4ea60(param_2,0x2ccf1e54);
            if (iVar5 != 0) {
              iVar5 = 1;
            }
            goto LAB_0ca2d50a;
          }
        }
        FUN_0ca57f88(*piVar3);
        FUN_0ca3d884(piVar3);
      }
      FUN_0ca57f88(piVar3);
      goto LAB_0ca2d532;
    }
  }
  iVar2 = -0x26;
LAB_0ca2d532:
  FUN_0ca57f88(unaff_r4);
  return iVar2;
}


