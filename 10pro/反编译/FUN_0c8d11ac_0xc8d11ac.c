// FUN_0c8d11ac @ 0xc8d11ac  (thumb)

int FUN_0c8d11ac(int param_1)

{
  byte *pbVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  byte *pbStack_2c;
  undefined *puStack_28;
  int iStack_24;
  
  pbVar8 = *(byte **)(param_1 + 0x254);
  if (pbVar8 == (byte *)0x0) {
    return 0;
  }
  if ((int)((uint)*pbVar8 << 0x1f) < 0) {
    uVar4 = *(uint *)(pbVar8 + 4);
    pbVar11 = *(byte **)(pbVar8 + 8);
  }
  else {
    uVar4 = (uint)(*pbVar8 >> 1);
    pbVar11 = pbVar8 + 1;
  }
  if (3 < (int)uVar4) {
    pbVar6 = pbVar11 + uVar4;
    pbVar5 = pbVar11;
    while (pbVar1 = (byte *)func_0x0ca011a0(pbVar5,0x68,uVar4 - 3), pbVar1 != (byte *)0x0) {
      pbVar5 = pbVar1 + 1;
      if ((((*pbVar1 == 0x68) && (pbVar1[1] == 0x74)) && (pbVar1[2] == 0x74)) && (pbVar1[3] == 0x70)
         ) {
        if ((pbVar6 != pbVar1) && (pbVar11 == pbVar1)) {
          uVar7 = *(undefined4 *)(param_1 + 4);
          uStack_40 = 0;
          FUN_0c978f2c(uVar7,&uStack_30);
          pbStack_2c = *(byte **)(param_1 + 0x254);
          if ((int)((uint)*pbStack_2c << 0x1f) < 0) {
            pbStack_2c = *(byte **)(pbStack_2c + 8);
          }
          else {
            pbStack_2c = pbStack_2c + 1;
          }
          puStack_28 = &UNK_0c991b39;
          uStack_30 = &uStack_40;
          iStack_24 = param_1;
          func_0x0ca00be0();
          uVar7 = FUN_0c978f38(uVar7,&uStack_30,*(int *)(param_1 + 0x254) + 0x48);
          switch(uVar7) {
          case 0:
            FUN_0c9089b4(2,0x2cca6e44,0x2cca6e28);
            return 0;
          case 1:
          case 3:
            break;
          case 2:
            return 0;
          default:
            FUN_0c9089b4(2,0x2cca6e44,0x2cca6e54,uVar7);
          }
          uVar7 = uStack_40;
          iVar9 = *(int *)(param_1 + 0x254);
          iVar12 = *(int *)(iVar9 + 0x44);
          if (iVar12 == 0) {
            return 0;
          }
          uVar4 = func_0x0ca00c88(uStack_40);
          if (uVar4 < 0xb) {
            uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uVar4 << 1));
            iVar3 = (int)&uStack_3c + 1;
            if (uVar4 != 0) goto LAB_0c8d137c;
          }
          else {
            uVar10 = uVar4 + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c689664(uVar10);
            uStack_3c = uVar10 | 1;
            uStack_38 = uVar4;
            iStack_34 = iVar3;
LAB_0c8d137c:
            iVar3 = func_0x0ca00680(iVar3,uVar7,uVar4);
            iVar9 = *(int *)(param_1 + 0x254);
          }
          *(undefined1 *)(iVar3 + uVar4) = 0;
          iVar9 = FUN_0c863cd0(iVar12,&uStack_3c,iVar9 + 0x40);
          if ((int)(uStack_3c << 0x1f) < 0) {
            FUN_0c688864(iStack_34,uStack_3c & 0xfffffffe);
          }
          goto LAB_0c8d129c;
        }
        break;
      }
      uVar4 = (int)pbVar6 - (int)pbVar5;
      if ((int)uVar4 < 4) break;
    }
  }
  iVar9 = *(int *)(pbVar8 + 0x44);
  if (iVar9 == 0) {
    return 0;
  }
  pbVar5 = (byte *)func_0x0ca00c88(pbVar11);
  if (pbVar5 < (byte *)0xb) {
    uStack_30 = (undefined4 *)CONCAT31(uStack_30._1_3_,(char)((int)pbVar5 << 1));
    puVar2 = (undefined *)((int)&uStack_30 + 1);
    if (pbVar5 == (byte *)0x0) goto LAB_0c8d127e;
  }
  else {
    puVar2 = (undefined *)FUN_0c689664((uint)(pbVar5 + 0x10) & 0xfffffff0);
    uStack_30 = (undefined4 *)((uint)(pbVar5 + 0x10) & 0xfffffff0 | 1);
    pbStack_2c = pbVar5;
    puStack_28 = puVar2;
  }
  puVar2 = (undefined *)func_0x0ca00680(puVar2,pbVar11,pbVar5);
  pbVar8 = *(byte **)(param_1 + 0x254);
LAB_0c8d127e:
  pbVar5[(int)puVar2] = 0;
  iVar9 = FUN_0c863cd0(iVar9,&uStack_30,pbVar8 + 0x40);
  if ((int)uStack_30 << 0x1f < 0) {
    FUN_0c688864(puStack_28,(uint)uStack_30 & 0xfffffffe);
  }
LAB_0c8d129c:
  if (iVar9 == 0) {
    FUN_0c863ca0(*(undefined4 *)(*(int *)(param_1 + 0x254) + 0x44));
    return 0;
  }
  return iVar9;
}


