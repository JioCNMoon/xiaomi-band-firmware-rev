// cp_accel_open @ 0xcb2950d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cp_accel_open(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar8;
  undefined4 unaff_lr;
  
  if (*(int *)(param_4 + 0xc) == 0) {
    iVar1 = _DAT_0cb296b8;
  }
  else {
    iVar1 = func_0x0cb29174(8);
    uVar8 = (param_1 & iVar1 << 0x14) >> 0x14;
    do {
      uVar2 = func_0x0cb2970c(*(undefined4 *)(param_4 + 0xc));
      if (uVar8 < uVar2) {
        iVar1 = func_0x0cb297f2(*(undefined4 *)(param_4 + 0xc));
        for (iVar6 = 0; iVar6 < (int)uVar8; iVar6 = iVar6 + 1) {
          iVar1 = func_0x0cb29800(*(undefined4 *)(param_4 + 0xc));
        }
        if (iVar1 == 0) {
          return _DAT_0cb296bc;
        }
        puVar3 = (undefined4 *)func_0x0cb2982a(*(undefined4 *)(param_4 + 0xc));
        iVar1 = func_0x0cb29174(4);
        uVar8 = (param_1 & iVar1 << 0x1c) >> 0x1c;
        puVar3[2] = uVar8;
        if (1 < uVar8 - 1) {
          func_0x0cb25808(_DAT_0cb29698,_DAT_0cb29694,0x127,_DAT_0cb29690,uVar8);
          return _DAT_0cb2969c;
        }
        iVar1 = func_0x0cb29174(4);
        uVar8 = param_1 & iVar1 << 0xc;
        if (uVar8 != 0x1000) {
          func_0x0cb25808(_DAT_0cb296a4,_DAT_0cb29694,0x12e,_DAT_0cb29690,uVar8);
          return _DAT_0cb296a8;
        }
        iVar1 = func_0x0cb29174(4);
        param_1 = param_1 & iVar1 << 0x10;
        if (param_1 == 0x10000) {
          piVar5 = (int *)func_0x0cb255ca(param_2 + 1);
          puVar3[1] = piVar5;
          uVar4 = extraout_r3_00;
          if (piVar5 == (int *)0x0) {
            return _DAT_0cb296ac;
          }
        }
        else {
          if (param_1 == 0x20000) {
            if (param_2 == 0x16000) {
              iVar1 = func_0x0cb29f90(0xb000);
              puVar3[3] = iVar1;
              if (iVar1 == 0) {
                return _DAT_0cb296c4;
              }
              iVar1 = func_0x0cb29f90(0xb000);
              puVar3[4] = iVar1;
              if (iVar1 == 0) {
                return _DAT_0cb296c8;
              }
              func_0x0cbbb388(puVar3[3],param_3,0xb000);
              func_0x0cbbb388(puVar3[4],param_3 + 0xb000);
            }
            else {
              func_0x0cb25808(_DAT_0cb296b0,_DAT_0cb29694,0x14d,_DAT_0cb29690,param_2);
            }
            return 0;
          }
          if (param_1 != 0) {
            func_0x0cb25808(_DAT_0cb296b4,_DAT_0cb29694,0x17c,_DAT_0cb29690);
            return 0;
          }
          piVar5 = (int *)func_0x0cb255ca(param_2 + 1);
          *puVar3 = piVar5;
          uVar4 = extraout_r3;
          if (piVar5 == (int *)0x0) {
            return _DAT_0cb296c0;
          }
        }
        if (((piVar5 != (int *)0x0) && (param_3 != 0)) && (param_2 != 0)) {
          uVar2 = piVar5[2];
          uVar8 = piVar5[1] + param_2;
          if (uVar8 <= uVar2) {
LAB_0cb25674:
            func_0x0cbbb388(*piVar5 + piVar5[1],param_3,param_2);
            piVar5[1] = piVar5[1] + param_2;
            return 0;
          }
          if (-1 < piVar5[3] << 0x1f) {
            do {
              uVar2 = uVar2 * 2;
            } while (uVar2 < uVar8);
            iVar1 = func_0x0cb29fa0(*piVar5,uVar2,piVar5[3] << 0x1f,uVar8,uVar4,unaff_r4,unaff_r5,
                                    unaff_r6,unaff_r7,unaff_lr);
            if (iVar1 != 0) {
              piVar5[2] = uVar2;
              *piVar5 = iVar1;
              goto LAB_0cb25674;
            }
          }
        }
        return -1;
      }
      uVar7 = *(undefined4 *)(param_4 + 0xc);
      uVar4 = func_0x0cb29f90(0x14);
      iVar1 = func_0x0cb29724(uVar7,uVar4);
    } while (iVar1 == 0);
    func_0x0cb25808(_DAT_0cb296a0,_DAT_0cb29694,0x10d,_DAT_0cb29690);
  }
  return iVar1;
}


