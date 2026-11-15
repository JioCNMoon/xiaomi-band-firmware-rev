//  @ 0xc3756d0  (thumb)

byte * FUN_0c3756d0(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint extraout_r1;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int iStack_30;
  int aiStack_2c [2];
  
LAB_0c3756de:
  do {
    pbVar7 = param_2;
    if (pbVar7 == param_3) {
      return pbVar7;
    }
    pbVar6 = pbVar7 + 1;
    uVar3 = (uint)*pbVar7;
    uVar9 = *(undefined4 *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x10);
    pbVar10 = pbVar6;
    if ((param_3 == pbVar6) && (uVar3 == 0x24)) goto LAB_0c375752;
    if (uVar3 == 0x2e) {
      FUN_0c374b10(param_1);
      goto LAB_0c37576c;
    }
    if (uVar3 - 0x5b < 2) goto LAB_0c37588a;
    func_0x0c37d7bc(param_1);
    param_2 = pbVar6;
LAB_0c37570e:
  } while (param_3 == param_2);
  pbVar6 = param_2 + 1;
  iVar8 = iVar8 + 1;
  iVar5 = *(int *)(param_1 + 0x10) + 1;
  if (*param_2 == 0x2a) {
    FUN_0c374a80(param_1,0,0xffffffff,uVar9,iVar8,iVar5,1);
LAB_0c375740:
    param_2 = pbVar6;
    if (pbVar7 == pbVar6) {
      return pbVar7;
    }
    goto LAB_0c3756de;
  }
  if (((param_3 == pbVar6) || (*param_2 != 0x5c)) || (param_2[1] != 0x7b)) goto LAB_0c3756de;
  pbVar10 = param_2 + 2;
  iStack_30 = 0;
  pbVar6 = (byte *)func_0x0c427348(pbVar10,param_3,&iStack_30);
  if ((pbVar6 != pbVar10) && (param_3 != pbVar6)) {
    if (*pbVar6 == 0x2c) {
      aiStack_2c[0] = -1;
      pbVar2 = (byte *)func_0x0c427348(pbVar6 + 1,param_3,aiStack_2c);
      if ((((param_3 != pbVar2) && (param_3 != pbVar2 + 1)) &&
          ((*pbVar2 == 0x5c && (pbVar2[1] == 0x7d)))) &&
         ((pbVar6 = pbVar2 + 2, iVar4 = aiStack_2c[0], aiStack_2c[0] == -1 ||
          (iStack_30 <= aiStack_2c[0])))) goto LAB_0c375836;
    }
    else if ((param_3 != pbVar6 + 1) && ((*pbVar6 == 0x5c && (pbVar6[1] == 0x7d)))) {
      pbVar6 = pbVar6 + 2;
      iVar4 = iStack_30;
LAB_0c375836:
      FUN_0c374a80(param_1,iStack_30,iVar4,uVar9,iVar8,iVar5,1);
      goto LAB_0c375740;
    }
  }
  do {
    func_0x0c064b80();
    uVar3 = extraout_r1;
LAB_0c37588a:
    if ((param_3 != pbVar6) && (uVar3 == 0x5c)) {
      bVar1 = pbVar7[1];
      if (bVar1 < 0x2f) {
        if ((0x23 < bVar1) && ((int)((0x441U >> (uint)(byte)(bVar1 - 0x24)) << 0x1f) < 0))
        goto LAB_0c3758ba;
      }
      else if (bVar1 < 0x5d) {
        if (0x5a < bVar1) {
LAB_0c3758ba:
          func_0x0c37d7bc(param_1);
          param_2 = pbVar7 + 2;
          goto LAB_0c37570e;
        }
      }
      else if (bVar1 == 0x5e) goto LAB_0c3758ba;
    }
LAB_0c375752:
    pbVar6 = (byte *)func_0x0c37fd6c(param_1,pbVar7,param_3);
LAB_0c37576c:
    param_2 = pbVar6;
    if (pbVar7 != pbVar6) goto LAB_0c37570e;
    if (param_3 == pbVar10) {
      return pbVar7;
    }
    if ((*pbVar7 != 0x5c) || (pbVar7[1] != 0x28)) {
      if (*pbVar6 != 0x5c) {
        return pbVar7;
      }
      iVar5 = func_0x0c37e8e8(param_1,pbVar6[1]);
      if (iVar5 == 0) {
        return pbVar7;
      }
      goto LAB_0c3757ba;
    }
    FUN_0c3749f4(param_1);
    pbVar10 = *(byte **)(param_1 + 0x10);
    pbVar2 = (byte *)FUN_0c3756d0(param_1,pbVar7 + 2,param_3);
  } while ((((param_3 == pbVar2) || (param_3 == pbVar2 + 1)) || (*pbVar2 != 0x5c)) ||
          (pbVar2[1] != 0x29));
  FUN_0c374a28(param_1,pbVar10);
  pbVar6 = pbVar2;
LAB_0c3757ba:
  param_2 = pbVar6 + 2;
  if (pbVar7 == param_2) {
    return pbVar7;
  }
  goto LAB_0c37570e;
}


