// FUN_0c3e461c @ 0xc3e461c  (thumb)

undefined4 FUN_0c3e461c(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uStack_38;
  int iStack_34;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [16];
  
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar4 = *(uint *)(param_1 + 4);
    if (uVar4 == 0) {
      return 0;
    }
    if (uVar4 == 5) {
LAB_0c3e4708:
      iVar2 = FUN_0c9c2e88(param_1,0,0xffffffff,0x2cbe8eb8,5);
      if (iVar2 == 0) {
        return 0;
      }
      if (-1 < (int)((uint)*param_1 << 0x1f)) goto LAB_0c3e46be;
      uVar4 = *(uint *)(param_1 + 4);
    }
    pbVar7 = *(byte **)(param_1 + 8);
    if ((int)uVar4 < 4) goto LAB_0c3e463a;
  }
  else {
    bVar1 = *param_1 >> 1;
    if (bVar1 == 0) {
      return 0;
    }
    if (bVar1 == 5) goto LAB_0c3e4708;
LAB_0c3e46be:
    pbVar7 = param_1 + 1;
    uVar4 = (uint)(*param_1 >> 1);
    if (uVar4 < 4) goto LAB_0c3e463a;
  }
  pbVar6 = pbVar7 + uVar4;
  pbVar5 = pbVar7;
  while (pbVar3 = (byte *)func_0x0c596668(pbVar5,0x68,uVar4 - 3), pbVar3 != (byte *)0x0) {
    pbVar5 = pbVar3 + 1;
    if ((((*pbVar3 == 0x68) && (pbVar3[1] == 0x74)) && (pbVar3[2] == 0x74)) && (pbVar3[3] == 0x70))
    {
      if ((pbVar6 != pbVar3) && (pbVar7 == pbVar3)) {
        return 8;
      }
      break;
    }
    uVar4 = (int)pbVar6 - (int)pbVar5;
    if ((int)uVar4 < 4) break;
  }
LAB_0c3e463a:
  iVar2 = func_0x0c596000(pbVar7,auStack_30);
  if (iVar2 == 1) {
    return 3;
  }
  uStack_38 = 0;
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    pbVar7 = *(byte **)(param_1 + 8);
  }
  else {
    pbVar7 = param_1 + 1;
  }
  iStack_34 = func_0x0c596ad0(auStack_24,pbVar7,2);
  if (iStack_34 == 0) {
    iVar2 = func_0x0c596450(auStack_24,&uStack_38,4,&iStack_34);
    func_0x0c597258(auStack_24);
    if (iVar2 == 0) {
      uVar8 = uStack_38 >> 8 & 0xff;
      uVar4 = uStack_38 >> 0x10 & 0xff;
      if ((((uStack_38 & 0xff) == 0x47) && (uVar8 == 0x49)) && (uVar4 == 0x46)) {
        return 5;
      }
      if ((int)((uint)*param_1 << 0x1f) < 0) {
        param_1 = *(byte **)(param_1 + 8);
      }
      else {
        param_1 = param_1 + 1;
      }
      FUN_0c45f594(2,0x2cc1b734,0x2cc1b75c,param_1,uStack_38 & 0xff,uVar8,uVar4,uStack_38 >> 0x18);
    }
    else {
      if ((int)((uint)*param_1 << 0x1f) < 0) {
        param_1 = *(byte **)(param_1 + 8);
      }
      else {
        param_1 = param_1 + 1;
      }
      FUN_0c45f594(2,0x2cc1b734,0x2cc1b744,param_1);
    }
  }
  else {
    if ((int)((uint)*param_1 << 0x1f) < 0) {
      param_1 = *(byte **)(param_1 + 8);
    }
    else {
      param_1 = param_1 + 1;
    }
    FUN_0c45f594(2,0x2cc1b734,0x2cc1b714,param_1);
  }
  return 8;
}


