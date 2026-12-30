// FUN_0c09c0dc @ 0xc09c0dc  (thumb)

int FUN_0c09c0dc(uint *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  uint uStack_24;
  
  if (((param_1 != (uint *)0x0) && (param_1[4] == 0x1c4f)) &&
     ((param_1[0x19] == 0 || (param_1[0x19] == 0xfffffffb)))) {
    if ((int)param_3 < 0) {
      FUN_0c099744(param_1,0xfffffffe,0x2c626414);
    }
    else {
      if (param_3 != 0) {
        if (param_1[0x18] == 0) {
LAB_0c09c122:
          iVar5 = 0;
LAB_0c09c126:
          uVar3 = *param_1;
          if (uVar3 == 0) {
            if ((param_1[0x10] != 0) && (param_1[0x1c] == 0)) {
              param_1[0x11] = 1;
              goto LAB_0c09c1d6;
            }
            uStack_24 = param_3;
            if ((param_1[0xc] == 0) || (param_3 < param_1[7] << 1)) {
              iVar1 = FUN_0c09bfac(param_1);
              if (iVar1 == -1) goto LAB_0c09c1be;
              goto LAB_0c09c126;
            }
            if (param_1[0xc] == 1) {
              iVar1 = FUN_0c09be40(param_1,param_2,param_3,&uStack_24);
              if (iVar1 != -1) goto LAB_0c09c150;
              goto LAB_0c09c1be;
            }
            param_1[0x1e] = param_2;
            param_1[0x1f] = param_3;
            iVar1 = FUN_0c09bf04(param_1);
            if (iVar1 == -1) goto LAB_0c09c1be;
            uStack_24 = *param_1;
            *param_1 = 0;
          }
          else {
            uStack_24 = param_3;
            if (uVar3 < param_3) {
              uStack_24 = uVar3;
            }
            uVar3 = uStack_24;
            func_0x0c4349f0(param_2,param_1[1],uStack_24);
            param_1[1] = param_1[1] + uVar3;
            *param_1 = *param_1 - uVar3;
          }
LAB_0c09c150:
          uVar3 = param_1[2];
          param_3 = param_3 - uStack_24;
          param_1[2] = uVar3 + uStack_24;
          param_1[3] = param_1[3] + (uint)CARRY4(uVar3,uStack_24);
          param_2 = param_2 + uStack_24;
          iVar5 = iVar5 + uStack_24;
          if (param_3 == 0) {
LAB_0c09c1d6:
            if (iVar5 != 0) {
              return iVar5;
            }
            goto LAB_0c09c1be;
          }
          goto LAB_0c09c126;
        }
        uVar3 = param_1[0x16];
        uVar6 = param_1[0x17];
        param_1[0x18] = 0;
        do {
          while( true ) {
            uVar2 = *param_1;
            if (uVar3 == 0 && uVar6 == 0) goto LAB_0c09c122;
            if (uVar2 == 0) break;
            uVar4 = uVar3;
            if ((int)(uint)(uVar3 < uVar2) <= (int)uVar6) {
              uVar4 = uVar2;
            }
            *param_1 = uVar2 - uVar4;
            param_1[1] = param_1[1] + uVar4;
            uVar2 = param_1[2];
            bVar7 = uVar3 < uVar4;
            uVar3 = uVar3 - uVar4;
            param_1[2] = uVar2 + uVar4;
            param_1[3] = param_1[3] + (uint)CARRY4(uVar2,uVar4);
            uVar6 = uVar6 - bVar7;
          }
          if ((param_1[0x10] != 0) && (param_1[0x1c] == 0)) goto LAB_0c09c122;
          iVar5 = FUN_0c09bfac(param_1);
        } while (iVar5 != -1);
      }
LAB_0c09c1be:
      if (param_1[0x19] == 0) {
        return 0;
      }
      if (param_1[0x19] == 0xfffffffb) {
        return 0;
      }
    }
  }
  return -1;
}


