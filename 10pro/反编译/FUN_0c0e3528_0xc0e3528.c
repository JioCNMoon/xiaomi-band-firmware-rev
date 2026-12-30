// FUN_0c0e3528 @ 0xc0e3528  (thumb)

uint FUN_0c0e3528(ushort *param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                 int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  bool bVar10;
  
  if (param_1[4] == 0) {
    uVar1 = (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 6),param_6,param_3,param_4,param_5)
    ;
    return uVar1;
  }
  uVar1 = lv_cache_entry_dec_ref(param_1 + 0xc);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  q0FR(1,param_1 + 0x14);
  uVar1 = (uint)param_1[0x2a];
  uVar3 = param_5;
  if (uVar1 == 0) {
LAB_0c0e3592:
    if (param_1[4] < uVar3) {
      uVar3 = (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 6),param_6,param_3,param_4,uVar3)
      ;
      if ((int)uVar3 < 0) goto LAB_0c0e35b8;
      uVar1 = (uint)param_1[0x2a];
    }
    else {
      for (; uVar3 != 0; uVar3 = uVar3 - uVar6) {
        uVar4 = (uint)param_1[5];
        if (uVar1 != 0) {
          puVar8 = *(ushort **)(param_1 + 0x2c);
          iVar2 = *(int *)(param_1 + 0x2e);
          iVar5 = 0;
          uVar6 = uVar4;
          FUN_0c67e758(puVar8,iVar2);
          if (uVar6 != 0 || iVar5 != 0) {
            FUN_0c124180(0x2cb243e8,0x92,0);
            goto LAB_0c0e374a;
          }
          uVar6 = uVar1 - uVar4 * (uVar1 / uVar4) & 0xffff;
          iVar5 = *(int *)(param_1 + 0x28);
          if (uVar6 != 0) {
            iVar7 = uVar4 - uVar6;
            if (iVar7 != 0) {
              (**(code **)(param_1 + 10))
                        (*(undefined4 *)(param_1 + 6),uVar1 * *param_1 + iVar5,uVar1 + (int)puVar8,
                         iVar2 + (uint)CARRY4(uVar1,(uint)puVar8),iVar7);
              puVar8 = *(ushort **)(param_1 + 0x2c);
              iVar2 = *(int *)(param_1 + 0x2e);
              uVar1 = (uint)param_1[0x2a];
              iVar5 = *(int *)(param_1 + 0x28);
            }
            uVar4 = iVar7 + uVar1;
            uVar1 = uVar4 & 0xffff;
            param_1[0x2a] = (ushort)uVar4;
          }
          uVar1 = (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 6),iVar5,puVar8,iVar2,uVar1);
          if (uVar1 != param_1[0x2a]) {
            FUN_0c130d20(3,0x2cb2440c,0x2ccbe3f0,uVar1);
          }
          uVar4 = (uint)param_1[5];
        }
        FUN_0c67e758(param_3,param_4,uVar4,0);
        iVar2 = *(int *)(param_1 + 0x28);
        param_1[0x2a] = (ushort)uVar4;
        *(uint *)(param_1 + 0x2c) = param_3 - uVar4;
        *(uint *)(param_1 + 0x2e) = param_4 - (uint)(param_3 < uVar4);
        if (uVar4 != 0) {
          (**(code **)(param_1 + 10))(*(undefined4 *)(param_1 + 6));
          iVar2 = *(int *)(param_1 + 0x28);
        }
        uVar6 = param_1[4] - uVar4;
        if (uVar3 <= param_1[4] - uVar4) {
          uVar6 = uVar3;
        }
        func_0x0c4c8db0(*param_1 * uVar4 + iVar2,param_6,*param_1 * uVar6);
        bVar10 = CARRY4(uVar6,param_3);
        param_3 = uVar6 + param_3;
        param_6 = uVar6 * *param_1 + param_6;
        param_4 = param_4 + (uint)bVar10;
        uVar1 = param_1[0x2a] + uVar6 & 0xffff;
        param_1[0x2a] = (ushort)(param_1[0x2a] + uVar6);
      }
    }
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x2c);
    iVar5 = *(int *)(param_1 + 0x2e);
    uVar4 = uVar1 + uVar6;
    iVar2 = iVar5 + (uint)CARRY4(uVar1,uVar6);
    if ((int)((iVar2 - param_4) - (uint)(uVar4 < param_3)) < 0 !=
        (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)(uVar4 < param_3))))
    goto LAB_0c0e3592;
    uVar9 = param_5 + param_3;
    iVar7 = param_4 + (uint)CARRY4(param_5,param_3);
    if ((int)((iVar7 - iVar5) - (uint)(uVar9 < uVar6)) < 0 !=
        (SBORROW4(iVar7,iVar5) != SBORROW4(iVar7 - iVar5,(uint)(uVar9 < uVar6)))) goto LAB_0c0e3592;
    if ((int)((param_4 - iVar5) - (uint)(param_3 < uVar6)) < 0 !=
        (SBORROW4(param_4,iVar5) != SBORROW4(param_4 - iVar5,(uint)(param_3 < uVar6)))) {
      if ((int)((iVar2 - iVar7) - (uint)(uVar4 < uVar9)) < 0 ==
          (SBORROW4(iVar2,iVar7) != SBORROW4(iVar2 - iVar7,(uint)(uVar4 < uVar9)))) {
        if (iVar2 == iVar7 && uVar4 == uVar9) goto LAB_0c0e36f6;
      }
      else {
        param_1[0x2a] = 0;
        uVar1 = 0;
      }
      goto LAB_0c0e3592;
    }
    if ((int)((iVar2 - iVar7) - (uint)(uVar4 < uVar9)) < 0 !=
        (SBORROW4(iVar2,iVar7) != SBORROW4(iVar2 - iVar7,(uint)(uVar4 < uVar9)))) {
LAB_0c0e36f6:
      uVar6 = (uint)param_1[4] + (uVar4 - (uVar1 + param_3));
      if (uVar6 <= param_5) {
        uVar3 = uVar6;
      }
      iVar2 = (uVar1 + param_3) - uVar4;
      func_0x0c4c8db0((uint)*param_1 * iVar2 + *(int *)(param_1 + 0x28),param_6,*param_1 * uVar3);
      uVar1 = iVar2 + uVar3;
      param_6 = uVar3 * *param_1 + param_6;
      bVar10 = CARRY4(uVar3,param_3);
      param_3 = uVar3 + param_3;
      param_1[0x2a] = (ushort)uVar1;
      param_4 = param_4 + (uint)bVar10;
      uVar1 = uVar1 & 0xffff;
      uVar3 = param_5 - uVar3;
      goto LAB_0c0e3592;
    }
    func_0x0c4c8db0((uint)*param_1 * (param_3 - uVar6) + *(int *)(param_1 + 0x28),param_6,
                    param_5 * *param_1);
    uVar1 = (uint)param_1[0x2a];
  }
  uVar3 = param_5;
  puVar8 = param_1 + 0x14;
  if (uVar1 != 0) {
LAB_0c0e374a:
    FUN_0c14a59c(1,puVar8,&UNK_0c1a3179,param_1,0xdac,0);
    uVar3 = param_5;
  }
LAB_0c0e35b8:
  FUN_0c12697c(param_1 + 0xc);
  return uVar3;
}


