// FUN_0c304940 @ 0xc304940  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c304940(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_6c;
  int iStack_64;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  undefined4 auStack_58 [5];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  sVar1 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_44 = 0;
  FUN_0c2e8f40(&uStack_44);
  uStack_40 = uStack_40 & 0xffffff;
  FUN_0c2e8f40(&uStack_3c);
  uStack_38 = uStack_38 & 0xffff;
  iStack_34 = 0x140;
  uStack_30 = 0;
  uStack_2c = uStack_2c & 0xffff0000;
  puVar2 = (undefined4 *)FUN_0c135bfc();
  iVar7 = 0;
  iVar8 = 0;
  uStack_6c = 0x2cb57f2c;
  *puVar2 = 0;
  iStack_64 = 0;
LAB_0c3049a4:
  while (iVar3 = devices_view_sport_idle(param_2,param_3,0x2cb582c4,0x200ca0f0,0), iVar3 != -1) {
    switch(iVar3) {
    case 0x44:
      uStack_5c = 7;
      uStack_5a = 9;
      iVar7 = 0x200ca078;
      iStack_64 = 0x200ca06c;
      break;
    default:
      puVar2 = (undefined4 *)q0F();
      FUN_0c12a810(0x2cb5829c,0x2cd00388,iVar3,*puVar2);
      break;
    case 0x4f:
      puVar2 = (undefined4 *)q0F();
      iVar3 = FUN_0c2e8fd4(*puVar2,auStack_58);
      if (iVar3 != 0) goto LAB_0c304e9c;
      uStack_38 = CONCAT22(uStack_38._2_2_,(short)auStack_58[1]);
      uStack_3c = auStack_58[0];
      puVar2 = (undefined4 *)q0F();
      FUN_0c12a810(0x2cb58260,*puVar2);
      break;
    case 0x50:
      puVar2 = (undefined4 *)q0F();
      iVar3 = FUN_0c2e8fd4(*puVar2,auStack_58);
      if (iVar3 != 0) {
LAB_0c304e9c:
        puVar2 = (undefined4 *)q0F();
        FUN_0c12a810(0x2cb581cc,*puVar2);
        return 0xffffffff;
      }
      uStack_40 = CONCAT22(uStack_40._2_2_,(short)auStack_58[1]);
      uStack_44 = auStack_58[0];
      puVar2 = (undefined4 *)q0F();
      FUN_0c12a810(0x2cb581f8,*puVar2);
      break;
    case 0x52:
      puVar2 = (undefined4 *)q0F();
      iVar3 = FUN_0c304498(*puVar2,auStack_58);
      if (iVar3 < 0) goto LAB_0c304eb8;
      uStack_38._0_3_ = CONCAT12((undefined1)auStack_58[0],(undefined2)uStack_38);
      puVar2 = (undefined4 *)q0F();
      FUN_0c12a810(0x2cb5827c,*puVar2);
      break;
    case 0x54:
      puVar2 = (undefined4 *)q0F();
      iVar3 = FUN_0c304498(*puVar2,auStack_58);
      if (iVar3 < 0) {
LAB_0c304eb8:
        puVar2 = (undefined4 *)q0F();
        FUN_0c12a810(0x2cb58214,*puVar2);
        return 0xffffffff;
      }
      uStack_40 = CONCAT13((undefined1)auStack_58[0],(undefined3)uStack_40);
      puVar2 = (undefined4 *)q0F();
      FUN_0c12a810(0x2cb58240,*puVar2);
      break;
    case 0x61:
      puVar2 = (undefined4 *)q0F();
      sVar1 = sgateway(*puVar2,0,0x10);
      FUN_0c12a810(0x2cb5803c);
    case 0x70:
      puVar2 = (undefined4 *)q0F();
      iVar3 = FUN_0c12bcd8(*puVar2);
      if (0x1e < iVar3 + 0x14U) {
        FUN_0c12ab30(0x2cb58060,iVar3);
        return 0xffffffff;
      }
      uStack_38 = CONCAT13((char)iVar3,(undefined3)uStack_38);
      FUN_0c12a810(0x2cb58090);
      break;
    case 99:
      puVar2 = (undefined4 *)q0F();
      iVar3 = FUN_0c12bcd8(*puVar2);
      if (iVar3 == 0) {
        uVar5 = 0x2cb4bfa4;
        uStack_2c = (uint)uStack_2c._1_3_ << 8;
      }
      else {
        if (iVar3 == 0x25) {
          uVar6 = 1;
        }
        else if (iVar3 == 0x26) {
          uVar6 = 2;
        }
        else {
          if (iVar3 != 0x27) {
            puVar2 = (undefined4 *)q0F();
            FUN_0c12a810(0x2cb580ac,*puVar2);
            return 0xffffffff;
          }
          uVar6 = 3;
        }
        uStack_2c = CONCAT31(uStack_2c._1_3_,uVar6);
        puVar2 = (undefined4 *)q0F();
        uVar5 = *puVar2;
      }
      FUN_0c12a810(_FUN_0c304f2c,uVar5);
      break;
    case 100:
      puVar2 = (undefined4 *)q0F();
      uVar4 = FUN_0c12bcd8(*puVar2);
      if (0xffff < uVar4) {
        FUN_0c12ab30(0x2cb58180);
        return 0xffffffff;
      }
      FUN_0c12a810(0x2cb581b0,uVar4 * 10);
      break;
    case 0x66:
      puVar2 = (undefined4 *)q0F();
      iVar3 = FUN_0c130728(*puVar2,0x2cc2a1d8,4);
      if (iVar3 != 0) {
        puVar2 = (undefined4 *)q0F();
        iVar3 = FUN_0c130728(*puVar2,0x2cb4dad8,4);
        if (iVar3 == 0) {
          iVar3 = 1;
        }
        else {
          puVar2 = (undefined4 *)q0F();
          iVar3 = FUN_0c130728(*puVar2,0x2cb58138,4);
          if (iVar3 == 0) {
            iVar3 = 2;
          }
          else {
            puVar2 = (undefined4 *)q0F();
            iVar3 = FUN_0c130728(*puVar2,0x2cb498d0,3);
            if (iVar3 != 0) {
              puVar2 = (undefined4 *)q0F();
              FUN_0c12a810(0x2cb58140,*puVar2);
              return 0xffffffff;
            }
            iVar3 = 3;
          }
        }
      }
      uStack_2c._0_2_ = CONCAT11((char)iVar3,(undefined1)uStack_2c);
      puVar2 = (undefined4 *)q0F();
      FUN_0c12a810(0x2cb58164,*puVar2);
      break;
    case 0x69:
      puVar2 = (undefined4 *)q0F();
      iVar3 = FUN_0c12bcd8(*puVar2);
      if (0x3fe0 < iVar3 - 0x20U) {
        FUN_0c12ab30(0x2cb57fd4);
        return 0xffffffff;
      }
      iStack_34 = iVar3;
      uVar9 = FUN_0c67ddfc((float)(longlong)iVar3);
      uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe40000);
      uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
      FUN_0c12a810(0x2cb58008,uVar5,(int)uVar9,uVar5);
      break;
    case 0x6d:
      puVar2 = (undefined4 *)q0F();
      iVar8 = FUN_0c130728(*puVar2,0x2cb57fa8,6);
      if (iVar8 == 0) {
        iVar8 = 1;
      }
      else {
        puVar2 = (undefined4 *)q0F();
        iVar8 = FUN_0c130728(*puVar2,0x2cc87df8,3);
        if (iVar8 == 0) {
          iVar8 = 2;
        }
        else {
          puVar2 = (undefined4 *)q0F();
          iVar8 = FUN_0c130728(*puVar2,0x2cb57fb0,4);
          if (iVar8 != 0) {
            puVar2 = (undefined4 *)q0F();
            FUN_0c12a810(0x2cb57fb8,*puVar2);
            return 0xffffffff;
          }
        }
      }
      goto LAB_0c304a96;
    case 0x6e:
      goto code_r0x0c304aa6;
    case 0x74:
      puVar2 = (undefined4 *)q0F();
      iVar3 = FUN_0c130728(*puVar2,0x2cb57f34,7);
      if (iVar3 != 0) {
        puVar2 = (undefined4 *)q0F();
        iVar3 = FUN_0c130728(*puVar2,0x2cb57f3c,10);
        if (iVar3 == 0) {
          iVar3 = 1;
        }
        else {
          puVar2 = (undefined4 *)q0F();
          iVar3 = FUN_0c130728(*puVar2,0x2cb57f48,0xb);
          if (iVar3 == 0) {
            iVar3 = 3;
          }
          else {
            puVar2 = (undefined4 *)q0F();
            iVar3 = FUN_0c130728(*puVar2,0x2cb57f54,8);
            if (iVar3 == 0) {
              iVar3 = 2;
            }
            else {
              puVar2 = (undefined4 *)q0F();
              iVar3 = FUN_0c130728(*puVar2,0x2cb57f60,0xc);
              if (iVar3 != 0) {
                puVar2 = (undefined4 *)q0F();
                FUN_0c12a810(0x2cb57f70,*puVar2);
                return 0xffffffff;
              }
              iVar3 = 4;
            }
          }
        }
      }
      uStack_40._0_3_ = CONCAT12((char)iVar3,(undefined2)uStack_40);
LAB_0c304a96:
      puVar2 = (undefined4 *)q0F();
      FUN_0c12a810(0x2cb57f90,*puVar2);
    }
  }
  if ((uStack_38._2_1_ == '\x01') && (iVar3 = FUN_0c2e8f28(&uStack_3c), iVar3 != 0)) {
    FUN_0c12ab30(0x2cb582e4);
    return 0xfffffffb;
  }
  if (iVar8 == 1) {
    uStack_40._0_3_ = CONCAT12(uStack_40._2_1_ + '\x05',(undefined2)uStack_40);
    if (iVar7 == 0) goto LAB_0c304db6;
LAB_0c304d1e:
    iVar3 = 0;
    iVar8 = 0;
  }
  else {
    if (iVar8 == 2) {
      uStack_40._0_3_ = CONCAT12(uStack_40._2_1_ + '\n',(undefined2)uStack_40);
    }
    if (iVar7 != 0) goto LAB_0c304d1e;
LAB_0c304db6:
    iVar8 = FUN_0c2e8ce0();
    FUN_0c2e8df0(iVar8,10);
    FUN_0c2e9420(auStack_58,0x1101);
    FUN_0c2e8e30(iVar8,auStack_58);
    FUN_0c2e9420(auStack_58,0x111e);
    FUN_0c2e8e30(iVar8,auStack_58);
    if (sVar1 != 0) {
      FUN_0c2e8e10(iVar8,sVar1);
    }
    iVar7 = FUN_0c2e8d20(iVar8,&uStack_5c);
    iVar3 = FUN_0c2e8ce0();
    FUN_0c2e8da4(iVar3,uStack_6c);
    iStack_64 = FUN_0c2e8d20(iVar3,&uStack_5a);
    if (iVar7 == 0) goto LAB_0c304d2c;
  }
  FUN_0c2e8e94(iVar7,uStack_5c,0);
LAB_0c304d2c:
  if (iStack_64 != 0) {
    FUN_0c2e8e94(iStack_64,uStack_5a,0);
  }
  uVar5 = FUN_0c2f118c(param_1,&uStack_44,iVar7,uStack_5c,iStack_64,uStack_5a,0x200ca060);
  FUN_0c12a810(0x2cb58318,uVar5);
  if (iVar8 != 0) {
    FUN_0c2e8d04(iVar8);
  }
  if (iVar3 != 0) {
    FUN_0c2e8d04(iVar3);
  }
  return 0;
code_r0x0c304aa6:
  puVar2 = (undefined4 *)q0F();
  uStack_6c = *puVar2;
  puVar2 = (undefined4 *)q0F();
  FUN_0c12a810(0x2cb58024,*puVar2);
  goto LAB_0c3049a4;
}


