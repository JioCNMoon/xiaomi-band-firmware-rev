// FUN_0c65bd14 @ 0xc65bd14  (thumb)

int FUN_0c65bd14(int param_1,undefined1 *param_2,int param_3,undefined2 *param_4)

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
  uStack_34 = uRam2cd4fe38;
  uStack_30 = uRam2cd4fe3c;
  bVar1 = pbVar10[5];
  iStack_38 = 0;
  uStack_40 = 0;
  uStack_3e = 0;
  uStack_2c = (undefined2)uRam2cd4fe40;
  if (bVar1 == 0x7f) {
    if (pbVar10[6] == 0x21) {
      pbVar5 = pbVar10 + 5;
      iVar7 = FUN_0c65c208(pbVar5,*(undefined2 *)(param_3 + 2),0x42,&uStack_40,&uStack_3e);
      if ((((iVar7 != 0) ||
           (iVar7 = FUN_0c660cbc(pbVar5 + uStack_40,0x2012774c,uStack_3e), iVar7 != 0)) ||
          (iVar7 = FUN_0c65c208(pbVar5,*(undefined2 *)(param_3 + 2),0x45,&uStack_40,&uStack_3e),
          iVar7 != 0)) ||
         (iVar7 = FUN_0c660cbc(pbVar5 + uStack_40,0x20127740,uStack_3e), iVar7 != 0)) {
        FUN_0c65c208(pbVar5,*(undefined2 *)(param_3 + 2),0x7f21,&uStack_40,&uStack_3e);
        puVar3 = *(undefined1 **)(param_4 + 2);
        goto LAB_0c65bd6e;
      }
      puVar8 = &uStack_34;
      do {
        iVar7 = FUN_0c65c208(pbVar5,*(undefined2 *)(param_3 + 2),*(undefined2 *)puVar8,&uStack_3c,
                             auStack_3a);
        if (&uStack_2a == (undefined4 *)((int)puVar8 + 2)) {
          FUN_0c65c208(pbVar5,*(undefined2 *)(param_3 + 2),0x7f21,&uStack_40,&uStack_3e);
          uVar9 = (uint)*(ushort *)(param_3 + 2);
          if ((uint)uStack_3e + (uint)uStack_40 != uVar9) goto LAB_0c65bd9a;
          if (iVar7 != 0) goto LAB_0c65be74;
          if (0xff < uVar9) {
            uVar9 = uStack_3c - 3 & 0xffff;
          }
          bVar1 = *(byte *)(param_3 + 10);
          pbVar10[1] = 0xa0;
          *pbVar10 = bVar1 | 0x80;
          pbVar10[2] = 1;
          pbVar10[3] = 0;
          pbStack_48 = pbVar5;
          if (*(short *)(param_3 + 2) != 0) goto LAB_0c65bee6;
          goto LAB_0c65be78;
        }
        puVar8 = (undefined4 *)((int)puVar8 + 2);
      } while (iVar7 == 0);
      FUN_0c65c208(pbVar5,*(undefined2 *)(param_3 + 2),0x7f21,&uStack_40,&uStack_3e);
      if ((uint)uStack_3e + (uint)uStack_40 == (uint)*(ushort *)(param_3 + 2)) {
LAB_0c65be74:
        if (iVar7 != 3) {
LAB_0c65be78:
          *param_4 = (short)iStack_38;
          goto LAB_0c65bd84;
        }
      }
    }
LAB_0c65bd9a:
    puVar3 = *(undefined1 **)(param_4 + 2);
LAB_0c65bd6e:
    iStack_38._0_2_ = 2;
    *puVar3 = 0x69;
    *(undefined1 *)(*(int *)(param_4 + 2) + 1) = 0x87;
LAB_0c65bd7a:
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
      if ((bVar1 != 0x40) || (sRam2012773c != 0x6320)) goto LAB_0c65bd6e;
      *puVar3 = 0x90;
      uVar4 = 2;
      *(undefined1 *)(*(int *)(param_4 + 2) + 1) = 0;
    }
    iVar7 = 0xe5;
    *param_4 = uVar4;
  }
LAB_0c65bd84:
  uRam200e0920 = (char)iVar7;
  return iVar7;
  while( true ) {
    if ((*(char *)(*(int *)(param_4 + 2) + iStack_38 + -2) != -0x70) ||
       (*(char *)(*(int *)(param_4 + 2) + iStack_38 + -1) != '\0')) goto LAB_0c65bf1a;
    FUN_0c130d20(7,0x2cc17c2c);
    uVar6 = *(ushort *)(param_3 + 2) - uVar9;
    pbStack_48 = pbStack_48 + uVar9;
    uVar9 = uVar6 & 0xffff;
    *(short *)(param_3 + 2) = (short)uVar6;
    pbVar10[2] = 0;
    FUN_0c660ca8(pbVar5,pbStack_48,uVar9);
    if (*(short *)(param_3 + 2) == 0) break;
LAB_0c65bee6:
    pbVar10[4] = (byte)uVar9;
    iVar2 = (**(code **)(param_1 + 8))
                      (pbVar10,uVar9 + 5,*(undefined4 *)(param_4 + 2),*param_4,&iStack_38,120000);
    if ((iVar2 != 1) && (iStack_38 == 0)) {
      FUN_0c130d20(3,0x2cc17ba8,0x2cd4fde0);
LAB_0c65bf1a:
      *(short *)(param_3 + 2) = *(short *)(param_3 + 2) - (short)uVar9;
      pbVar10[2] = 0;
      FUN_0c660ca8(pbVar5,pbStack_48 + uVar9);
      goto LAB_0c65bd7a;
    }
  }
  *param_4 = (short)iStack_38;
  goto LAB_0c65bd84;
}


