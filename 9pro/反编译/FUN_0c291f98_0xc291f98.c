// FUN_0c291f98 @ 0xc291f98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c291f98(byte *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  ushort uVar11;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  uVar10 = (uint)*param_1;
  if (uVar10 == 0) {
    pcVar9 = *(char **)(param_1 + 0x18);
    cVar3 = *pcVar9;
    if (cVar3 == '\x04') goto LAB_0c291fd0;
    uVar5 = 0xa4;
    while( true ) {
      FUN_0c064b8a(0x2c6c582d,uVar5,0);
LAB_0c291fd0:
      bVar1 = pcVar9[1];
      if (bVar1 == 6) break;
      uVar5 = 0xa5;
    }
    uVar5 = FUN_0c0e10b8();
    uStack_38 = 10;
    uStack_34 = uVar10;
    bg_img_opa(0x20001,&uStack_38,1);
    iVar8 = *(int *)(iRam200cacd0 + 0x44);
    if (*(short *)(pcVar9 + 0x10) != 0) {
      uVar10 = 0xffffffff;
      for (uVar11 = 0; uVar11 < *(ushort *)(pcVar9 + 0x10); uVar11 = uVar11 + 1) {
        uVar7 = (uint)uVar11;
        if ((iVar8 != 0) &&
           (iVar4 = func_0x0c434c78(iVar8 + 8,*(undefined4 *)(*(int *)(pcVar9 + 0x14) + uVar7 * 4)),
           iVar4 == 0)) {
          uVar10 = uVar7;
        }
        uStack_2c = *(undefined4 *)(*(int *)(pcVar9 + 0x14) + uVar7 * 4);
        uStack_30 = (uint)bVar1;
        bg_img_opa(0x20001,&uStack_30,1);
      }
      if ((*(ushort *)(pcVar9 + 0x10) == 0) || (*(int *)(pcVar9 + 0x14) == 0)) {
        FUN_0c06b0e8(3,0x2c6c5871,0x2c69dc67,0x2c6c5d7b);
      }
      else {
        uVar6 = FUN_0c0e10b8();
        for (uVar11 = 0; uVar11 < *(ushort *)(pcVar9 + 0x10); uVar11 = uVar11 + 1) {
          FUN_0c46dc04(*(undefined4 *)(*(int *)(pcVar9 + 0x14) + (uint)uVar11 * 4),1);
        }
        FUN_0c46dfc0(uRam200cea40,iRam200cacd0,iRam200cacd0 + 0x70);
        uVar6 = min_label(uVar6);
        FUN_0c06b0e8(6,0x2c6c588d,0x2c69dc67,0x2c6c5d7b,uVar6);
      }
      uVar2 = *(undefined2 *)(pcVar9 + 0x10);
      uVar5 = min_label(uVar5);
      FUN_0c06b0e8(6,_FUN_0c29215c,0x2c6c583e,0x2c6c5fb6,uVar2,uVar5);
      FUN_0c28b8bc(0);
      iVar8 = FUN_0c3c8910();
      if (iVar8 != 2) {
        FUN_0c3ce76c(0x2c6c58df,0xd);
      }
      uStack_38 = CONCAT31(uStack_38._1_3_,7);
      uStack_34 = 0;
      bg_img_opa(0x20001,&uStack_38,1);
      if (uVar10 != 0xffffffff) {
        FUN_0c3d9b40(*(undefined4 *)(*(int *)(pcVar9 + 0x14) + uVar10 * 4));
      }
      FUN_0c06b0e8(6,0x2c6c58f0,0x2c6c58e6,0x2c6c5fb6,0);
      FUN_0c2929e8(1);
      return;
    }
    uVar6 = 0x2c6c583e;
    uVar5 = 0x2c6c5846;
    uVar10 = 0;
  }
  else {
    cVar3 = '\x03';
    uVar6 = 0x2c6c58e6;
    uVar5 = 0x2c69264e;
  }
  FUN_0c06b0e8(cVar3,uVar5,uVar6,0x2c6c5fb6,uVar10);
  return;
}


