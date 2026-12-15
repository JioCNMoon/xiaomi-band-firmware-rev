// FUN_0c1c938c @ 0xc1c938c  (thumb)

undefined4 FUN_0c1c938c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  int iStack_48;
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  
  uStack_34 = 0x18;
  uStack_32 = 0x18;
  uStack_38 = 0x14;
  uStack_36 = 0x14;
  uStack_30 = 0;
  uStack_2e = 0x12;
  iStack_48 = 0;
  uStack_3c = 0;
  uStack_2c = 0;
  uStack_2a = 0;
  FUN_0c347bd8(auStack_44);
  puVar9 = (undefined4 *)FUN_0ca54430();
  uVar7 = 0;
  *puVar9 = 1;
  uVar2 = uStack_34;
  uVar3 = uStack_32;
  uVar4 = uStack_38;
  uVar5 = uStack_36;
  uVar6 = uStack_2c;
  uVar1 = uStack_2a;
LAB_0c1c93ca:
  while( true ) {
    uStack_2a = uVar1;
    uStack_2c = uVar6;
    uStack_36 = uVar5;
    uStack_38 = uVar4;
    uStack_32 = uVar3;
    uStack_34 = uVar2;
    iVar10 = FUN_0ca543e8(param_2,param_3,0x2cbc2e50,0x200ce41c,&iStack_48);
    if (iVar10 == -1) {
      iVar10 = FUN_0c347bc0(auStack_44);
      if (iVar10 == 0) {
        iVar10 = FUN_0c34a73c(param_1,auStack_44,uVar7,&uStack_3c);
        if (iVar10 == 0) {
          uVar13 = 0;
        }
        else {
          uVar13 = 0xfffffff7;
        }
        return uVar13;
      }
      return 0xfffffffb;
    }
    if (iVar10 != 0) break;
    uVar13 = *(undefined4 *)(iStack_48 * 0x10 + 0x200ce41c);
    puVar9 = (undefined4 *)FUN_0ca54424();
    iVar10 = FUN_0ca4803c(*puVar9);
    iVar12 = FUN_0ca4eea8(uVar13,0x2cd1fe2c,0x11);
    uVar1 = (undefined2)iVar10;
    if (iVar12 == 0) {
      uVar2 = uVar1;
      uVar3 = uStack_32;
      uVar4 = uStack_38;
      uVar5 = uStack_36;
      uVar6 = uStack_2c;
      uVar1 = uStack_2a;
      if (0xc7a < iVar10 - 6U) {
        puVar9 = (undefined4 *)FUN_0ca54424();
        FUN_0ca4ef40(6,0,0x2cbc2d34,*puVar9);
        return 0xffffffff;
      }
    }
    else {
      iVar12 = FUN_0ca4eea8(uVar13,0x2cd1fea8,0x11);
      if (iVar12 == 0) {
        uVar2 = uStack_34;
        uVar3 = uVar1;
        uVar4 = uStack_38;
        uVar5 = uStack_36;
        uVar6 = uStack_2c;
        uVar1 = uStack_2a;
        if (0xc7a < iVar10 - 6U) {
          puVar9 = (undefined4 *)FUN_0ca54424();
          FUN_0ca4ef40(6,0,0x2cbc2d5c,*puVar9);
          return 0xffffffff;
        }
      }
      else {
        iVar12 = FUN_0ca4eea8(uVar13,0x2cbc2d84,0xd);
        if (iVar12 == 0) {
          uVar2 = uStack_34;
          uVar3 = uStack_32;
          uVar4 = uVar1;
          uVar5 = uStack_36;
          uVar6 = uStack_2c;
          uVar1 = uStack_2a;
          if (0x3ffc < iVar10 - 4U) {
            puVar9 = (undefined4 *)FUN_0ca54424();
            FUN_0ca4ef40(6,0,0x2cbc2d94,*puVar9);
            return 0xffffffff;
          }
        }
        else {
          iVar12 = FUN_0ca4eea8(uVar13,0x2cbc2db8,0xb);
          if (iVar12 == 0) {
            uVar2 = uStack_34;
            uVar3 = uStack_32;
            uVar4 = uStack_38;
            uVar5 = uVar1;
            uVar6 = uStack_2c;
            uVar1 = uStack_2a;
            if (0x3ffc < iVar10 - 4U) {
              puVar9 = (undefined4 *)FUN_0ca54424();
              FUN_0ca4ef40(6,0,0x2cbc2dc4,*puVar9);
              return 0xffffffff;
            }
          }
          else {
            iVar12 = FUN_0ca4eea8(uVar13,0x2cbc2de8,0xd);
            if (iVar12 == 0) {
              uVar2 = uStack_34;
              uVar3 = uStack_32;
              uVar4 = uStack_38;
              uVar5 = uStack_36;
              uVar6 = uVar1;
              uVar1 = uStack_2a;
              if (0xc76 < iVar10 - 10U) {
                puVar9 = (undefined4 *)FUN_0ca54424();
                FUN_0ca4ef40(6,0,0x2cbc2df8,*puVar9);
                return 0xffffffff;
              }
            }
            else {
              iVar12 = FUN_0ca4eea8(uVar13,0x2cbc2e1c,0xd);
              if (iVar12 != 0) {
                return 0xfffffffc;
              }
              uVar2 = uStack_34;
              uVar3 = uStack_32;
              uVar4 = uStack_38;
              uVar5 = uStack_36;
              uVar6 = uStack_2c;
              if (0xc76 < iVar10 - 10U) {
                puVar9 = (undefined4 *)FUN_0ca54424();
                FUN_0ca4ef40(6,0,0x2cbc2e2c,*puVar9);
                return 0xffffffff;
              }
            }
          }
        }
      }
    }
  }
  switch(iVar10) {
  case 0x54:
    puVar9 = (undefined4 *)FUN_0ca54424();
    iVar10 = FUN_0ca4803c(*puVar9);
    if (iVar10 - 10U < 0xc77) {
      uStack_2e = (undefined2)iVar10;
      uVar2 = uStack_34;
      uVar3 = uStack_32;
      uVar4 = uStack_38;
      uVar5 = uStack_36;
      uVar6 = uStack_2c;
      uVar1 = uStack_2a;
      goto LAB_0c1c93ca;
    }
    puVar9 = (undefined4 *)FUN_0ca54424();
    FUN_0ca4ef40(6,0,0x2cbc2a58,*puVar9);
    break;
  default:
    return 0xfffffffc;
  case 0x61:
    goto code_r0x0c1c9490;
  case 100:
    uStack_3c._0_2_ = CONCAT11(1,(undefined1)uStack_3c);
    uVar2 = uStack_34;
    uVar3 = uStack_32;
    uVar4 = uStack_38;
    uVar5 = uStack_36;
    uVar6 = uStack_2c;
    uVar1 = uStack_2a;
    goto LAB_0c1c93ca;
  case 0x66:
    puVar9 = (undefined4 *)FUN_0ca54424();
    uVar11 = FUN_0ca4803c(*puVar9);
    if (uVar11 < 2) {
      uStack_3c = CONCAT31(uStack_3c._1_3_,(char)uVar11);
      uVar2 = uStack_34;
      uVar3 = uStack_32;
      uVar4 = uStack_38;
      uVar5 = uStack_36;
      uVar6 = uStack_2c;
      uVar1 = uStack_2a;
      goto LAB_0c1c93ca;
    }
    puVar9 = (undefined4 *)FUN_0ca54424();
    FUN_0ca4ef40(6,0,0x2cbc2a00,*puVar9);
    break;
  case 0x68:
    FUN_0ca4ef40(6,0,0x2cbc2518,0x2cbc2a84);
    uVar2 = uStack_34;
    uVar3 = uStack_32;
    uVar4 = uStack_38;
    uVar5 = uStack_36;
    uVar6 = uStack_2c;
    uVar1 = uStack_2a;
    goto LAB_0c1c93ca;
  case 0x6c:
    puVar9 = (undefined4 *)FUN_0ca54424();
    uVar11 = FUN_0ca4803c(*puVar9);
    if (uVar11 < 500) {
      uStack_30 = (undefined2)uVar11;
      uVar2 = uStack_34;
      uVar3 = uStack_32;
      uVar4 = uStack_38;
      uVar5 = uStack_36;
      uVar6 = uStack_2c;
      uVar1 = uStack_2a;
      goto LAB_0c1c93ca;
    }
    puVar9 = (undefined4 *)FUN_0ca54424();
    FUN_0ca4ef40(6,0,0x2cbc2a38,*puVar9);
    break;
  case 0x70:
    puVar9 = (undefined4 *)FUN_0ca54424();
    uVar8 = FUN_0ca4803c(*puVar9);
    iVar10 = FUN_0c3682fc(uVar8);
    if (iVar10 != 0) {
      uStack_3c._0_3_ = CONCAT12(uVar8,(undefined2)uStack_3c);
      uVar2 = uStack_34;
      uVar3 = uStack_32;
      uVar4 = uStack_38;
      uVar5 = uStack_36;
      uVar6 = uStack_2c;
      uVar1 = uStack_2a;
      goto LAB_0c1c93ca;
    }
    puVar9 = (undefined4 *)FUN_0ca54424();
    FUN_0ca4ef40(6,0,0x2cbc2a1c,*puVar9);
    break;
  case 0x74:
    puVar9 = (undefined4 *)FUN_0ca54424();
    uVar7 = FUN_0ca4803c(*puVar9);
    uVar2 = uStack_34;
    uVar3 = uStack_32;
    uVar4 = uStack_38;
    uVar5 = uStack_36;
    uVar6 = uStack_2c;
    uVar1 = uStack_2a;
    goto LAB_0c1c93ca;
  }
  return 0xffffffff;
code_r0x0c1c9490:
  puVar9 = (undefined4 *)FUN_0ca54424();
  iVar10 = FUN_0c347cb4(*puVar9,auStack_44);
  uVar2 = uStack_34;
  uVar3 = uStack_32;
  uVar4 = uStack_38;
  uVar5 = uStack_36;
  uVar6 = uStack_2c;
  uVar1 = uStack_2a;
  if (iVar10 < 0) {
    puVar9 = (undefined4 *)FUN_0ca54424();
    FUN_0ca4ef40(6,0,0x2cbc29e4,*puVar9);
    return 0xfffffffb;
  }
  goto LAB_0c1c93ca;
}


