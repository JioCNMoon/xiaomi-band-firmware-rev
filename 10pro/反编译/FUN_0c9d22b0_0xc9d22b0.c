// FUN_0c9d22b0 @ 0xc9d22b0  (thumb)

uint * FUN_0c9d22b0(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  undefined1 uVar10;
  int *piVar11;
  int iVar12;
  uint *puVar13;
  int *piStack_54;
  uint uStack_4c;
  byte *pbStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  byte *pbStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbe7f4);
    return (uint *)0x0;
  }
  if ((param_3 & 0xf000000) != 0x3000000) {
    FUN_0c130d20(3,0x2ccb37cc,0x2cb8991c,0x2cdbe7f4,param_3);
    return (uint *)0x0;
  }
  puVar8 = &uStack_4c;
  pbStack_48 = (byte *)0x0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  pbStack_34 = (byte *)0x0;
  uStack_30 = 0;
  uStack_2c = 0;
  uVar5 = FUN_0c9d0de0();
  pbVar4 = pbStack_48;
  if (((int)uVar5 < 1) || (pbStack_48 == (byte *)0x0)) {
    FUN_0c130d20(3,0x2ccb37e4,0x2cb8991c,0x2cdbe7f4,puVar8);
    return (uint *)0x0;
  }
  if (uVar5 < 0xc) {
    pbVar6 = (byte *)screen_init(0xc);
    func_0x0ca01220(pbVar6,pbVar4,uVar5);
    FUN_0c9d099c(pbVar4);
    pbStack_48 = pbVar6;
  }
  pbVar4 = pbStack_48;
  bVar1 = pbStack_48[1];
  uVar5 = normalize((uint)bVar1 << 2);
  if (uVar5 == 0) {
    FUN_0c130d20(3,0x2ccb3d00,0x2cb8991c,0x2cdbe7f4,puVar8);
    goto LAB_0c9d2402;
  }
  func_0x0ca00c08(uVar5,0,(uint)bVar1 << 2);
  uVar9 = ((uint)*(ushort *)(pbVar4 + 2) << 0x1b) >> 0x1d;
  if ((((uint)*(ushort *)(pbVar4 + 2) << 0x16) >> 0x18 & 6) == 0) {
    if (*pbVar4 < 0x11) {
      cVar2 = *(char *)(*pbVar4 + 0x2cdbe810);
      uStack_44._0_2_ = CONCAT11(cVar2,(byte)uStack_44);
      if (cVar2 != '\0') {
        uStack_40 = *(undefined4 *)(pbVar4 + 4);
        uVar10 = 0;
        if (uVar9 == 1) {
          puVar13 = (uint *)(pbVar4 + 0xc);
          puVar8 = puVar13 + pbVar4[1];
          if (pbVar4[1] != 0) {
            piStack_54 = (int *)(uVar5 - 4);
            iVar12 = 0;
            do {
              uVar9 = *puVar13;
              pbVar6 = (byte *)FUN_0c9d1ec4(puVar8,uVar9 & 0xffffff,0);
              if (pbVar6 == (byte *)0x0) goto LAB_0c9d23e0;
              uStack_38 = (puVar8[1] << 4) >> 8;
              pbStack_34 = pbVar6;
              iVar7 = FUN_0c404c98(&uStack_44);
              if (iVar7 == 0) {
                FUN_0c130d20(3,0x2ccb3d28,0x2cb8991c,0x2cdbe7f4);
                charCodeAt(pbVar6);
                goto LAB_0c9d23e0;
              }
              uVar10 = *(undefined1 *)(iVar7 + 1);
              iVar12 = iVar12 + 1;
              piStack_54 = piStack_54 + 1;
              *piStack_54 = iVar7;
              charCodeAt(pbVar6);
              puVar8 = (uint *)((int)puVar8 + (uVar9 & 0xffffff));
              puVar13 = puVar13 + 1;
            } while (iVar12 < (int)(uint)pbVar4[1]);
          }
        }
        else {
          pbVar6 = pbVar4 + 0xc;
          uVar9 = *(uint *)(pbVar4 + 8) / (uint)pbVar4[1];
          uStack_38 = uVar9;
          if (pbVar4[1] != 0) {
            piVar11 = (int *)(uVar5 - 4);
            iVar12 = 0;
            do {
              pbStack_34 = pbVar6;
              iVar7 = FUN_0c404c98(&uStack_44);
              iVar12 = iVar12 + 1;
              pbVar6 = pbVar6 + uVar9;
              if (iVar7 == 0) {
                FUN_0c130d20(3,0x2ccb3d28,0x2cb8991c,0x2cdbe7f4);
                goto LAB_0c9d23e0;
              }
              uVar10 = *(undefined1 *)(iVar7 + 1);
              piVar11 = piVar11 + 1;
              *piVar11 = iVar7;
            } while (iVar12 < (int)(uint)pbVar4[1]);
          }
        }
        puVar8 = (uint *)normalize(0x14);
        if (puVar8 != (uint *)0x0) {
          *puVar8 = param_3;
          puVar8[1] = uStack_4c;
          *(undefined1 *)(puVar8 + 2) = uVar10;
          *(undefined4 *)((int)puVar8 + 9) = 0;
          *(undefined4 *)((int)puVar8 + 0xd) = 0;
          puVar8[4] = 0;
          *(byte *)((int)puVar8 + 9) = pbVar4[1];
          *(byte *)((int)puVar8 + 10) =
               *(byte *)((int)puVar8 + 10) & 0xfe | (byte)*(undefined2 *)(pbVar4 + 2) & 1;
          *(undefined2 *)(puVar8 + 3) = *(undefined2 *)(pbVar4 + 4);
          uVar3 = *(undefined2 *)(pbVar4 + 6);
          puVar8[4] = uVar5;
          *(undefined2 *)((int)puVar8 + 0xe) = uVar3;
          FUN_0c9d099c(pbVar4);
          return puVar8;
        }
        FUN_0c130d20(3,0x2ccb3d4c,0x2cb8991c,0x2cdbe7f4);
        goto LAB_0c9d23e0;
      }
    }
    else {
      uStack_44._0_2_ = (ushort)(byte)uStack_44;
    }
    FUN_0c130d20(3,0x2ccb3c14,0x2cb8991c,0x2cdbe7f4,*pbVar4);
  }
  else {
    FUN_0c130d20(3,0x2ccb3c38,0x2cb8991c,0x2cdbe7f4,uVar9);
  }
LAB_0c9d23e0:
  uVar9 = (uint)pbVar4[1];
  if (uVar9 != 0) {
    iVar12 = 0;
    piVar11 = (int *)(uVar5 - 4);
    do {
      while (piVar11 = piVar11 + 1, *piVar11 != 0) {
        FUN_0c404c74();
        uVar9 = (uint)pbVar4[1];
        iVar12 = iVar12 + 1;
        if ((int)uVar9 <= iVar12) goto LAB_0c9d23fc;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)uVar9);
  }
LAB_0c9d23fc:
  charCodeAt(uVar5);
LAB_0c9d2402:
  charCodeAt(0);
  FUN_0c9d099c(pbVar4);
  return (uint *)0x0;
}


