// FUN_0c84bb04 @ 0xc84bb04  (thumb)

byte * FUN_0c84bb04(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (param_2 != param_3) {
    pbVar6 = param_2 + 1;
    uVar5 = (uint)*param_2;
    if ((((pbVar6 != param_3) || (uVar5 != 0x24)) && (uVar5 != 0x2e)) && (1 < uVar5 - 0x5b)) {
      FUN_0c30dcd4(param_1);
      return pbVar6;
    }
    if ((pbVar6 == param_3) || (uVar5 != 0x5c)) {
      if (uVar5 == 0x2e) {
        puVar4 = (undefined4 *)FUN_0c689664(8);
        iVar2 = *(int *)(param_1 + 0x24);
        if (puVar4 != (undefined4 *)0x0) {
          uVar8 = *(undefined4 *)(iVar2 + 4);
          *puVar4 = 0x2cd00830;
          puVar4[1] = uVar8;
        }
        *(undefined4 **)(iVar2 + 4) = puVar4;
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
        goto LAB_0c84bb5a;
      }
    }
    else {
      bVar1 = param_2[1];
      if (bVar1 < 0x2f) {
        if ((0x23 < bVar1) && ((int)((0x441U >> (uint)(byte)(bVar1 - 0x24)) << 0x1f) < 0))
        goto LAB_0c84bc6e;
      }
      else if (bVar1 < 0x5d) {
        if (0x5a < bVar1) {
LAB_0c84bc6e:
          FUN_0c30dcd4(param_1);
          return param_2 + 2;
        }
      }
      else if (bVar1 == 0x5e) goto LAB_0c84bc6e;
    }
  }
  pbVar6 = (byte *)FUN_0c84b718(param_1,param_2,param_3);
LAB_0c84bb5a:
  if ((((pbVar6 != param_2) || (pbVar6 == param_3)) || (param_3 == pbVar6 + 1)) || (*pbVar6 != 0x5c)
     ) {
    return pbVar6;
  }
  if (pbVar6[1] == 0x28) {
    pbVar6 = pbVar6 + 2;
    if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e)) goto LAB_0c84bbfe;
    while( true ) {
      uVar8 = *(undefined4 *)(param_1 + 0x10);
      pbVar3 = pbVar6;
      do {
        pbVar6 = pbVar3;
        if (pbVar6 == param_3) goto LAB_0c84bbfa;
        uVar9 = *(undefined4 *)(param_1 + 0x24);
        iVar2 = *(int *)(param_1 + 0x10);
        pbVar3 = (byte *)FUN_0c84bb04(param_1,pbVar6,param_3);
      } while ((pbVar6 != pbVar3) &&
              (pbVar3 = (byte *)FUN_0c8490b0(param_1,pbVar3,param_3,uVar9,iVar2 + 1,
                                             *(int *)(param_1 + 0x10) + 1), pbVar6 != pbVar3));
      if ((param_3 != pbVar6 + 1) && ((*pbVar6 == 0x5c && (pbVar6[1] == 0x29)))) break;
LAB_0c84bbfa:
      heapcheck();
LAB_0c84bbfe:
      puVar4 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar4 == (undefined4 *)0x0) {
        iVar2 = *(int *)(param_1 + 0x24);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x24);
        iVar7 = *(int *)(param_1 + 0x10) + 1;
        *(int *)(param_1 + 0x10) = iVar7;
        puVar4[1] = *(undefined4 *)(iVar2 + 4);
        puVar4[2] = iVar7;
        *puVar4 = 0x2cd00788;
      }
      *(undefined4 **)(iVar2 + 4) = puVar4;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    }
    if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e)) {
      puVar4 = (undefined4 *)FUN_0c689664(0xc);
      iVar2 = *(int *)(param_1 + 0x24);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = *(undefined4 *)(iVar2 + 4);
        puVar4[2] = uVar8;
        *puVar4 = 0x2cd007a0;
      }
      *(undefined4 **)(iVar2 + 4) = puVar4;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    }
  }
  else {
    iVar2 = FUN_0c849758(param_1);
    if (iVar2 == 0) {
      return pbVar6;
    }
  }
  return pbVar6 + 2;
}


