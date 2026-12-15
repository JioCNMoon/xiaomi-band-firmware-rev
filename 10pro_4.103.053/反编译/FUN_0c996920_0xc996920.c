// FUN_0c996920 @ 0xc996920  (thumb)

int FUN_0c996920(int param_1,undefined1 *param_2,int param_3,undefined2 *param_4)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbStack_48;
  ushort uStack_40;
  ushort uStack_3e;
  ushort uStack_3c;
  undefined1 auStack_3a [2];
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined4 uStack_2a;
  
  pbVar10 = *(byte **)(param_3 + 4);
  uStack_34 = uRam2ce11e90;
  uStack_30 = uRam2ce11e94;
  bVar1 = pbVar10[5];
  iStack_38 = 0;
  uStack_40 = 0;
  uStack_3e = 0;
  uStack_2c = (undefined2)uRam2ce11e98;
  if (bVar1 == 0x7f) {
    if (pbVar10[6] == 0x21) {
      pbVar5 = pbVar10 + 5;
      iVar7 = FUN_0c996e3c(pbVar5,*(undefined2 *)(param_3 + 2),0x42,&uStack_40,&uStack_3e);
      if ((((iVar7 != 0) ||
           (iVar7 = FUN_0c99d08c(pbVar5 + uStack_40,0x2011e240,uStack_3e), iVar7 != 0)) ||
          (iVar7 = FUN_0c996e3c(pbVar5,*(undefined2 *)(param_3 + 2),0x45,&uStack_40,&uStack_3e),
          iVar7 != 0)) ||
         (iVar7 = FUN_0c99d08c(pbVar5 + uStack_40,0x2011e234,uStack_3e), iVar7 != 0)) {
        FUN_0c996e3c(pbVar5,*(undefined2 *)(param_3 + 2),0x7f21,&uStack_40,&uStack_3e);
        puVar3 = *(undefined1 **)(param_4 + 2);
        goto LAB_0c99697a;
      }
      puVar8 = &uStack_34;
      do {
        iVar7 = FUN_0c996e3c(pbVar5,*(undefined2 *)(param_3 + 2),*(undefined2 *)puVar8,&uStack_3c,
                             auStack_3a);
        if (&uStack_2a == (undefined4 *)((int)puVar8 + 2)) {
          FUN_0c996e3c(pbVar5,*(undefined2 *)(param_3 + 2),0x7f21,&uStack_40,&uStack_3e);
          uVar9 = (uint)*(ushort *)(param_3 + 2);
          if ((uint)uStack_3e + (uint)uStack_40 != uVar9) goto LAB_0c9969a6;
          if (iVar7 != 0) goto LAB_0c996a80;
          if (0xff < uVar9) {
            uVar9 = uStack_3c - 3 & 0xffff;
          }
          bVar1 = *(byte *)(param_3 + 10);
          pbVar10[1] = 0xa0;
          *pbVar10 = bVar1 | 0x80;
          pbVar10[2] = 1;
          pbVar10[3] = 0;
          pbStack_48 = pbVar5;
          if (*(short *)(param_3 + 2) != 0) goto LAB_0c996af2;
          goto LAB_0c996a84;
        }
        puVar8 = (undefined4 *)((int)puVar8 + 2);
      } while (iVar7 == 0);
      FUN_0c996e3c(pbVar5,*(undefined2 *)(param_3 + 2),0x7f21,&uStack_40,&uStack_3e);
      if ((uint)uStack_3e + (uint)uStack_40 == (uint)*(ushort *)(param_3 + 2)) {
LAB_0c996a80:
        if (iVar7 != 3) {
LAB_0c996a84:
          *param_4 = (short)iStack_38;
          goto LAB_0c996990;
        }
      }
    }
LAB_0c9969a6:
    puVar3 = *(undefined1 **)(param_4 + 2);
LAB_0c99697a:
    iStack_38._0_2_ = 2;
    *puVar3 = 0x69;
    *(undefined1 *)(*(int *)(param_4 + 2) + 1) = 0x87;
LAB_0c996986:
    iVar7 = 3;
    *param_4 = (undefined2)iStack_38;
    *param_2 = 8;
  }
  else {
    if (bVar1 == 0x60) {
      uVar4 = 0;
    }
    else {
      puVar3 = *(undefined1 **)(param_4 + 2);
      if ((bVar1 != 0x40) || (sRam2011e230 != 0x6320)) goto LAB_0c99697a;
      *puVar3 = 0x90;
      uVar4 = 2;
      *(undefined1 *)(*(int *)(param_4 + 2) + 1) = 0;
    }
    iVar7 = 0xe5;
    *param_4 = uVar4;
  }
LAB_0c996990:
  uRam200ec184 = (char)iVar7;
  return iVar7;
  while( true ) {
    if ((*(char *)(*(int *)(param_4 + 2) + iStack_38 + -2) != -0x70) ||
       (*(char *)(*(int *)(param_4 + 2) + iStack_38 + -1) != '\0')) goto LAB_0c996b26;
    FUN_0ca4ef40(7,0,0x2ccf1f78);
    uVar6 = *(ushort *)(param_3 + 2) - uVar9;
    pbStack_48 = pbStack_48 + uVar9;
    uVar9 = uVar6 & 0xffff;
    *(short *)(param_3 + 2) = (short)uVar6;
    pbVar10[2] = 0;
    FUN_0c99d070(pbVar5,pbStack_48,uVar9);
    if (*(short *)(param_3 + 2) == 0) break;
LAB_0c996af2:
    pbVar10[4] = (byte)uVar9;
    iVar2 = (**(code **)(param_1 + 8))
                      (pbVar10,uVar9 + 5,*(undefined4 *)(param_4 + 2),*param_4,&iStack_38,120000);
    if ((iVar2 != 1) && (iStack_38 == 0)) {
      FUN_0ca4ef40(3,0,0x2ccf1ef4,0x2ce11e38,3);
LAB_0c996b26:
      *(short *)(param_3 + 2) = *(short *)(param_3 + 2) - (short)uVar9;
      pbVar10[2] = 0;
      FUN_0c99d070(pbVar5,pbStack_48 + uVar9);
      goto LAB_0c996986;
    }
  }
  *param_4 = (short)iStack_38;
  goto LAB_0c996990;
}


