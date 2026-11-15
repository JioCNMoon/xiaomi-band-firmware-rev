// toJSON @ 0xc079b9c  (thumb)

int toJSON(int *param_1,int param_2,int param_3,int param_4,uint *param_5,int *param_6,byte param_7)

{
  int *piVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  undefined4 *puVar9;
  bool bVar10;
  int aiStack_5c [2];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte abStack_28 [4];
  
  *param_5 = 0;
  uStack_54 = *(undefined4 *)(param_4 + 0x1c);
  pbVar2 = (byte *)&uStack_54;
  aiStack_5c[0] = param_2;
  FUN_0c076d6a(uStack_54,0x200b7930);
  piVar1 = (int *)FUN_0c0735ec(pbVar2);
  FUN_0c06f082(pbVar2);
  if (param_7 == 0x25) {
    if ((aiStack_5c[0] != 0) && (iVar4 = FUN_unresolved(), iVar4 == -1)) {
      aiStack_5c[0] = 0;
    }
    bVar10 = aiStack_5c[0] == 0;
    if ((param_3 == 0) || (iVar4 = FUN_unresolved(param_3), iVar4 == -1)) {
      param_3 = 0;
    }
    if ((param_3 == 0) == bVar10) {
      uVar6 = *param_5 | 6;
      goto LAB_0c079fec;
    }
    uVar5 = FUN_unresolved(aiStack_5c[0]);
    iVar4 = (**(code **)(*piVar1 + 0x34))(piVar1,uVar5,0);
    if (iVar4 == 0x25) {
      FUN_0c076be0(aiStack_5c[0]);
      if ((aiStack_5c[0] != 0) && (iVar4 = FUN_unresolved(), iVar4 == -1)) {
        aiStack_5c[0] = 0;
      }
      bVar10 = aiStack_5c[0] == 0;
      if ((param_3 == 0) || (iVar4 = FUN_unresolved(param_3), iVar4 == -1)) {
        param_3 = 0;
      }
      bVar10 = (param_3 == 0) == bVar10;
      goto LAB_0c079e22;
    }
    goto LAB_0c079e76;
  }
  uVar6 = param_7 - 0x41;
  if (0x38 < (uVar6 & 0xff)) goto LAB_0c079e76;
  switch(uVar6) {
  case 0:
  case 0x20:
    toGMTString(param_1,param_6 + 6,aiStack_5c,param_3,param_5,piVar1);
    return aiStack_5c[0];
  case 1:
  case 0x21:
  case 0x27:
    toISOString(param_1,param_6 + 4,aiStack_5c,param_3,param_5,piVar1);
    return aiStack_5c[0];
  default:
    goto LAB_0c079e76;
  case 3:
    puVar9 = (undefined4 *)0x2c5e74c8;
    goto code_r0x0c079ce2;
  case 5:
    puVar9 = (undefined4 *)0x2c5e74e8;
    goto code_r0x0c079ce2;
  case 7:
    iVar4 = FUN_unresolved(aiStack_5c,param_3,param_5,piVar1,2);
    uVar6 = *param_5;
    if ((-1 < (int)(uVar6 << 0x1d)) && (iVar4 < 0x18)) {
code_r0x0c079d1a:
      param_6[2] = iVar4;
      return aiStack_5c[0];
    }
    break;
  case 8:
    iVar4 = FUN_unresolved(aiStack_5c,param_3,param_5,piVar1,2);
    uVar6 = *param_5;
    if ((-1 < (int)(uVar6 << 0x1d)) && (iVar4 - 1U < 0xc)) goto code_r0x0c079d1a;
    break;
  case 0xc:
    iVar4 = FUN_unresolved(aiStack_5c,param_3,param_5,piVar1,2);
    uVar6 = *param_5;
    if ((-1 < (int)(uVar6 << 0x1d)) && (iVar4 < 0x3c)) {
      param_6[1] = iVar4;
      return aiStack_5c[0];
    }
    break;
  case 0x11:
    uStack_54 = uRam2c5e7534;
    uStack_50 = uRam2c5e7538;
    uStack_4c = uRam2c5e753c;
    uStack_48 = uRam2c5e7540;
    uStack_44 = uRam2c5e7544;
    pbVar3 = (byte *)&uStack_40;
    goto code_r0x0c079ee4;
  case 0x12:
    iVar4 = FUN_unresolved(aiStack_5c,param_3,param_5,piVar1,2);
    uVar6 = *param_5;
    if ((-1 < (int)(uVar6 << 0x1d)) && (iVar4 < 0x3d)) {
      *param_6 = iVar4;
      return aiStack_5c[0];
    }
    break;
  case 0x13:
    puVar9 = (undefined4 *)0x2c5e74a8;
code_r0x0c079ce2:
    uStack_54 = *puVar9;
    uStack_50 = puVar9[1];
    uStack_4c = puVar9[2];
    uStack_48 = puVar9[3];
    uStack_44 = puVar9[4];
    uStack_40 = puVar9[5];
    uStack_3c = puVar9[6];
    uStack_38 = puVar9[7];
    pbVar3 = (byte *)&uStack_34;
code_r0x0c079ee4:
    iVar4 = setUTCMonth(param_1,aiStack_5c[0],param_3,param_4,param_5,param_6,pbVar2,pbVar3);
    return iVar4;
  case 0x17:
    pcVar8 = *(code **)(param_1[2] + 0x18);
    goto code_r0x0c079c9e;
  case 0x18:
    iVar4 = FUN_unresolved(aiStack_5c,param_3,param_5,piVar1,4);
    if ((int)(*param_5 << 0x1d) < 0) {
      return aiStack_5c[0];
    }
    param_6[5] = iVar4 + -0x76c;
    return aiStack_5c[0];
  case 0x22:
    pcVar8 = *(code **)(param_1[2] + 0xc);
code_r0x0c079c9e:
    pbVar3 = (byte *)(*pcVar8)(param_1 + 2);
    if ((int)((uint)*pbVar3 << 0x1f) < 0) {
      uVar6 = *(uint *)(pbVar3 + 4);
      pbVar2 = *(byte **)(pbVar3 + 8);
    }
    else {
      pbVar2 = pbVar3 + 4;
      uVar6 = (uint)(*pbVar3 >> 1);
    }
    pbVar3 = pbVar2 + uVar6 * 4;
    goto code_r0x0c079ee4;
  case 0x23:
  case 0x24:
    iVar4 = FUN_unresolved(aiStack_5c,param_3,param_5,piVar1,2);
    uVar6 = *param_5;
    if ((-1 < (int)(uVar6 << 0x1d)) && (iVar4 - 1U < 0x1f)) {
      param_6[3] = iVar4;
      return aiStack_5c[0];
    }
    break;
  case 0x29:
    iVar4 = FUN_unresolved(aiStack_5c,param_3,param_5,piVar1,3);
    uVar6 = *param_5;
    if ((-1 < (int)(uVar6 << 0x1d)) && (iVar4 < 0x16e)) {
      param_6[7] = iVar4;
      return aiStack_5c[0];
    }
    break;
  case 0x2c:
    iVar4 = FUN_unresolved(aiStack_5c,param_3,param_5,piVar1,2);
    uVar6 = *param_5;
    if ((-1 < (int)(uVar6 << 0x1d)) && (iVar4 + -1 < 0xc)) {
      param_6[4] = iVar4 + -1;
      return aiStack_5c[0];
    }
    break;
  case 0x2d:
  case 0x33:
    while( true ) {
      if ((aiStack_5c[0] != 0) && (iVar4 = FUN_unresolved(), iVar4 == -1)) {
        aiStack_5c[0] = 0;
      }
      bVar10 = aiStack_5c[0] == 0;
      if ((param_3 == 0) || (iVar4 = FUN_unresolved(param_3), iVar4 == -1)) {
        param_3 = 0;
      }
      if ((param_3 == 0) == bVar10) break;
      uVar5 = FUN_unresolved(aiStack_5c[0]);
      iVar4 = (**(code **)(*piVar1 + 0xc))(piVar1,1,uVar5);
      if (iVar4 == 0) break;
      FUN_0c076be0(aiStack_5c[0]);
    }
    if ((aiStack_5c[0] != 0) && (iVar4 = FUN_unresolved(), iVar4 == -1)) {
      aiStack_5c[0] = 0;
    }
    bVar10 = aiStack_5c[0] == 0;
    if ((param_3 == 0) || (iVar4 = FUN_unresolved(param_3), iVar4 == -1)) {
      param_3 = 0;
    }
    bVar10 = (param_3 == 0) == bVar10;
LAB_0c079e22:
    if (!bVar10) {
      return aiStack_5c[0];
    }
    uVar6 = *param_5 | 2;
    goto LAB_0c079fec;
  case 0x2f:
    pbVar2 = (byte *)(**(code **)(param_1[2] + 8))(param_1 + 2);
    if ((*pbVar2 & 1) == 0) {
      uVar6 = (uint)(*pbVar2 >> 1);
    }
    else {
      uVar6 = *(uint *)(pbVar2 + 4);
    }
    if ((int)((uint)pbVar2[0xc] << 0x1f) < 0) {
      uVar7 = *(uint *)(pbVar2 + 0x10);
    }
    else {
      uVar7 = (uint)(pbVar2[0xc] >> 1);
    }
    if (uVar7 + uVar6 != 0) {
      pbVar3 = (byte *)toUTCString(aiStack_5c,param_3,pbVar2,pbVar2 + 0x18,piVar1,param_5,0);
      if (pbVar2 == pbVar3) {
        if (param_6[2] != 0xc) {
          return aiStack_5c[0];
        }
        param_6[2] = 0;
        return aiStack_5c[0];
      }
      if ((int)pbVar3 - (int)pbVar2 != 0xc) {
        return aiStack_5c[0];
      }
      if (0xb < param_6[2]) {
        return aiStack_5c[0];
      }
      param_6[2] = param_6[2] + 0xc;
      return aiStack_5c[0];
    }
    goto LAB_0c079e76;
  case 0x31:
    uStack_54 = uRam2c5e7508;
    uStack_50 = uRam2c5e750c;
    uStack_4c = uRam2c5e7510;
    uStack_48 = uRam2c5e7514;
    uStack_44 = uRam2c5e7518;
    uStack_40 = uRam2c5e751c;
    uStack_3c = uRam2c5e7520;
    uStack_38 = uRam2c5e7524;
    uStack_34 = uRam2c5e7528;
    uStack_30 = uRam2c5e752c;
    uStack_2c = uRam2c5e7530;
    pbVar3 = abStack_28;
    goto code_r0x0c079ee4;
  case 0x36:
    iVar4 = FUN_unresolved(aiStack_5c,param_3,param_5,piVar1,1);
    uVar6 = *param_5;
    if ((-1 < (int)(uVar6 << 0x1d)) && (iVar4 < 7)) {
      param_6[6] = iVar4;
      return aiStack_5c[0];
    }
    break;
  case 0x37:
    iVar4 = (**(code **)(*param_1 + 0x14))(param_1,aiStack_5c[0],param_3,param_4,param_5,param_6);
    return iVar4;
  case 0x38:
    func_0x0c45b20c(param_6 + 5,aiStack_5c,param_3,param_5,piVar1);
    return aiStack_5c[0];
  }
LAB_0c079d3a:
  uVar6 = uVar6 | 4;
LAB_0c079fec:
  *param_5 = uVar6;
  return aiStack_5c[0];
LAB_0c079e76:
  uVar6 = *param_5;
  goto LAB_0c079d3a;
}


