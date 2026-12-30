// gattc_publish_miwear_event_connect @ 0xc30aa34  (FUN_0c3a2658)

byte * gattc_publish_miwear_event_connect(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [8];
  byte *pbStack_34;
  undefined1 *puStack_30;
  
  iVar1 = func_0x0c4c85b0();
  pbVar2 = (byte *)func_0x0c13903c(iVar1 + 1);
  if (pbVar2 == (byte *)0x0) {
    uVar12 = func_0x0c124180(0x2cb5ada8,0x14c,0);
    uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
    pbVar5 = (byte *)uVar12;
    puStack_30 = &stack0x00000290;
    pbStack_34 = param_1;
    func_0x0c7a108c();
    iVar1 = func_0x0c13098c(pbVar2,0x2cb32300,auStack_3c);
    while (iVar1 != 0) {
      puVar3 = (undefined1 *)func_0x0c130bb0(iVar1,0x3a);
      if (puVar3 != (undefined1 *)0x0) {
        puVar4 = (undefined1 *)func_0x0c4c85b0(iVar1);
        if (puVar3 + (1 - iVar1) < puVar4) {
          puVar4 = puVar3 + 2;
          puVar3[1] = 0;
        }
        else {
          puVar4 = puVar3 + 1;
        }
        *puVar3 = 0;
        iVar1 = func_0x0c4c85b0(puVar4);
        if (puVar4[iVar1 + -1] == '\r') {
          puVar4[iVar1 + -1] = 0;
        }
        func_0x0c7a0fb0(auStack_48,uVar6,puVar4);
        func_0x0c7a10b4(uVar6,extraout_r1,*(undefined4 *)pbVar5,*(undefined4 *)(pbVar5 + 4));
      }
      iVar1 = func_0x0c13098c(0,0x2cb32300,auStack_3c);
    }
    return pbVar5;
  }
  uVar8 = (uint)*param_1;
  pbVar5 = pbVar2;
  do {
    uVar9 = uVar8;
    if (uVar8 == 0) {
LAB_0c30aa60:
      *pbVar5 = 0;
      return pbVar2;
    }
    while (uVar8 = (uint)param_1[1], uVar9 == 0x25) {
      if (uVar8 == 0) goto LAB_0c30aa60;
      bVar7 = param_1[2];
      uVar9 = (uint)bVar7;
      if (uVar9 != 0) {
        if (uVar8 - 0x30 < 10) {
          uVar11 = uVar8 - 0x30 & 0xff;
          if (9 < uVar9 - 0x30) goto LAB_0c30aaae;
LAB_0c30aa94:
          bVar7 = bVar7 - 0x30;
        }
        else {
          if (uVar8 - 0x61 < 0x1a) {
            uVar8 = uVar8 - 0x20 & 0xff;
          }
          uVar11 = uVar8 - 0x37 & 0xff;
          if (uVar9 - 0x30 < 10) goto LAB_0c30aa94;
LAB_0c30aaae:
          if (uVar9 - 0x61 < 0x1a) {
            bVar7 = bVar7 - 0x20;
          }
          bVar7 = bVar7 - 0x37;
        }
        pbVar10 = param_1 + 2;
        uVar8 = (uint)param_1[3];
        *pbVar5 = bVar7 | (byte)(uVar11 << 4);
        goto LAB_0c30aa5a;
      }
      param_1 = param_1 + 1;
      uVar9 = uVar8;
    }
    *pbVar5 = (byte)uVar9;
    pbVar10 = param_1;
LAB_0c30aa5a:
    pbVar5 = pbVar5 + 1;
    param_1 = pbVar10 + 1;
  } while( true );
}


