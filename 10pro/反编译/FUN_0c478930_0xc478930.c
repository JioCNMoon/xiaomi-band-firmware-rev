// FUN_0c478930 @ 0xc478930  (thumb)

char FUN_0c478930(undefined4 *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  bool bVar13;
  undefined8 uStack_60;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  
  if ((param_1 != (undefined4 *)0x0) && (param_2 != 0)) {
    if (0 < (int)param_1[0xb]) {
      uStack_60 = FUN_0c131664(0);
      FUN_0c1349ac(&uStack_60,&uStack_54);
      if (iStack_3c == 0) {
        uVar6 = 6;
      }
      else {
        uVar6 = iStack_3c - 1;
      }
      iVar8 = iStack_50 + iStack_4c * 0x3c;
      puVar7 = (undefined4 *)param_1[0xd];
      if (param_1 + 0xc == puVar7) {
        cVar4 = '\0';
      }
      else {
        iVar10 = 0;
        cVar4 = '\0';
        puVar11 = (undefined4 *)puVar7[1];
        do {
          puVar3 = puVar11;
          puVar11 = puVar7 + -0xf;
          iVar10 = iVar10 + 1;
          FUN_0c130d20(6,0x2cba2e4c,0x2cba48a8,0x2cd22dbc,iVar10,param_1[0xb]);
          if ((int)param_1[0xb] < iVar10) {
            FUN_0c130d20(3,0x2cba2e74,0x2cba48a8,0x2cd22dbc,iVar10,param_1[0xb],*param_1,param_1[1],
                         param_1[6],param_1[7],param_1[2],param_1[3],*(undefined1 *)(param_1 + 4),
                         *(undefined1 *)(param_1 + 8),param_1[9]);
            return '\0';
          }
          cVar1 = *(char *)(puVar7 + -0xd);
          if (cVar1 != '\0') {
            if (param_1[3] == iVar8 >> 0x1f && param_1[2] == iVar8) {
              uVar9 = puVar7[-7];
              iVar5 = puVar7[-6];
              if (((int)((iVar5 - uStack_60._4_4_) - (uint)(uVar9 < (uint)uStack_60)) < 0 ==
                   (SBORROW4(iVar5,uStack_60._4_4_) !=
                   SBORROW4(iVar5 - uStack_60._4_4_,(uint)(uVar9 < (uint)uStack_60)))) ||
                 (iVar12 = iVar5 + (uint)(0xffffffe2 < uVar9),
                 bVar13 = uVar9 + 0x1d < (uint)uStack_60,
                 (int)((iVar12 - uStack_60._4_4_) - (uint)bVar13) < 0 !=
                 (SBORROW4(iVar12,uStack_60._4_4_) !=
                 SBORROW4(iVar12 - uStack_60._4_4_,(uint)bVar13)))) goto LAB_0c4789b0;
              FUN_0c130d20(4,0x2cba2f08,0x2cba48a8,0x2cd22dbc,iStack_4c,iStack_50,uStack_60,
                           puVar7[-0xe],*puVar11,uVar9,iVar5);
              bVar2 = *(byte *)(param_1 + 10);
            }
            else {
LAB_0c4789b0:
              bVar2 = *(byte *)(param_1 + 10);
            }
            if (bVar2 - 1 < 2) {
              iVar5 = FUN_0c980b94(&uStack_54);
              FUN_0c130d20(6,0x2cba2f4c,0x2cba48a8,0x2cd22dbc,iVar5,uStack_40,uStack_44,uStack_48,
                           iStack_4c,iStack_50,uStack_54,iStack_3c,*(undefined1 *)(param_1 + 10));
              if (*(char *)(param_1 + 10) == '\x01') {
                if (iVar5 != 0) goto LAB_0c478abe;
              }
              else if ((*(char *)(param_1 + 10) == '\x02') && (iVar5 == 0)) {
LAB_0c478abe:
                func_0x0c4c89d0(param_2,puVar11,0x38);
                return cVar1;
              }
            }
            if ((puVar7[-10] == 0) || ((puVar7[-10] & 1 << (uVar6 & 0xff)) != 0)) {
              func_0x0c4c89d0(param_2,puVar11,0x38);
              cVar4 = cVar1;
            }
          }
          puVar11 = (undefined4 *)puVar3[1];
          puVar7 = puVar3;
        } while (param_1 + 0xc != puVar3);
      }
      FUN_0c130d20(6,0x2cb8e950,0x2cba48a8,0x2cd22dbc);
      return cVar4;
    }
    FUN_0c130d20(3,0x2cba2dcc,0x2cba48a8,0x2cd22dbc,*param_1,param_1[1],param_1[6],param_1[7],
                 param_1[2],param_1[3],*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 8),
                 param_1[9],param_1[0xb]);
  }
  return '\0';
}


