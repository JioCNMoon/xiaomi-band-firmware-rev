// FUN_0c25e7b8 @ 0xc25e7b8  (thumb)

void FUN_0c25e7b8(int param_1)

{
  undefined2 uVar1;
  uint3 uVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined2 *puVar13;
  longlong lVar14;
  undefined1 auStack_e0 [88];
  uint uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined1 auStack_78 [88];
  
  pcVar12 = *(char **)(param_1 + 0x18);
  if (*pcVar12 == '\b') {
    FUN_0c06b0e8(6,0x2c6b2583,0x2c6bf31a,0x2c6b4319,*(undefined2 *)(pcVar12 + 2));
    if (*(short *)(pcVar12 + 2) == 100) {
      bVar4 = pcVar12[8];
      FUN_0c06b0e8(4,0x2c6b25a3,0x2c6bf31a,0x2c6b4319,(uint)bVar4);
      if (pcVar12[1] == '@') {
        FUN_0c09996e(0x200c8da8);
        FUN_0c25b33c((uint)bVar4 << 0x10);
      }
    }
    uVar7 = (uint)(byte)pcVar12[1];
    uVar6 = (uint)*(ushort *)(pcVar12 + 8);
    uVar2 = CONCAT12(pcVar12[1],*(ushort *)(pcVar12 + 8));
    FUN_0c06b0e8(6,0x2c6b25bb,0x2c6bf31a,0x2c6b4319,uVar7,uVar6);
    if (uVar2 == 0x430036) {
      FUN_0c06b0e8(6,0x2c6b2cd3,0x2c6bf31a,0x2c6b3d40,*(undefined2 *)(pcVar12 + 0x10),uVar6);
      bVar4 = 0;
      while( true ) {
        uVar6 = (uint)bVar4;
        bVar4 = bVar4 + 1;
        if (*(ushort *)(pcVar12 + 0x10) <= uVar6) break;
        FUN_0c06b0e8(6,0x2c6b2cec,0x2c6bf31a,0x2c6b3d40,
                     *(undefined1 *)(*(int *)(pcVar12 + 0x14) + uVar6 * 4),
                     (int)*(short *)(*(int *)(pcVar12 + 0x14) + uVar6 * 4 + 2));
      }
      bg_img_opa(0xf000e,pcVar12 + 0x10,1);
    }
    else {
      if (uVar2 < 0x430037) {
        if (uVar2 == 0x400032) {
          FUN_0c06b0e8(6,0x2c6b22c4,0x2c6bf31a,0x2c6b41bc,*(undefined2 *)(pcVar12 + 0x20),
                       pcVar12[0x22]);
          uVar8 = *(undefined4 *)(pcVar12 + 0x18);
          iVar9 = (int)pcVar12[0x16];
          iVar10 = (int)pcVar12[0x14];
          uVar11 = *(undefined4 *)(pcVar12 + 0x10);
          FUN_0c06b0e8(6,0x2c6b22e6,0x2c6bf31a,0x2c6b41bc,uVar11,iVar10,iVar9,uVar8);
          uVar3 = FUN_0c2606ac(0);
          iVar5 = FUN_0c2606c8();
          if ((iVar5 == 0) || (lVar14 = FUN_0c2606ac(1), lVar14 == 3)) {
            if ((pcVar12[0x22] == '\0') || (iVar5 != 0)) {
              FUN_0c3ce76c(0x2c6bf31a,0x17);
              uRam200a6486 = 0;
              switch(pcVar12[0x22]) {
              case '\0':
                uStack_88 = uStack_88 & 0xffffff00;
                uStack_80._0_4_ = 0;
                uStack_80._4_4_ = 0;
                FUN_0c266d44(*(undefined2 *)(pcVar12 + 0x20),0,uStack_88,uStack_84,0,0,3);
                FUN_0c3e39a8(0xf002b);
                bt_event_setupwizard_status_update(0x2c,0,0);
                break;
              case '\x01':
                FUN_0c266e8c();
                break;
              case '\x02':
                FUN_0c26700c();
                break;
              case '\x03':
                uVar1 = *(undefined2 *)(pcVar12 + 0x20);
                puVar13 = *(undefined2 **)(pcVar12 + 0x4c);
                if (puVar13 == (undefined2 *)0x0) {
                  uVar3 = FUN_0c2606ac(2);
                  uStack_88 = CONCAT31(uStack_88._1_3_,uVar3);
                  uStack_80 = FUN_0c2606ac(3);
                  uVar3 = FUN_0c2606ac(1);
                  FUN_0c266104(5,uVar1,uStack_88,uStack_84,uStack_80,uVar3);
                }
                else {
                  FUN_0c06b0e8(6,0x2c6b2c94,0x2c6bf31a,0x2c6b40f7);
                  local_port(0x2c6b2cab,puVar13 + 1,*puVar13);
                  FUN_0c25b454(puVar13);
                  FUN_0c267164();
                }
              }
              uVar3 = 0;
              uRam200a6486 = 1;
            }
            else {
              FUN_0c06b0e8(4,0x2c6b23a9,0x2c6bf31a,0x2c6b41bc,uVar11,iVar10,iVar9,uVar8);
              uVar3 = 2;
            }
          }
          else {
            FUN_0c06b0e8(4,0x2c6b2c60,0x2c6bf31a,0x2c6b41bc,uVar3,iVar10,iVar9,uVar8);
            uVar3 = 1;
          }
          func_0x0c4349c0(&uStack_88,0,0x68);
          uStack_80._0_4_ = CONCAT31(uStack_80._1_3_,1);
          uStack_88 = CONCAT31(uStack_88._1_3_,uVar3);
          FUN_0c25a7ae(auStack_e0);
          func_0x0c4349f0(auStack_78,auStack_e0,0x58);
          FUN_0c25a298(0x40,0x33,&uStack_88,0x68);
          return;
        }
        if (uVar2 == 0x400033) {
          FUN_0c06b0e8(6,0x2c6b262a,0x2c6bf31a,0x2c6b3edc,pcVar12[0x10],uVar6);
          FUN_0c09996e(0x200c8da8);
          if (pcVar12[0x18] != '\0') {
            FUN_0c25a608(pcVar12 + 0x20);
          }
          uRam200a6486 = 0;
          if (pcVar12[0x10] == '\0') {
            iVar5 = FUN_0c26065c(3);
            if (iVar5 == 6) {
              FUN_0c266e8c();
            }
            else if (iVar5 == 7) {
              FUN_0c26700c();
            }
            else if (iVar5 == 5) {
              uStack_80._0_4_ = 0;
              uStack_80._4_4_ = 0;
              uStack_88 = uStack_88 & 0xffffff00;
              FUN_0c266d44(3,0,uStack_88,uStack_84,0,0,3);
              FUN_0c3e39a8(0xf002b);
              bt_event_setupwizard_status_update(0x2c,0,0,0);
            }
          }
          else {
            FUN_0c25b33c(pcVar12[0x10]);
            FUN_0c06b0e8(4,0x2c6b2cb5,0x2c6bf31a,0x2c6b3edc,pcVar12[0x10]);
          }
          uRam200a6486 = 1;
          FUN_0c25b454(*(undefined4 *)(pcVar12 + 0x14));
          return;
        }
      }
      else if (uVar2 == 0x440036) {
        FUN_0c06b0e8(4,0x2c6b2d08,0x2c6bf31a,0x2c6b4319,uVar7,uVar6);
        return;
      }
      FUN_0c06b0e8(4,0x2c6b246f,0x2c6bf31a,0x2c6b4319,pcVar12[1],*(undefined2 *)(pcVar12 + 8));
    }
  }
  return;
}


