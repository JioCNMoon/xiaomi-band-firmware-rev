// FUN_0c6ca788 @ 0xc6ca788  (thumb)

void FUN_0c6ca788(int param_1,int param_2,undefined4 *param_3,int param_4,char param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  
  iVar1 = func_0x0c596bc8();
  if (((param_1 != 0) && (param_2 != 0)) && (iVar2 = FUN_0c6cf5b0(param_1), iVar2 != 0)) {
    iVar2 = func_0x0c596478(param_1);
    if (iVar2 != 0) {
      iVar11 = func_0x0c596660(iVar2 << 1);
      if (iVar11 == 0) {
        FUN_0ca4ef40(3,0,0x2cc6d344,0x2cc6cf4c,0x2cdd1f9c);
        goto LAB_0c6ca7b6;
      }
      uVar3 = FUN_0c6ca50c(param_1,iVar11,iVar2);
      (**(code **)(param_2 + 0x28))(param_2,iVar11,uVar3);
      func_0x0c596b38(iVar11);
    }
    FUN_0c6cf500(param_1);
  }
LAB_0c6ca7b6:
  iVar2 = func_0x0c596478(param_1);
  if (iVar2 != 0) {
    iVar11 = 0;
    do {
      uVar3 = func_0x0c597210(param_1,iVar11);
      iVar11 = iVar11 + 1;
      func_0x0c5966b0(uVar3,0);
    } while (iVar2 != iVar11);
  }
  *(byte *)(param_1 + 0x8e0) = *(byte *)(param_1 + 0x8e0) | 4;
  iVar2 = FUN_0c6cee00(param_1);
  if (iVar2 != 0) {
    FUN_0c6d0ab8(iVar2,param_5);
  }
  iVar2 = func_0x0c596bc8();
  puStack_34 = param_3;
  if (param_3 != (undefined4 *)0x0) {
    puStack_34 = (undefined4 *)func_0x0c595db0(*param_3);
  }
  iVar11 = func_0x0c596478(param_1);
joined_r0x0c6ca810:
  if (iVar11 == 0) {
    uVar3 = func_0x0c596478(param_1);
    iVar11 = func_0x0c596bc8();
    if (param_5 == '\x01') {
      FUN_0c6cecd8(param_1,3);
      FUN_0c6cec60(param_1);
      iVar4 = func_0x0c596bc8();
      iStack_38 = 0;
    }
    else if (param_5 == '\x02') {
      FUN_0c6cecd8(param_1,2);
      FUN_0c6cec60(param_1);
      iVar4 = func_0x0c596bc8();
      iStack_38 = func_0x0c596478(param_1);
      if (iStack_38 != 0) {
        iVar5 = 0;
        do {
          iVar13 = func_0x0c597210(param_1,iVar5);
          if ((iVar13 != 0) && (uVar7 = func_0x0c596478(), 1 < uVar7)) {
            FUN_0c6c9ee0(iVar13);
          }
          iVar5 = iVar5 + 1;
        } while (iStack_38 != iVar5);
      }
    }
    else {
      FUN_0c6cecd8(param_1,1);
      FUN_0c6cec60(param_1);
      iVar4 = func_0x0c596bc8();
      iStack_38 = 0;
    }
    iVar5 = func_0x0c596bc8();
    FUN_0c6cf720(param_1);
    iVar13 = func_0x0c596bc8();
    FUN_0ca4ef40(6,0,0x2cc6d46c,0x2cc6cf4c,0x2cdd1fb4,param_6,param_5,uVar3,iStack_38,iVar11 - iVar2
                 ,iVar4 - iVar11,iVar5 - iVar4,iVar13 - iVar1);
    return;
  }
  iVar11 = iVar11 + -1;
  iVar4 = func_0x0c597210(param_1,iVar11);
  if (iVar4 == 0) goto LAB_0c6ca996;
  iVar5 = func_0x0c597230();
  iVar13 = 0;
  if (iVar5 != 0) {
    do {
      piVar6 = (int *)func_0x0c596d28(iVar4,iVar13);
      iVar13 = iVar13 + 1;
      if ((piVar6 != (int *)0x0) && (*piVar6 == 0xc6c9979)) {
        if (puStack_34 == (undefined4 *)0x0) goto LAB_0c6ca860;
        uVar7 = piVar6[1] & 0xffff;
        goto LAB_0c6ca9f6;
      }
    } while (iVar5 != iVar13);
  }
  if (puStack_34 != (undefined4 *)0x0) {
    uVar7 = 0;
LAB_0c6ca9f6:
    puVar8 = (ushort *)func_0x0c597308(puStack_34);
    if (puVar8 == (ushort *)0x0) goto LAB_0c6ca860;
    goto LAB_0c6ca9ba;
  }
LAB_0c6ca860:
  iStack_3c = 0x2ccef414;
  goto LAB_0c6ca864;
LAB_0c6ca996:
  if ((puStack_34 != (undefined4 *)0x0) &&
     (puVar8 = (ushort *)func_0x0c597308(puStack_34), puVar8 != (ushort *)0x0)) {
    uVar7 = 0;
LAB_0c6ca9ba:
    do {
      if (*puVar8 == uVar7) {
        iStack_3c = *(int *)(puVar8 + 2);
        if (iStack_3c == 0) {
          iStack_3c = 0x2ccef414;
        }
        if (-1 < (int)((uint)(byte)puVar8[10] << 0x1f)) goto joined_r0x0c6ca9d8;
        if (param_4 == 0) goto LAB_0c6cabfc;
        iVar5 = func_0x0c596478(param_4);
        iVar5 = iVar5 + -1;
        if (iVar5 < 0) goto LAB_0c6cabfc;
        goto LAB_0c6cabee;
      }
      puVar8 = (ushort *)func_0x0c597628(puStack_34);
    } while (puVar8 != (ushort *)0x0);
    iStack_3c = 0x2ccef414;
joined_r0x0c6ca9d8:
    if (iVar4 != 0) {
LAB_0c6ca864:
      iVar5 = func_0x0c596478(iVar4);
      iVar5 = iVar5 + -1;
      if (-1 < iVar5) {
        do {
          while (((iVar13 = func_0x0c597210(iVar4,iVar5), param_4 != 0 &&
                  (iVar9 = func_0x0c596168(iVar13,0x2cdc4700), iVar9 != 0)) &&
                 (iVar9 = *(int *)(iVar13 + 0x18), iVar9 != 0))) {
            iVar10 = func_0x0c597230(iVar4);
            if (iVar10 != 0) {
              iVar12 = 0;
              do {
                piVar6 = (int *)func_0x0c596d28(iVar4,iVar12);
                iVar12 = iVar12 + 1;
                if ((piVar6 != (int *)0x0) && (*piVar6 == 0xc6c9979)) {
                  uVar7 = (uint)*(ushort *)(piVar6 + 1);
                  goto LAB_0c6ca8da;
                }
              } while (iVar10 != iVar12);
            }
            uVar7 = 0;
LAB_0c6ca8da:
            *(uint *)(iVar9 + 0x18) = uVar7;
            func_0x0c5963f0(iVar13,param_4);
            bVar14 = iVar5 == 0;
            iVar5 = iVar5 + -1;
            if (bVar14) goto LAB_0c6ca8ee;
          }
          func_0x0c597748(iVar13);
          bVar14 = iVar5 != 0;
          iVar5 = iVar5 + -1;
        } while (bVar14);
      }
LAB_0c6ca8ee:
      if (param_5 == '\x02') {
        iVar5 = func_0x0c597230(iVar4);
        if (iVar5 != 0) {
          iVar13 = 0;
          do {
            piVar6 = (int *)func_0x0c596d28(iVar4,iVar13);
            iVar13 = iVar13 + 1;
            if ((piVar6 != (int *)0x0) && (*piVar6 == 0xc6c9979)) {
              uStack_40 = (uint)*(ushort *)(piVar6 + 1);
              goto LAB_0c6caadc;
            }
          } while (iVar5 != iVar13);
        }
        uStack_40 = 0;
LAB_0c6caadc:
        if ((param_4 != 0) && (iVar5 = func_0x0c596478(param_4), iVar5 != 0)) {
          iVar5 = func_0x0c596478(param_4);
          iVar5 = iVar5 + -1;
          if (-1 < iVar5) {
            do {
              iVar13 = func_0x0c597210(param_4,iVar5);
              iVar9 = func_0x0c596168(iVar13,0x2cdc4700);
              iVar5 = iVar5 + -1;
              if (((iVar9 != 0) && (*(int *)(iVar13 + 0x18) != 0)) &&
                 (*(uint *)(*(int *)(iVar13 + 0x18) + 0x18) == uStack_40)) {
                func_0x0c5963f0(iVar13,iVar4);
                FUN_0ca4ef40(6,0,0x2cc6d3a0,0x2cc6cf4c,0x2cdd1f88,uStack_40);
                goto LAB_0c6ca8fc;
              }
            } while (iVar5 != -1);
          }
        }
        iVar5 = FUN_0c909348(0x20119f2c);
        iVar10 = *(int *)(iVar5 + 0xc);
        iVar9 = *(int *)(iVar5 + 0x10);
        iVar13 = FUN_0c5f9f98(iVar4);
        if (iVar13 == 0) {
          FUN_0ca4ef40(3,0,0x2cc6d3cc,0x2cc6cf4c,0x2cdd1f88,uStack_40);
        }
        else {
          FUN_0c6cf80c();
          iVar10 = (iVar9 + iVar10) * 2 + 3;
          FUN_0c6cf8b8(iVar13,0x6c,iVar10);
          FUN_0c6cf8cc(iVar13,2);
          FUN_0c6cf8a4(iVar13,0,0x6e);
          func_0x0c5964b8(iVar13,0x10);
          func_0x0c596cf0(iVar13,2);
          func_0x0c596cf0(iVar13,0x4000);
          iVar9 = func_0x0c597170(iVar4);
          if (iVar9 == 0) {
            FUN_0ca4ef40(3,0,0x2cc6d40c,0x2cc6cf4c,0x2cdd1f88,uStack_40);
            func_0x0c597748(iVar13);
          }
          else {
            func_0x0c595c20(iVar9,iStack_3c);
            func_0x0c596ca0(iVar9,1);
            func_0x0c595d58(iVar9,iVar5,0);
            func_0x0c595b38(iVar9,2,0);
            func_0x0c597100(iVar9,0xfffffffb,0);
            func_0x0c596cf0(iVar9,2);
            func_0x0c596cf0(iVar9,0x4000);
            func_0x0c596248(iVar9,100,iVar10);
            func_0x0c597290(iVar9,2,0,0x6e);
          }
        }
      }
      else if (param_5 == '\x01') {
        iVar5 = func_0x0c597170(iVar4);
        if (iVar5 == 0) {
          FUN_0ca4ef40(3,0,0x2cc6d43c,0x2cc6cf4c,0x2cdd1f88);
        }
        else {
          iVar13 = FUN_0c909348(0x20119f8c);
          FUN_0c6cf80c(iVar5);
          func_0x0c595c20(iVar5,iStack_3c);
          func_0x0c596ca0(iVar5,3);
          func_0x0c595d58(iVar5,iVar13,0);
          func_0x0c595b38(iVar5,1,0);
          FUN_0c6cf8b8(iVar5,0xda,*(int *)(iVar13 + 0x10) + *(int *)(iVar13 + 0xc));
          FUN_0c6cf8cc(iVar5,8);
          FUN_0c6cf8a4(iVar5,0x10,5);
          func_0x0c596cf0(iVar5,2);
          func_0x0c596cf0(iVar5,0x4000);
        }
      }
LAB_0c6ca8fc:
      func_0x0c5964a8(iVar4,0xc6c9e9d);
      func_0x0c595e50(iVar4,0xc6c9e9d,0x19,param_5);
    }
  }
  goto joined_r0x0c6ca810;
  while( true ) {
    iVar9 = func_0x0c596168(iVar13,0x2cdc4700);
    iVar5 = iVar5 + -1;
    if (((iVar9 != 0) && (*(int *)(iVar13 + 0x18) != 0)) &&
       (*(uint *)(*(int *)(iVar13 + 0x18) + 0x18) == uVar7)) {
      func_0x0c597748(iVar13);
      break;
    }
    if (iVar5 == -1) break;
LAB_0c6cabee:
    iVar13 = func_0x0c597210(param_4,iVar5);
    if (iVar13 == 0) break;
  }
LAB_0c6cabfc:
  func_0x0c597748(iVar4);
  goto joined_r0x0c6ca810;
}


