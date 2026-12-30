// FUN_0c1636d8 @ 0xc1636d8  (thumb)

undefined4 FUN_0c1636d8(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte bStack_28;
  undefined1 uStack_27;
  
  iVar3 = FUN_0c163434();
  uVar8 = param_2;
  func_0x0c4c83c0(0x43,0x2cccc70e,0x2ccd43ab,param_1,param_2);
  FUN_0c1636bc();
  if ((int)((uint)*(byte *)(iVar3 + 2) << 0x1e) < 0) {
    puVar10 = (undefined4 *)(iVar3 + 0x18);
    cVar1 = *(char *)(iVar3 + 3);
    if (param_3 == puVar10) goto LAB_0c1637ca;
    uVar5 = (uint)*(byte *)((int)param_3 + 0xd);
    if (*(byte *)(iVar3 + 0x25) == uVar5) goto LAB_0c16378e;
    func_0x0c4c83c0(0x44,0x2cccc740,0x2ccd43ab,(uint)*(byte *)(iVar3 + 0x25),uVar5,param_2);
    bVar2 = true;
    do {
      uVar4 = param_3[7];
      uVar8 = uVar5;
      if (*(uint *)(iVar3 + 0x34) != uVar4) {
        func_0x0c4c83c0(0x44,0x2cccc76d,0x2ccd43ab,*(uint *)(iVar3 + 0x34),uVar4,param_2);
        bVar2 = true;
        uVar8 = uVar4;
      }
      uVar5 = param_3[8];
      if (*(uint *)(iVar3 + 0x38) == uVar5) {
        if (bVar2) goto LAB_0c163770;
LAB_0c163796:
        uVar4 = param_3[1];
        uVar5 = uVar8;
        if (*(uint *)(iVar3 + 0x1c) == uVar4) {
LAB_0c16379e:
          iVar11 = (uint)*(byte *)(iVar3 + 0x24) - (uint)*(byte *)(param_3 + 3);
          uVar8 = uVar5;
          if (iVar11 != 0) {
            iVar11 = 1;
          }
        }
        else {
          func_0x0c4c83c0(0x44,0x2cccc835,0x2ccd43ab,*(uint *)(iVar3 + 0x1c),uVar4,param_2);
          uVar8 = param_3[1];
          if ((*(byte *)(iVar3 + 2) & 4) != 0) {
            func_0x0c4c83c0(0x14,0x2cccc869,0x2ccd43ab,*(undefined4 *)(iVar3 + 0x1c),uVar8,param_2);
            uVar9 = 0x840;
            uVar6 = 0x2cccc7ff;
            goto LAB_0c163788;
          }
          uVar5 = uVar4;
          if (*(uint *)(iVar3 + 0x1c) == uVar8) goto LAB_0c16379e;
          iVar11 = 1;
          uVar8 = uVar4;
        }
        uVar9 = param_3[1];
        uVar6 = param_3[2];
        uVar7 = param_3[3];
        *puVar10 = *param_3;
        puVar10[1] = uVar9;
        puVar10[2] = uVar6;
        puVar10[3] = uVar7;
        uVar9 = param_3[5];
        uVar6 = param_3[6];
        uVar7 = param_3[7];
        puVar10[4] = param_3[4];
        puVar10[5] = uVar9;
        puVar10[6] = uVar6;
        puVar10[7] = uVar7;
        puVar10 = puVar10 + 8;
        *puVar10 = param_3[8];
        if (iVar11 != 0) {
          FUN_0c1633a4(iVar3,param_3);
        }
LAB_0c1637ca:
        if (cVar1 == '\x02') {
          func_0x0c4c8980(&uStack_38,0,0x18);
          uStack_38 = CONCAT31(uStack_38._1_3_,*(undefined1 *)((int)param_3 + 0xd));
          uStack_34 = param_3[1];
          uStack_30 = CONCAT31(uStack_30._1_3_,*(undefined1 *)(param_3 + 3));
          uStack_2c = param_3[2];
          bStack_28 = *(char *)((int)param_3 + 0x17) << 1 | 1;
          uStack_27 = *(undefined1 *)((int)param_3 + 0xf);
          func_0x0c4c83c0(0x42,0x2cccc8ae,0x2ccd43ab,*(char *)((int)param_3 + 0x17),uVar8);
          FUN_0c16b13c(param_2,&uStack_38);
          goto LAB_0c163812;
        }
        if (cVar1 == '\x0f') goto code_r0x0c163864;
        func_0x0c4c83c0(0x12,0x2cccc8c2,0x2ccd43ab,cVar1,uVar8);
        uVar9 = 0x918;
        uVar6 = 0x2cccc99a;
      }
      else {
        func_0x0c4c83c0(0x44,0x2cccc79e,0x2ccd43ab,*(uint *)(iVar3 + 0x38),uVar5,param_2);
        uVar8 = uVar5;
LAB_0c163770:
        if (-1 < (int)((uint)*(byte *)(iVar3 + 2) << 0x1d)) {
          FUN_0c163528(param_2,iVar3,param_3);
          goto LAB_0c163796;
        }
        func_0x0c4c83c0(0x12,0x2cccc7d0,0x2ccd43ab,param_2,uVar8);
        uVar9 = 0x835;
        uVar6 = 0x2cccc7ff;
      }
LAB_0c163788:
      FUN_0c124180(0x2ccd439b,uVar9,uVar6);
LAB_0c16378e:
      uVar5 = uVar8;
      bVar2 = false;
    } while( true );
  }
  func_0x0c4c83c0(0x42,0x2cccc728,0x2ccd43ab,(uint)*(byte *)(iVar3 + 2),uVar8);
  uVar9 = 1;
LAB_0c163710:
  FUN_0c1636cc();
  return uVar9;
code_r0x0c163864:
  uStack_2c = 1;
  uStack_38 = (uint)*(byte *)((int)param_3 + 0xd);
  uStack_34 = (uint)*(byte *)(param_3 + 3);
  uStack_30 = param_3[1];
  iXH(0,param_2,&uStack_38);
LAB_0c163812:
  uVar9 = 0;
  goto LAB_0c163710;
}


