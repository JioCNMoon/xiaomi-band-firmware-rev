// FUN_0c86388c @ 0xc86388c  (thumb)

undefined4 FUN_0c86388c(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  uint uStack_28;
  undefined1 auStack_24 [12];
  
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar7 = *(uint *)(param_1 + 4);
    if (uVar7 == 0) {
      return 0;
    }
    if (uVar7 == 5) {
LAB_0c863978:
      iVar2 = FUN_0c15da8c(param_1,0,0xffffffff,0x2cb2d048,5);
      if (iVar2 == 0) {
        return 0;
      }
      if (-1 < (int)((uint)*param_1 << 0x1f)) goto LAB_0c86392e;
      uVar7 = *(uint *)(param_1 + 4);
    }
    pbVar10 = *(byte **)(param_1 + 8);
    if ((int)uVar7 < 4) goto LAB_0c8638ae;
  }
  else {
    bVar1 = *param_1 >> 1;
    if (bVar1 == 0) {
      return 0;
    }
    if (bVar1 == 5) goto LAB_0c863978;
LAB_0c86392e:
    pbVar10 = param_1 + 1;
    uVar7 = (uint)(*param_1 >> 1);
    if (uVar7 < 4) goto LAB_0c8638ae;
  }
  pbVar9 = pbVar10 + uVar7;
  pbVar8 = pbVar10;
  while (pbVar6 = (byte *)func_0x0c4c8538(pbVar8,0x68,uVar7 - 3), pbVar6 != (byte *)0x0) {
    pbVar8 = pbVar6 + 1;
    if ((((*pbVar6 == 0x68) && (pbVar6[1] == 0x74)) && (pbVar6[2] == 0x74)) && (pbVar6[3] == 0x70))
    {
      if ((pbVar9 != pbVar6) && (pbVar10 == pbVar6)) goto LAB_0c863922;
      break;
    }
    uVar7 = (int)pbVar9 - (int)pbVar8;
    if ((int)uVar7 < 4) break;
  }
LAB_0c8638ae:
  iVar2 = func_0x0c4c7b90(pbVar10,auStack_24);
  if (iVar2 == 1) {
    uVar5 = 3;
  }
  else {
    if ((int)((uint)*param_1 << 0x1f) < 0) {
      pbVar10 = *(byte **)(param_1 + 8);
    }
    else {
      pbVar10 = param_1 + 1;
    }
    iVar2 = aKz(pbVar10,0x2cb87218);
    if (iVar2 == 0) {
      if ((int)((uint)*param_1 << 0x1f) < 0) {
        param_1 = *(byte **)(param_1 + 8);
      }
      else {
        param_1 = param_1 + 1;
      }
      puVar4 = (undefined4 *)FUN_0c1245bc();
      uVar5 = FUN_0c1306fc(*puVar4);
      FUN_0c9089b4(2,0x2cca5b34,0x2cca5b18,param_1,uVar5);
    }
    else {
      uStack_28 = 0;
      iVar3 = FUN_0c12afd0(&uStack_28,4,1,iVar2);
      if (iVar3 == 1) {
        FUN_0c12aea0(iVar2);
        uVar11 = uStack_28 >> 8 & 0xff;
        uVar7 = uStack_28 >> 0x10 & 0xff;
        if ((((uStack_28 & 0xff) == 0x47) && (uVar11 == 0x49)) && (uVar7 == 0x46)) {
          return 5;
        }
        if ((int)((uint)*param_1 << 0x1f) < 0) {
          param_1 = *(byte **)(param_1 + 8);
        }
        else {
          param_1 = param_1 + 1;
        }
        FUN_0c9089b4(2,0x2cca5b34,0x2cca5b64,param_1,uStack_28 & 0xff,uVar11,uVar7,uStack_28 >> 0x18
                    );
      }
      else {
        if ((int)((uint)*param_1 << 0x1f) < 0) {
          param_1 = *(byte **)(param_1 + 8);
        }
        else {
          param_1 = param_1 + 1;
        }
        puVar4 = (undefined4 *)FUN_0c1245bc();
        uVar5 = FUN_0c1306fc(*puVar4);
        FUN_0c9089b4(2,0x2cca5b34,0x2cca5b44,param_1,iVar3,uVar5);
        FUN_0c12aea0(iVar2);
      }
    }
LAB_0c863922:
    uVar5 = 8;
  }
  return uVar5;
}


