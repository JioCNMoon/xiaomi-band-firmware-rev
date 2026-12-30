// FUN_0c84bca4 @ 0xc84bca4  (thumb)

byte * FUN_0c84bca4(int param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  byte *unaff_r11;
  bool bVar10;
  int iStack_30;
  int aiStack_2c [2];
  
  if (param_3 != param_2) {
    pbVar1 = param_2;
    if (*param_2 == 0x5e) {
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar3 == (undefined4 *)0x0) {
        iVar8 = *(int *)(param_1 + 0x24);
      }
      else {
        uVar6 = (uint)*(ushort *)(param_1 + 0xc);
        iVar8 = *(int *)(param_1 + 0x24);
        bVar10 = (*(ushort *)(param_1 + 0xc) & 0x1f0) != 0;
        if (bVar10) {
          uVar6 = 0;
        }
        uVar9 = *(undefined4 *)(iVar8 + 4);
        if (!bVar10) {
          uVar6 = (uVar6 << 0x15) >> 0x1f;
        }
        *puVar3 = 0x2cd00758;
        puVar3[1] = uVar9;
        *(char *)(puVar3 + 2) = (char)uVar6;
      }
      *(undefined4 **)(iVar8 + 4) = puVar3;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      pbVar1 = param_2 + 1;
      if (param_2 + 1 == param_3) {
        return param_3;
      }
    }
    while (param_2 = pbVar1, param_3 != param_2) {
      uVar9 = *(undefined4 *)(param_1 + 0x24);
      iVar8 = *(int *)(param_1 + 0x10);
      pbVar1 = (byte *)FUN_0c84bb04(param_1,param_2,param_3);
      if (param_2 == pbVar1) goto LAB_0c84bd64;
      if (param_3 != pbVar1) {
        unaff_r11 = pbVar1 + 1;
        iVar8 = iVar8 + 1;
        pbVar5 = (byte *)(*(int *)(param_1 + 0x10) + 1);
        pbVar7 = pbVar5;
        pbVar2 = unaff_r11;
        if (*pbVar1 == 0x2a) goto LAB_0c84bd6e;
        if (((param_3 != unaff_r11) && (*pbVar1 == 0x5c)) && (pbVar1[1] == 0x7b)) {
          iStack_30 = 0;
          pbVar2 = (byte *)FUN_0c847f70(pbVar1 + 2,param_3,&iStack_30);
          if (pbVar1 + 2 == pbVar2) goto LAB_0c84bd6a;
          if (param_3 == pbVar2) goto LAB_0c84bd6a;
          if (*pbVar2 == 0x2c) {
            aiStack_2c[0] = -1;
            pbVar2 = (byte *)FUN_0c847f70(pbVar2 + 1,param_3,aiStack_2c);
            if (param_3 == pbVar2) goto LAB_0c84bd6a;
            if (param_3 == pbVar2 + 1) goto LAB_0c84bd6a;
            pbVar7 = pbVar5;
            if (*pbVar2 != 0x5c) goto LAB_0c84bd6a;
            if (pbVar2[1] != 0x7d) goto LAB_0c84bd6a;
            pbVar2 = pbVar2 + 2;
            if ((aiStack_2c[0] != -1) && (aiStack_2c[0] < iStack_30)) goto LAB_0c84bd6a;
            FUN_0c30d394(param_1,iStack_30,aiStack_2c[0],uVar9,iVar8,pbVar5,1);
          }
          else {
            if (param_3 == pbVar2 + 1) goto LAB_0c84bd6a;
            if (*pbVar2 != 0x5c) goto LAB_0c84bd6a;
            if (pbVar2[1] != 0x7d) goto LAB_0c84bd6a;
            pbVar2 = pbVar2 + 2;
            FUN_0c30d394(param_1,iStack_30,iStack_30,uVar9,iVar8,pbVar5,1);
          }
          while (pbVar1 = pbVar2, param_2 == pbVar2) {
LAB_0c84bd64:
            pbVar7 = param_2 + 1;
            if ((param_3 == param_2 + 1) &&
               (pbVar7 = (byte *)(uint)*param_2, (byte *)(uint)*param_2 == (byte *)0x24)) {
              puVar3 = (undefined4 *)FUN_0c689664(0xc);
              if (puVar3 == (undefined4 *)0x0) {
                iVar8 = *(int *)(param_1 + 0x24);
              }
              else {
                iVar8 = *(int *)(param_1 + 0x24);
                if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
                  bVar4 = (byte)(((uint)*(ushort *)(param_1 + 0xc) << 0x15) >> 0x1f);
                }
                else {
                  bVar4 = 0;
                }
                uVar9 = *(undefined4 *)(iVar8 + 4);
                *(byte *)(puVar3 + 2) = bVar4;
                puVar3[1] = uVar9;
                *puVar3 = 0x2cd00770;
              }
              *(undefined4 **)(iVar8 + 4) = puVar3;
              *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
              return param_3;
            }
LAB_0c84bd6a:
            pbVar2 = unaff_r11;
            heapcheck();
LAB_0c84bd6e:
            FUN_0c30d394(param_1,0,0xffffffff,uVar9,iVar8,pbVar7,1);
            unaff_r11 = pbVar2;
          }
        }
      }
    }
  }
  return param_2;
}


