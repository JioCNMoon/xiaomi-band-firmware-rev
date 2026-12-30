// FUN_0c632e8c @ 0xc632e8c  (thumb)

undefined4 FUN_0c632e8c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  FUN_0c2e8f40(auStack_44);
  puVar7 = (undefined4 *)FUN_0c135bfc();
  uVar5 = 0;
  *puVar7 = 1;
  uVar2 = uStack_38;
  uVar3 = uStack_36;
  uVar4 = uStack_2c;
  uVar1 = uStack_2a;
LAB_0c632ec6:
  while( true ) {
    uStack_2a = uVar1;
    uStack_2c = uVar4;
    uStack_36 = uVar3;
    uStack_38 = uVar2;
    iVar8 = devices_view_sport_idle(param_2,param_3,0x2cc09808,0x200de960,&iStack_48);
    if (iVar8 == -1) {
      iVar8 = FUN_0c2e8f28(auStack_44);
      if (iVar8 == 0) {
        iVar8 = FUN_0c2efe9c(param_1,auStack_44,uVar5,&uStack_3c);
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
    uVar11 = *(undefined4 *)(iStack_48 * 0x10 + 0x200de960);
    puVar7 = (undefined4 *)q0F();
    iVar8 = FUN_0c12bcd8(*puVar7);
    iVar10 = FUN_0c130c48(uVar11,0x2cc2e144,0x11);
    uVar1 = (undefined2)iVar8;
    if (iVar10 == 0) {
      if (0xc7a < iVar8 - 6U) {
        puVar7 = (undefined4 *)q0F();
        FUN_0c12a810(0x2cc096ec,*puVar7);
        return 0xffffffff;
      }
      uStack_34 = CONCAT22(uStack_34._2_2_,uVar1);
      uVar2 = uStack_38;
      uVar3 = uStack_36;
      uVar4 = uStack_2c;
      uVar1 = uStack_2a;
    }
    else {
      iVar10 = FUN_0c130c48(uVar11,0x2cc2e1c0,0x11);
      if (iVar10 == 0) {
        if (0xc7a < iVar8 - 6U) {
          puVar7 = (undefined4 *)q0F();
          FUN_0c12a810(0x2cc09714,*puVar7);
          return 0xffffffff;
        }
        uStack_34 = CONCAT22(uVar1,(undefined2)uStack_34);
        uVar2 = uStack_38;
        uVar3 = uStack_36;
        uVar4 = uStack_2c;
        uVar1 = uStack_2a;
      }
      else {
        iVar10 = FUN_0c130c48(uVar11,0x2cc0973c,0xd);
        if (iVar10 == 0) {
          uVar2 = uVar1;
          uVar3 = uStack_36;
          uVar4 = uStack_2c;
          uVar1 = uStack_2a;
          if (0x3ffc < iVar8 - 4U) {
            puVar7 = (undefined4 *)q0F();
            FUN_0c12a810(0x2cc0974c,*puVar7);
            return 0xffffffff;
          }
        }
        else {
          iVar10 = FUN_0c130c48(uVar11,0x2cc09770,0xb);
          if (iVar10 == 0) {
            uVar2 = uStack_38;
            uVar3 = uVar1;
            uVar4 = uStack_2c;
            uVar1 = uStack_2a;
            if (0x3ffc < iVar8 - 4U) {
              puVar7 = (undefined4 *)q0F();
              FUN_0c12a810(0x2cc0977c,*puVar7);
              return 0xffffffff;
            }
          }
          else {
            iVar10 = FUN_0c130c48(uVar11,0x2cc097a0,0xd);
            if (iVar10 == 0) {
              uVar2 = uStack_38;
              uVar3 = uStack_36;
              uVar4 = uVar1;
              uVar1 = uStack_2a;
              if (0xc76 < iVar8 - 10U) {
                puVar7 = (undefined4 *)q0F();
                FUN_0c12a810(0x2cc097b0,*puVar7);
                return 0xffffffff;
              }
            }
            else {
              iVar10 = FUN_0c130c48(uVar11,0x2cc097d4,0xd);
              if (iVar10 != 0) {
                return 0xfffffffc;
              }
              uVar2 = uStack_38;
              uVar3 = uStack_36;
              uVar4 = uStack_2c;
              if (0xc76 < iVar8 - 10U) {
                puVar7 = (undefined4 *)q0F();
                FUN_0c12a810(0x2cc097e4,*puVar7);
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
    puVar7 = (undefined4 *)q0F();
    iVar8 = FUN_0c12bcd8(*puVar7);
    if (iVar8 - 10U < 0xc77) {
      uStack_2e = (undefined2)iVar8;
      uVar2 = uStack_38;
      uVar3 = uStack_36;
      uVar4 = uStack_2c;
      uVar1 = uStack_2a;
      goto LAB_0c632ec6;
    }
    puVar7 = (undefined4 *)q0F();
    FUN_0c12a810(0x2cc09410,*puVar7);
    break;
  default:
    return 0xfffffffc;
  case 0x61:
    goto code_r0x0c632f88;
  case 100:
    uStack_3c._0_2_ = CONCAT11(1,(undefined1)uStack_3c);
    uVar2 = uStack_38;
    uVar3 = uStack_36;
    uVar4 = uStack_2c;
    uVar1 = uStack_2a;
    goto LAB_0c632ec6;
  case 0x66:
    puVar7 = (undefined4 *)q0F();
    uVar9 = FUN_0c12bcd8(*puVar7);
    if (uVar9 < 2) {
      uStack_3c = CONCAT31(uStack_3c._1_3_,(char)uVar9);
      uVar2 = uStack_38;
      uVar3 = uStack_36;
      uVar4 = uStack_2c;
      uVar1 = uStack_2a;
      goto LAB_0c632ec6;
    }
    puVar7 = (undefined4 *)q0F();
    FUN_0c12a810(0x2cc093b8,*puVar7);
    break;
  case 0x68:
    FUN_0c12a810(0x2cb5a1c0,0x2cc0943c);
    uVar2 = uStack_38;
    uVar3 = uStack_36;
    uVar4 = uStack_2c;
    uVar1 = uStack_2a;
    goto LAB_0c632ec6;
  case 0x6c:
    puVar7 = (undefined4 *)q0F();
    uVar9 = FUN_0c12bcd8(*puVar7);
    if (uVar9 < 500) {
      uStack_30 = (undefined2)uVar9;
      uVar2 = uStack_38;
      uVar3 = uStack_36;
      uVar4 = uStack_2c;
      uVar1 = uStack_2a;
      goto LAB_0c632ec6;
    }
    puVar7 = (undefined4 *)q0F();
    FUN_0c12a810(0x2cc093f0,*puVar7);
    break;
  case 0x70:
    puVar7 = (undefined4 *)q0F();
    uVar6 = FUN_0c12bcd8(*puVar7);
    iVar8 = FUN_0c304484(uVar6);
    if (iVar8 != 0) {
      uStack_3c._0_3_ = CONCAT12(uVar6,(undefined2)uStack_3c);
      uVar2 = uStack_38;
      uVar3 = uStack_36;
      uVar4 = uStack_2c;
      uVar1 = uStack_2a;
      goto LAB_0c632ec6;
    }
    puVar7 = (undefined4 *)q0F();
    FUN_0c12a810(0x2cc093d4,*puVar7);
    break;
  case 0x74:
    puVar7 = (undefined4 *)q0F();
    uVar5 = FUN_0c12bcd8(*puVar7);
    uVar2 = uStack_38;
    uVar3 = uStack_36;
    uVar4 = uStack_2c;
    uVar1 = uStack_2a;
    goto LAB_0c632ec6;
  }
  return 0xffffffff;
code_r0x0c632f88:
  puVar7 = (undefined4 *)q0F();
  iVar8 = FUN_0c2e8fd4(*puVar7,auStack_44);
  uVar2 = uStack_38;
  uVar3 = uStack_36;
  uVar4 = uStack_2c;
  uVar1 = uStack_2a;
  if (iVar8 < 0) {
    puVar7 = (undefined4 *)q0F();
    FUN_0c12a810(0x2cc0939c,*puVar7);
    return 0xfffffffb;
  }
  goto LAB_0c632ec6;
}


