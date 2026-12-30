// FUN_0c079390 @ 0xc079390  (thumb)

int FUN_0c079390(int *param_1,int param_2,int param_3,int param_4,uint *param_5,int *param_6,
                byte param_7)

{
  byte bVar1;
  undefined1 uVar2;
  int *piVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  int aiStack_3c [2];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  byte abStack_29 [5];
  
  *param_5 = 0;
  uStack_34 = *(undefined4 *)(param_4 + 0x1c);
  pbVar4 = (byte *)&uStack_34;
  aiStack_3c[0] = param_2;
  FUN_0c076d6a(uStack_34,0x200b7928);
  piVar3 = (int *)FUN_0c0735ec(pbVar4);
  FUN_0c06f082(pbVar4);
  if (param_7 == 0x25) {
    if ((aiStack_3c[0] != 0) && (iVar6 = FUN_0c0769d6(), iVar6 == -1)) {
      aiStack_3c[0] = 0;
    }
    bVar11 = aiStack_3c[0] == 0;
    if ((param_3 == 0) || (iVar6 = FUN_0c0769d6(param_3), iVar6 == -1)) {
      param_3 = 0;
    }
    if ((param_3 == 0) == bVar11) {
      uVar8 = *param_5 | 6;
      goto LAB_0c0797ce;
    }
    uVar2 = FUN_0c0769d6(aiStack_3c[0]);
    iVar6 = (**(code **)(*piVar3 + 0x24))(piVar3,uVar2,0);
    if (iVar6 == 0x25) {
      FUN_0c0769ba(aiStack_3c[0]);
      if ((aiStack_3c[0] != 0) && (iVar6 = FUN_0c0769d6(), iVar6 == -1)) {
        aiStack_3c[0] = 0;
      }
      bVar11 = aiStack_3c[0] == 0;
      if ((param_3 == 0) || (iVar6 = FUN_0c0769d6(param_3), iVar6 == -1)) {
        param_3 = 0;
      }
      bVar11 = (param_3 == 0) == bVar11;
      goto LAB_0c079616;
    }
    goto LAB_0c079664;
  }
  uVar8 = param_7 - 0x41;
  if (0x38 < (uVar8 & 0xff)) goto LAB_0c079664;
  switch(uVar8) {
  case 0:
  case 0x20:
    FUN_0c077874(param_1,param_6 + 6,aiStack_3c,param_3,param_5,piVar3);
    return aiStack_3c[0];
  case 1:
  case 0x21:
  case 0x27:
    FUN_0c0778c8(param_1,param_6 + 4,aiStack_3c,param_3,param_5,piVar3);
    return aiStack_3c[0];
  default:
    goto LAB_0c079664;
  case 3:
    puVar7 = (undefined4 *)0x2c5e421c;
    goto LAB_0c0794da;
  case 5:
    puVar7 = (undefined4 *)0x2c5e7493;
    goto LAB_0c0794da;
  case 7:
    iVar6 = FUN_0c0769ee(aiStack_3c,param_3,param_5,piVar3,2);
    uVar8 = *param_5;
    if ((-1 < (int)(uVar8 << 0x1d)) && (iVar6 < 0x18)) {
LAB_0c079508:
      param_6[2] = iVar6;
      return aiStack_3c[0];
    }
    break;
  case 8:
    iVar6 = FUN_0c0769ee(aiStack_3c,param_3,param_5,piVar3,2);
    uVar8 = *param_5;
    if ((-1 < (int)(uVar8 << 0x1d)) && (iVar6 - 1U < 0xc)) goto LAB_0c079508;
    break;
  case 0xc:
    iVar6 = FUN_0c0769ee(aiStack_3c,param_3,param_5,piVar3,2);
    uVar8 = *param_5;
    if ((-1 < (int)(uVar8 << 0x1d)) && (iVar6 < 0x3c)) {
      param_6[1] = iVar6;
      return aiStack_3c[0];
    }
    break;
  case 0x11:
    uStack_34 = uRam2c5e4225;
    uStack_30 = CONCAT31(uStack_30._1_3_,uRam2c5e4229);
    pbVar5 = (byte *)((int)&uStack_30 + 1);
    goto LAB_0c0796cc;
  case 0x12:
    iVar6 = FUN_0c0769ee(aiStack_3c,param_3,param_5,piVar3,2);
    uVar8 = *param_5;
    if ((-1 < (int)(uVar8 << 0x1d)) && (iVar6 < 0x3d)) {
      *param_6 = iVar6;
      return aiStack_3c[0];
    }
    break;
  case 0x13:
    puVar7 = (undefined4 *)0x2c6c1519;
LAB_0c0794da:
    uStack_34 = *puVar7;
    uStack_30 = puVar7[1];
    pbVar5 = (byte *)&uStack_2c;
LAB_0c0796cc:
    iVar6 = FUN_0c07904c(param_1,aiStack_3c[0],param_3,param_4,param_5,param_6,pbVar4,pbVar5);
    return iVar6;
  case 0x17:
    pcVar9 = *(code **)(param_1[2] + 0x18);
    goto LAB_0c079494;
  case 0x18:
    iVar6 = FUN_0c0769ee(aiStack_3c,param_3,param_5,piVar3,4);
    if ((int)(*param_5 << 0x1d) < 0) {
      return aiStack_3c[0];
    }
    param_6[5] = iVar6 + -0x76c;
    return aiStack_3c[0];
  case 0x22:
    pcVar9 = *(code **)(param_1[2] + 0xc);
LAB_0c079494:
    uVar12 = (*pcVar9)(param_1 + 2);
    pbVar4 = (byte *)((ulonglong)uVar12 >> 0x20);
    pbVar5 = (byte *)uVar12;
    bVar1 = *pbVar5;
    bVar11 = (bVar1 & 1) == 0;
    if (bVar11) {
      pbVar4 = pbVar5 + 1;
      bVar1 = bVar1 >> 1;
    }
    uVar8 = (uint)bVar1;
    if (!bVar11) {
      uVar8 = *(uint *)(pbVar5 + 4);
      pbVar4 = *(byte **)(pbVar5 + 8);
    }
    pbVar5 = pbVar4 + uVar8;
    goto LAB_0c0796cc;
  case 0x23:
  case 0x24:
    iVar6 = FUN_0c0769ee(aiStack_3c,param_3,param_5,piVar3,2);
    uVar8 = *param_5;
    if ((-1 < (int)(uVar8 << 0x1d)) && (iVar6 - 1U < 0x1f)) {
      param_6[3] = iVar6;
      return aiStack_3c[0];
    }
    break;
  case 0x29:
    iVar6 = FUN_0c0769ee(aiStack_3c,param_3,param_5,piVar3,3);
    uVar8 = *param_5;
    if ((-1 < (int)(uVar8 << 0x1d)) && (iVar6 < 0x16e)) {
      param_6[7] = iVar6;
      return aiStack_3c[0];
    }
    break;
  case 0x2c:
    iVar6 = FUN_0c0769ee(aiStack_3c,param_3,param_5,piVar3,2);
    uVar8 = *param_5;
    if ((-1 < (int)(uVar8 << 0x1d)) && (iVar6 + -1 < 0xc)) {
      param_6[4] = iVar6 + -1;
      return aiStack_3c[0];
    }
    break;
  case 0x2d:
  case 0x33:
    while( true ) {
      if ((aiStack_3c[0] != 0) && (iVar6 = FUN_0c0769d6(), iVar6 == -1)) {
        aiStack_3c[0] = 0;
      }
      bVar11 = aiStack_3c[0] == 0;
      if ((param_3 == 0) || (iVar6 = FUN_0c0769d6(param_3), iVar6 == -1)) {
        param_3 = 0;
      }
      if ((((param_3 == 0) == bVar11) ||
          (uVar8 = FUN_0c0769d6(aiStack_3c[0]), (int)(uVar8 << 0x18) < 0)) ||
         (-1 < *(int *)(piVar3[2] + (uVar8 & 0xff) * 4) << 0x1f)) break;
      FUN_0c0769ba(aiStack_3c[0]);
    }
    if ((aiStack_3c[0] != 0) && (iVar6 = FUN_0c0769d6(), iVar6 == -1)) {
      aiStack_3c[0] = 0;
    }
    bVar11 = aiStack_3c[0] == 0;
    if ((param_3 == 0) || (iVar6 = FUN_0c0769d6(param_3), iVar6 == -1)) {
      param_3 = 0;
    }
    bVar11 = (param_3 == 0) == bVar11;
LAB_0c079616:
    if (!bVar11) {
      return aiStack_3c[0];
    }
    uVar8 = *param_5 | 2;
    goto LAB_0c0797ce;
  case 0x2f:
    pbVar4 = (byte *)(**(code **)(param_1[2] + 8))(param_1 + 2);
    if ((int)((uint)*pbVar4 << 0x1f) < 0) {
      uVar8 = *(uint *)(pbVar4 + 4);
    }
    else {
      uVar8 = (uint)(*pbVar4 >> 1);
    }
    if ((int)((uint)pbVar4[0xc] << 0x1f) < 0) {
      uVar10 = *(uint *)(pbVar4 + 0x10);
    }
    else {
      uVar10 = (uint)(pbVar4[0xc] >> 1);
    }
    if (uVar10 + uVar8 != 0) {
      pbVar5 = (byte *)FUN_0c07762c(aiStack_3c,param_3,pbVar4,pbVar4 + 0x18,piVar3,param_5,0);
      if (pbVar4 == pbVar5) {
        if (param_6[2] != 0xc) {
          return aiStack_3c[0];
        }
        param_6[2] = 0;
        return aiStack_3c[0];
      }
      if ((int)pbVar5 - (int)pbVar4 != 0xc) {
        return aiStack_3c[0];
      }
      if (0xb < param_6[2]) {
        return aiStack_3c[0];
      }
      param_6[2] = param_6[2] + 0xc;
      return aiStack_3c[0];
    }
    goto LAB_0c079664;
  case 0x31:
    uStack_34 = uRam2c5e422b;
    uStack_30 = uRam2c5e422f;
    uStack_2c = uRam2c5e4233;
    uStack_2a = uRam2c5e4235;
    pbVar5 = abStack_29;
    goto LAB_0c0796cc;
  case 0x36:
    iVar6 = FUN_0c0769ee(aiStack_3c,param_3,param_5,piVar3,1);
    uVar8 = *param_5;
    if ((-1 < (int)(uVar8 << 0x1d)) && (iVar6 < 7)) {
      param_6[6] = iVar6;
      return aiStack_3c[0];
    }
    break;
  case 0x37:
    iVar6 = (**(code **)(*param_1 + 0x14))(param_1,aiStack_3c[0],param_3,param_4,param_5,param_6);
    return iVar6;
  case 0x38:
    FUN_0c45b24c(param_6 + 5,aiStack_3c,param_3,param_5,piVar3);
    return aiStack_3c[0];
  }
LAB_0c07952c:
  uVar8 = uVar8 | 4;
LAB_0c0797ce:
  *param_5 = uVar8;
  return aiStack_3c[0];
LAB_0c079664:
  uVar8 = *param_5;
  goto LAB_0c07952c;
}


