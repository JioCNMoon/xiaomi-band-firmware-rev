//  @ 0xc08d0b0  (thumb)

uint FUN_0c08d0b0(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (param_2 != 0) {
    iVar3 = param_1[5];
    uStack_40 = 1;
    uStack_38 = (**(code **)(iVar3 + 0x18))(iVar3,param_1[4],0,&uStack_40);
    if (uStack_38 != 0) {
      return uStack_38;
    }
    if (uStack_40 == 0) {
      return 0;
    }
    uVar2 = (**(code **)(*(int *)param_1[6] + 0x24))((int *)param_1[6],&uStack_38);
    if (uVar2 != 0) {
      return uVar2;
    }
    if (uStack_38 != 0) {
      return 0;
    }
    uStack_30 = 0;
    iStack_2c = 0;
    uVar2 = func_0x0c089998(param_1[6],&uStack_30);
    if (uVar2 != 0) {
      return uVar2;
    }
    if (iStack_2c < (int)(uint)(uStack_30 == 0)) {
      iVar10 = FUN_0c08d040(param_1,2);
      if (iVar10 != 0) {
        return 0;
      }
      func_0x0c4775c6(iVar3,param_1[4],0);
      func_0x0c477518(param_1,1);
      return 0;
    }
  }
  if (param_1[0x6d] != 0) {
    func_0x0c083ac8(param_1[1],0x2c623405);
    return 0xffffffb5;
  }
  uVar2 = func_0x0c08ab24(param_1[5],*param_1,param_1[4],param_1 + 7,2);
  if (uVar2 != 0) {
    func_0x0c083ac8(param_1[1],0x2c62344a,param_1[4]);
    goto LAB_0c08d172;
  }
  uVar2 = FUN_0c08d040(param_1,4);
  if (uVar2 != 0) {
    func_0x0c477534(param_1[1],0x2c623474);
    goto LAB_0c08d172;
  }
  func_0x0c4775d0(param_1[7],2);
  iVar3 = func_0x0c089998(param_1[7],&uStack_40);
  if ((iVar3 == 0) && ((int)(uint)(uStack_40 < 0x20) <= iStack_3c)) {
    uVar2 = FUN_0c08cf32(param_1[7],&uStack_38,8,0,0,0);
    if (uVar2 != 0) goto LAB_0c08d432;
    iVar3 = func_0x0c089b3c(&uStack_38,0x2c623b65,8);
    if (iVar3 != 0) goto LAB_0c08d2ce;
    uVar2 = FUN_0c08cf50(param_1[7],&uStack_48,8,0);
    if (((uVar2 == 0) && (uVar2 = FUN_0c08cf50(param_1[7],param_1 + 0x51,0xc,0), uVar2 == 0)) &&
       (uVar2 = FUN_0c08cf32(param_1[7],&uStack_30,8,0,0x10,0), uVar2 == 0)) {
      func_0x0c08b62c(&uStack_30,param_1 + 8);
      uVar2 = FUN_0c08cf50(param_1[7],&uStack_30,0x18,0);
      if ((uVar2 != 0) || (uVar2 = FUN_0c08cf50(param_1[7],&uStack_44,0x1c,0), uVar2 != 0))
      goto LAB_0c08d432;
      if (((uStack_44 < 0x200) || ((0xffe0 < uStack_30 - 0x20 || (0x10000 < uStack_44)))) ||
         ((uStack_44 - 1 & uStack_44) != 0 || (uStack_30 - 1 & uStack_30) != 0)) goto LAB_0c08d2ce;
      param_1[0x6f] = uStack_44;
      param_1[0x70] = uStack_30;
      param_1[0x54] = uStack_30;
      param_1[0x55] = 0;
      uVar2 = (**(code **)(*(int *)param_1[6] + 0x10))
                        ((int *)param_1[6],uStack_44,
                         (int)((ulonglong)(uint)param_1[8] * (ulonglong)uStack_44),
                         uStack_44 * param_1[9] +
                         (int)((ulonglong)(uint)param_1[8] * (ulonglong)uStack_44 >> 0x20));
      if (uVar2 != 0) {
        func_0x0c477534(param_1[1],0x2c6234ec);
        goto LAB_0c08d444;
      }
      iVar3 = func_0x0c08a9b8(*param_1,param_1[0x6f]);
      if (iVar3 == 0) {
        func_0x0c477564(param_1[1]);
        uVar2 = 0xffffffff;
        goto LAB_0c08d444;
      }
      func_0x0c08a8ca(iVar3,param_1[0x6f]);
      uStack_4c = param_1[0x54];
      iVar10 = param_1[0x55];
      for (uVar7 = 0; uVar7 < uStack_48; uVar7 = uVar7 + 1) {
        uVar2 = FUN_0c08cf32(param_1[7],&uStack_30,8,0,uStack_4c,iVar10);
        if (uVar2 == 0) {
          func_0x0c08b62c(&uStack_30,&uStack_38);
          uVar8 = uStack_4c + 8;
          iVar11 = iVar10 + (uint)(0xfffffff7 < uStack_4c);
          uVar2 = FUN_0c08cf32(param_1[7],iVar3,param_1[0x6f],(int)param_1[0x6f] >> 0x1f,uVar8,
                               iVar11);
          if (uVar2 != 0) goto LAB_0c08d40e;
          uVar2 = param_1[0x6f];
          uVar9 = uVar2 + uVar8;
          iVar11 = iVar11 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar8);
          uVar2 = FUN_0c08cf50(param_1[7],&uStack_30,uVar9,iVar11);
          uVar1 = uStack_34;
          uVar8 = uStack_38;
          if (uVar2 != 0) goto LAB_0c08d40e;
          uVar6 = param_1[0x6f];
          uStack_4c = uVar9 + 4;
          uVar5 = param_1[0x51];
          iVar10 = iVar11 + (uint)(0xfffffffb < uVar9);
          uVar9 = uVar6;
          while (uVar9 = uVar9 - 200, 0 < (int)uVar9) {
            uVar5 = uVar5 + *(byte *)(iVar3 + uVar9);
          }
          if (uStack_30 == uVar5) {
            if (uStack_34 <= (uint)param_1[9] &&
                (uint)((uint)param_1[8] <= uStack_38) <= uStack_34 - param_1[9]) {
              uVar12 = FUN_0c08cf7a(param_1[6],iVar3,uVar6,(int)uVar6 >> 0x1f,
                                    (int)((ulonglong)uVar6 * (ulonglong)uStack_38),
                                    uStack_38 * ((int)uVar6 >> 0x1f) + uVar6 * uStack_34 +
                                    (int)((ulonglong)uVar6 * (ulonglong)uStack_38 >> 0x20));
              uVar2 = (uint)uVar12;
              if (uVar2 != 0) goto LAB_0c08d40e;
              puVar4 = (undefined4 *)
                       sport_notify(param_1,(int)((ulonglong)uVar12 >> 0x20),uVar8,uVar1);
              if (puVar4 != (undefined4 *)0x0) {
                func_0x0c08a8f8(iVar3,*puVar4,param_1[0x6f]);
              }
            }
          }
          else {
            uVar2 = 0xffffffc1;
          }
        }
        else {
LAB_0c08d40e:
          if (uVar2 != 0xffffffc1) {
            func_0x0c477534(param_1[1],0x2c623514);
            break;
          }
        }
      }
      goto LAB_0c08d41c;
    }
LAB_0c08d432:
    if (uVar2 == 0xffffffe4) goto LAB_0c08d2d2;
    func_0x0c083ac8(param_1[1],0x2c6234bc,param_1[4]);
  }
  else {
LAB_0c08d2ce:
    uVar2 = 0xffffffe4;
LAB_0c08d2d2:
    iVar3 = 0;
LAB_0c08d41c:
    func_0x0c47784c(*param_1,iVar3);
    if (uVar2 == 0) {
      func_0x0c4775d0(param_1[6],3);
    }
    else if (uVar2 == 0xffffffe4) {
      uVar2 = 0;
    }
  }
LAB_0c08d444:
  func_0x0c477518(param_1,1);
LAB_0c08d172:
  func_0x0c477930(*param_1,param_1[7]);
  param_1[7] = 0;
  if (uVar2 == 0) {
    func_0x0c4775c6(param_1[5],param_1[4],1);
  }
  return uVar2;
}


