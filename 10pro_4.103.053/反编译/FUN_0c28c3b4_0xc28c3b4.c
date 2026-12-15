// FUN_0c28c3b4 @ 0xc28c3b4  (thumb)

int FUN_0c28c3b4(uint *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  if (param_3 == 0) {
    return 0;
  }
  if (param_1[0x18] != 0) {
    uVar7 = param_1[0x16];
    uVar6 = param_1[0x17];
    param_1[0x18] = 0;
    if (uVar7 != 0 || uVar6 != 0) {
      while( true ) {
        uVar9 = *param_1;
        while (uVar9 != 0) {
          uVar4 = param_1[2];
          if ((int)uVar6 < (int)(uint)(uVar7 < uVar9)) {
            uVar5 = uVar9 - uVar7;
            uVar9 = uVar7;
          }
          else {
            uVar5 = 0;
          }
          bVar10 = uVar7 < uVar9;
          uVar7 = uVar7 - uVar9;
          uVar6 = uVar6 - bVar10;
          param_1[2] = uVar4 + uVar9;
          param_1[3] = param_1[3] + (uint)CARRY4(uVar4,uVar9);
          *param_1 = uVar5;
          param_1[1] = param_1[1] + uVar9;
          if (uVar7 == 0 && uVar6 == 0) goto LAB_0c28c3ce;
          uVar9 = *param_1;
        }
        if ((param_1[0x10] != 0) && (uVar5 = 0, param_1[0x1c] == 0)) break;
        iVar8 = FUN_0c28c310(param_1);
        if (iVar8 == -1) {
          return 0;
        }
      }
      goto LAB_0c28c3ce;
    }
  }
  uVar5 = *param_1;
LAB_0c28c3ce:
  iVar8 = 0;
  do {
    if (uVar5 == 0) {
      if ((param_1[0x10] != 0) && (param_1[0x1c] == 0)) {
        param_1[0x11] = 1;
        return iVar8;
      }
      if ((param_1[0xc] != 0) && (param_1[7] << 1 <= param_3)) {
        if (param_1[0xc] == 1) {
          do {
            uVar6 = param_3 - uVar5;
            uVar7 = uVar6;
            if (0x3fffffff < uVar6) {
              uVar7 = 0x40000000;
            }
            iVar1 = FUN_0ca28e80(param_1[5],param_2 + uVar5,uVar7);
            if (iVar1 < 1) {
              if (iVar1 != 0) {
                puVar2 = (undefined4 *)FUN_0ca40254();
                uVar3 = FUN_0ca4e8c0(*puVar2);
                FUN_0c28bfb8(param_1,0xffffffff,uVar3);
                return 0;
              }
              param_1[0x10] = 1;
              uVar7 = uVar5;
              param_3 = uVar6;
              param_2 = param_2 + uVar5;
              goto LAB_0c28c3f8;
            }
            uVar5 = uVar5 + iVar1;
          } while (uVar5 < param_3);
          param_3 = param_3 - uVar5;
          param_2 = param_2 + uVar5;
          uVar7 = uVar5;
        }
        else {
          param_1[0x1e] = param_2;
          param_1[0x1f] = param_3;
          iVar1 = FUN_0c28c244(param_1);
          if (iVar1 == -1) {
            return 0;
          }
          uVar7 = *param_1;
          *param_1 = 0;
          param_3 = param_3 - uVar7;
          param_2 = param_2 + uVar7;
        }
        goto LAB_0c28c3f8;
      }
      iVar1 = FUN_0c28c310(param_1);
      if (iVar1 == -1) {
        return 0;
      }
    }
    else {
      uVar7 = uVar5;
      if (param_3 <= uVar5) {
        uVar7 = param_3;
      }
      func_0x0c595e30(param_2,param_1[1],uVar7,uVar5,param_4);
      *param_1 = *param_1 - uVar7;
      param_1[1] = param_1[1] + uVar7;
      param_3 = param_3 - uVar7;
      param_2 = param_2 + uVar7;
LAB_0c28c3f8:
      uVar6 = param_1[2];
      param_1[2] = uVar6 + uVar7;
      param_1[3] = param_1[3] + (uint)CARRY4(uVar6,uVar7);
      iVar8 = iVar8 + uVar7;
      if (param_3 == 0) {
        return iVar8;
      }
    }
    uVar5 = *param_1;
  } while( true );
}


