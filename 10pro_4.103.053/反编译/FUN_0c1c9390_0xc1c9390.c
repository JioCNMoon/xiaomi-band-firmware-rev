// FUN_0c1c9390 @ 0xc1c9390  (thumb)

undefined4 FUN_0c1c9390(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iStack_48;
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  
  uStack_38 = 0x14;
  uStack_36 = 0x14;
  uStack_30 = 0;
  uStack_2e = 0x12;
  iStack_48 = 0;
  uStack_3c = 0;
  uStack_2c = 0;
  uStack_2a = 0;
  uStack_34 = param_4;
  FUN_0c347bd8(auStack_44);
  puVar7 = (undefined4 *)FUN_0ca54430();
  uVar5 = 0;
  *puVar7 = 1;
  uVar2 = uStack_38;
  uVar3 = uStack_36;
  uVar4 = uStack_2c;
  uVar1 = uStack_2a;
LAB_0c1c93ca:
  while( true ) {
    uStack_2a = uVar1;
    uStack_2c = uVar4;
    uStack_36 = uVar3;
    uStack_38 = uVar2;
    iVar8 = FUN_0ca543e8(param_2,param_3,0x2cbc2e50,0x200ce41c,&iStack_48);
    if (iVar8 == -1) {
      iVar8 = FUN_0c347bc0(auStack_44);
      if (iVar8 == 0) {
        iVar8 = FUN_0c34a73c(param_1,auStack_44,uVar5,&uStack_3c);
        if (iVar8 == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = 0xfffffff7;
        }
        return uVar11;
      }
      return 0xfffffffb;
    }
    if (iVar8 != 0) break;
    uVar11 = *(undefined4 *)(iStack_48 * 0x10 + 0x200ce41c);
    puVar7 = (undefined4 *)FUN_0ca54424();
    iVar8 = FUN_0ca4803c(*puVar7);
    iVar10 = FUN_0ca4eea8(uVar11,0x2cd1fe2c,0x11);
    uVar1 = (undefined2)iVar8;
    if (iVar10 == 0) {
      if (0xc7a < iVar8 - 6U) {
        puVar7 = (undefined4 *)FUN_0ca54424();
        FUN_0ca4ef40(6,0,0x2cbc2d34,*puVar7);
        return 0xffffffff;
      }
      uStack_34 = CONCAT22(uStack_34._2_2_,uVar1);
      uVar2 = uStack_38;
      uVar3 = uStack_36;
      uVar4 = uStack_2c;
      uVar1 = uStack_2a;
    }
    else {
      iVar10 = FUN_0ca4eea8(uVar11,0x2cd1fea8,0x11);
      if (iVar10 == 0) {
        if (0xc7a < iVar8 - 6U) {
          puVar7 = (undefined4 *)FUN_0ca54424();
          FUN_0ca4ef40(6,0,0x2cbc2d5c,*puVar7);
          return 0xffffffff;
        }
        uStack_34 = CONCAT22(uVar1,(undefined2)uStack_34);
        uVar2 = uStack_38;
        uVar3 = uStack_36;
        uVar4 = uStack_2c;
        uVar1 = uStack_2a;
      }
      else {
        iVar10 = FUN_0ca4eea8(uVar11,0x2cbc2d84,0xd);
        if (iVar10 == 0) {
          uVar2 = uVar1;
          uVar3 = uStack_36;
          uVar4 = uStack_2c;
          uVar1 = uStack_2a;
          if (0x3ffc < iVar8 - 4U) {
            puVar7 = (undefined4 *)FUN_0ca54424();
            FUN_0ca4ef40(6,0,0x2cbc2d94,*puVar7);
            return 0xffffffff;
          }
        }
        else {
          iVar10 = FUN_0ca4eea8(uVar11,0x2cbc2db8,0xb);
          if (iVar10 == 0) {
            uVar2 = uStack_38;
            uVar3 = uVar1;
            uVar4 = uStack_2c;
            uVar1 = uStack_2a;
            if (0x3ffc < iVar8 - 4U) {
              puVar7 = (undefined4 *)FUN_0ca54424();
              FUN_0ca4ef40(6,0,0x2cbc2dc4,*puVar7);
              return 0xffffffff;
            }
          }
          else {
            iVar10 = FUN_0ca4eea8(uVar11,0x2cbc2de8,0xd);
            if (iVar10 == 0) {
              uVar2 = uStack_38;
              uVar3 = uStack_36;
              uVar4 = uVar1;
              uVar1 = uStack_2a;
              if (0xc76 < iVar8 - 10U) {
                puVar7 = (undefined4 *)FUN_0ca54424();
                FUN_0ca4ef40(6,0,0x2cbc2df8,*puVar7);
                return 0xffffffff;
              }
            }
            else {
              iVar10 = FUN_0ca4eea8(uVar11,0x2cbc2e1c,0xd);
              if (iVar10 != 0) {
                return 0xfffffffc;
              }
              uVar2 = uStack_38;
              uVar3 = uStack_36;
              uVar4 = uStack_2c;
              if (0xc76 < iVar8 - 10U) {
                puVar7 = (undefined4 *)FUN_0ca54424();
                FUN_0ca4ef40(6,0,0x2cbc2e2c,*puVar7);
                return 0xffffffff;
              }
            }
          }
        }
      }
    }
  }
  switch(iVar8) {
  case 0x54:
    puVar7 = (undefined4 *)FUN_0ca54424();
    iVar8 = FUN_0ca4803c(*puVar7);
    if (iVar8 - 10U < 0xc77) {
      uStack_2e = (undefined2)iVar8;
      uVar2 = uStack_38;
      uVar3 = uStack_36;
      uVar4 = uStack_2c;
      uVar1 = uStack_2a;
      goto LAB_0c1c93ca;
    }
    puVar7 = (undefined4 *)FUN_0ca54424();
    FUN_0ca4ef40(6,0,0x2cbc2a58,*puVar7);
    break;
  default:
    return 0xfffffffc;
  case 0x61:
    goto code_r0x0c1c9490;
  case 100:
    uStack_3c._0_2_ = CONCAT11(1,(undefined1)uStack_3c);
    uVar2 = uStack_38;
    uVar3 = uStack_36;
    uVar4 = uStack_2c;
    uVar1 = uStack_2a;
    goto LAB_0c1c93ca;
  case 0x66:
    puVar7 = (undefined4 *)FUN_0ca54424();
    uVar9 = FUN_0ca4803c(*puVar7);
    if (uVar9 < 2) {
      uStack_3c = CONCAT31(uStack_3c._1_3_,(char)uVar9);
      uVar2 = uStack_38;
      uVar3 = uStack_36;
      uVar4 = uStack_2c;
      uVar1 = uStack_2a;
      goto LAB_0c1c93ca;
    }
    puVar7 = (undefined4 *)FUN_0ca54424();
    FUN_0ca4ef40(6,0,0x2cbc2a00,*puVar7);
    break;
  case 0x68:
    FUN_0ca4ef40(6,0,0x2cbc2518,0x2cbc2a84);
    uVar2 = uStack_38;
    uVar3 = uStack_36;
    uVar4 = uStack_2c;
    uVar1 = uStack_2a;
    goto LAB_0c1c93ca;
  case 0x6c:
    puVar7 = (undefined4 *)FUN_0ca54424();
    uVar9 = FUN_0ca4803c(*puVar7);
    if (uVar9 < 500) {
      uStack_30 = (undefined2)uVar9;
      uVar2 = uStack_38;
      uVar3 = uStack_36;
      uVar4 = uStack_2c;
      uVar1 = uStack_2a;
      goto LAB_0c1c93ca;
    }
    puVar7 = (undefined4 *)FUN_0ca54424();
    FUN_0ca4ef40(6,0,0x2cbc2a38,*puVar7);
    break;
  case 0x70:
    puVar7 = (undefined4 *)FUN_0ca54424();
    uVar6 = FUN_0ca4803c(*puVar7);
    iVar8 = FUN_0c3682fc(uVar6);
    if (iVar8 != 0) {
      uStack_3c._0_3_ = CONCAT12(uVar6,(undefined2)uStack_3c);
      uVar2 = uStack_38;
      uVar3 = uStack_36;
      uVar4 = uStack_2c;
      uVar1 = uStack_2a;
      goto LAB_0c1c93ca;
    }
    puVar7 = (undefined4 *)FUN_0ca54424();
    FUN_0ca4ef40(6,0,0x2cbc2a1c,*puVar7);
    break;
  case 0x74:
    puVar7 = (undefined4 *)FUN_0ca54424();
    uVar5 = FUN_0ca4803c(*puVar7);
    uVar2 = uStack_38;
    uVar3 = uStack_36;
    uVar4 = uStack_2c;
    uVar1 = uStack_2a;
    goto LAB_0c1c93ca;
  }
  return 0xffffffff;
code_r0x0c1c9490:
  puVar7 = (undefined4 *)FUN_0ca54424();
  iVar8 = FUN_0c347cb4(*puVar7,auStack_44);
  uVar2 = uStack_38;
  uVar3 = uStack_36;
  uVar4 = uStack_2c;
  uVar1 = uStack_2a;
  if (iVar8 < 0) {
    puVar7 = (undefined4 *)FUN_0ca54424();
    FUN_0ca4ef40(6,0,0x2cbc29e4,*puVar7);
    return 0xfffffffb;
  }
  goto LAB_0c1c93ca;
}


