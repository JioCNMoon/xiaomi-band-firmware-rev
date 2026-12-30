// FUN_0c37a9fa @ 0xc37a9fa  (thumb)

void FUN_0c37a9fa(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 **ppuVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puStack_4c = param_4;
  FUN_0c130d20(3,0x2cb73610,0x2cb73538);
  if ((param_4 == (undefined4 *)0x0) || (*(char *)((int)param_4 + 0xd) == '\0')) {
    return;
  }
  FUN_0c130d20(3,0x2cb73624,0x2cb73538);
  iVar9 = 0;
  do {
    uStack_48 = param_4[8];
    uStack_44 = param_4[9];
    uStack_40 = param_4[10];
    uStack_3c = param_4[0xb];
    uVar5 = param_4[0xd];
    uVar12 = (uint)(iVar9 == 9);
    ppuVar6 = &puStack_4c;
    uStack_38 = param_4[0xc];
    uStack_34 = uVar5;
    uStack_30 = param_4[0xe];
    uStack_2c = param_4[0xf];
    iVar11 = 0;
    do {
      if (uVar12 != 0) {
        uVar12 = (uint)(iVar11 == 7);
      }
      ppuVar6 = ppuVar6 + 1;
      puVar13 = *ppuVar6;
      uVar7 = iVar11 << 5;
      uVar8 = 0;
      do {
        uVar7 = uVar7 & 0xff;
        if ((1 << (uVar8 & 0xff) & (uint)puVar13) != 0) {
          uVar1 = uVar7;
          if (uVar12 == 0) {
joined_r0x0c37aa92:
            if (uVar1 == 0) goto LAB_0c37ab10;
LAB_0c37aa94:
            uVar12 = 0;
            bVar10 = false;
          }
          else {
            if (uVar8 != 0x1f) {
              if (uVar7 == 0) {
                uVar8 = uVar8 + 1;
                uVar12 = 1 << (uVar8 & 0xff) & (uint)puVar13;
                uVar7 = 1;
                uVar1 = uVar12;
                goto joined_r0x0c37aa92;
              }
              goto LAB_0c37aa94;
            }
            if (uVar7 == 0) break;
            bVar10 = *(char *)(param_1 + 0xd) == '\x02';
          }
          uVar14 = puStack_4c[7];
          iVar3 = FUN_0c3725c0(param_1,uVar5,uVar14,0);
          if (iVar3 == 0) {
            FUN_0c130d20(4,0x2cb735ac,0x2cb7325c,uVar14,uVar7);
            uVar5 = extraout_r1_01;
          }
          else {
            FUN_0c37a6ec(param_1,uVar14,uVar7,bVar10);
            uVar4 = uRam2010a142;
            if (uRam2010a142 == 0) {
              uVar4 = 0xb4;
            }
            uVar5 = *(undefined4 *)(param_1 + 0x69);
            *(undefined1 *)(param_1 + 0xa9d) = *(undefined1 *)(param_1 + 0x67);
            *(undefined4 *)(param_1 + 0xa90) = uVar5;
            *(undefined1 *)(param_1 + 0xa9c) = *(undefined1 *)(param_1 + 0x68);
            *(undefined1 *)(param_1 + 0xa9e) = *(undefined1 *)(param_1 + 0x66);
            *(undefined4 *)(param_1 + 0xa94) = uVar5;
            *(undefined4 *)(param_1 + 0xa98) = uVar5;
            uVar2 = FUN_0c5fce40(*(undefined1 *)(param_1 + 0x68),uVar4 & 0xff);
            *(undefined1 *)(param_1 + 0xa9f) = uVar2;
            uVar5 = extraout_r1;
            if ((-1 < *(int *)(param_1 + 0x10)) && (bVar10 != false)) {
              FUN_0c2297a0(*(int *)(param_1 + 0x10),param_1 + 0xa90,uRam2cdc309c);
              uVar5 = extraout_r1_00;
            }
          }
        }
LAB_0c37ab10:
        uVar8 = uVar8 + 1;
        uVar7 = uVar7 + 1;
      } while (uVar8 != 0x20);
      iVar11 = iVar11 + 1;
    } while (iVar11 != 8);
    iVar9 = iVar9 + 1;
    param_4 = param_4 + 8;
    if (iVar9 == 10) {
      FUN_0c130d20(3,0x2cb73640,0x2cb73538);
      return;
    }
  } while( true );
}


