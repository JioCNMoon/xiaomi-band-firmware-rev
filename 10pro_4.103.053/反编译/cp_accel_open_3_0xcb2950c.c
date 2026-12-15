// cp_accel_open_3 @ 0xcb2950c  (thumb)

int cp_accel_open_3(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 unaff_r4;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar9;
  undefined4 in_lr;
  
  if (*(int *)(param_4 + 0xc) == 0) {
    iVar1 = 0x2040025b;
  }
  else {
    iVar1 = FUN_0cb29174(8);
    uVar9 = (param_1 & iVar1 << 0x14) >> 0x14;
    do {
      uVar2 = FUN_0cb2970c(*(undefined4 *)(param_4 + 0xc));
      if (uVar9 < uVar2) {
        iVar1 = FUN_0cb297f2(*(undefined4 *)(param_4 + 0xc));
        for (iVar6 = 0; iVar6 < (int)uVar9; iVar6 = iVar6 + 1) {
          iVar1 = FUN_0cb29800(*(undefined4 *)(param_4 + 0xc));
        }
        if (iVar1 == 0) {
          return 0x23600259;
        }
        puVar3 = (undefined4 *)FUN_0cb2982a(*(undefined4 *)(param_4 + 0xc));
        iVar1 = FUN_0cb29174(4);
        uVar9 = (param_1 & iVar1 << 0x1c) >> 0x1c;
        uVar2 = uVar9 - 1;
        puVar3[2] = uVar9;
        if (1 < uVar2) {
          FUN_0cb25808(0x2ce1c2b5,0x2ce1c27e,0x127,0x2ce935c1,uVar9);
          return 0x25000264;
        }
        iVar1 = FUN_0cb29174(4);
        uVar9 = param_1 & iVar1 << 0xc;
        if (uVar9 != 0x1000) {
          FUN_0cb25808(0x2ce1c2e4,0x2ce1c27e,0x12e,0x2ce935c1,uVar9);
          return 0x25e00265;
        }
        iVar1 = FUN_0cb29174(4);
        param_1 = param_1 & iVar1 << 0x10;
        if (param_1 == 0x10000) {
          piVar5 = (int *)FUN_0cb255ca(param_2 + 1);
          puVar3[1] = piVar5;
          if (piVar5 == (int *)0x0) {
            return 0x28600259;
          }
        }
        else {
          if (param_1 == 0x20000) {
            if (param_2 == 0x16000) {
              iVar1 = FUN_0cb29f90(0xb000);
              puVar3[3] = iVar1;
              if (iVar1 == 0) {
                return 0x2a400259;
              }
              iVar1 = FUN_0cb29f90(0xb000);
              puVar3[4] = iVar1;
              if (iVar1 == 0) {
                return 0x2ae00259;
              }
              func_0x0cbbb388(puVar3[3],param_3,0xb000);
              func_0x0cbbb388(puVar3[4],param_3 + 0xb000);
            }
            else {
              FUN_0cb25808(0x2ce1c315,0x2ce1c27e,0x14d,0x2ce935c1,param_2);
            }
            return 0;
          }
          if (param_1 != 0) {
            FUN_0cb25808(0x2ce1c348,0x2ce1c27e,0x17c,0x2ce935c1);
            return 0;
          }
          piVar5 = (int *)FUN_0cb255ca(param_2 + 1);
          *puVar3 = piVar5;
          if (piVar5 == (int *)0x0) {
            return 0x27000259;
          }
        }
        if (((piVar5 != (int *)0x0) && (param_3 != 0)) && (param_2 != 0)) {
          uVar8 = piVar5[2];
          uVar9 = piVar5[1] + param_2;
          if (uVar9 <= uVar8) {
LAB_0cb25674:
            func_0x0cbbb388(*piVar5 + piVar5[1],param_3,param_2);
            piVar5[1] = piVar5[1] + param_2;
            return 0;
          }
          if (-1 < piVar5[3] << 0x1f) {
            do {
              uVar8 = uVar8 * 2;
            } while (uVar8 < uVar9);
            iVar1 = FUN_0cb29fa0(*piVar5,uVar8,piVar5[3] << 0x1f,uVar9,uVar2,unaff_r4,unaff_r5,
                                 unaff_r6,unaff_r7,in_lr);
            if (iVar1 != 0) {
              piVar5[2] = uVar8;
              *piVar5 = iVar1;
              goto LAB_0cb25674;
            }
          }
        }
        return -1;
      }
      uVar7 = *(undefined4 *)(param_4 + 0xc);
      uVar4 = FUN_0cb29f90(0x14);
      iVar1 = FUN_0cb29724(uVar7,uVar4);
    } while (iVar1 == 0);
    FUN_0cb25808(0x2ce1c217,0x2ce1c27e,0x10d,0x2ce935c1);
  }
  return iVar1;
}


