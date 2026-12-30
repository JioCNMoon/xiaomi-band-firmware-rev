// indicatorColor @ 0xc9d2048  (FUN_0c3a2658)

int indicatorColor(byte *param_1)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  char cVar8;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  byte *pbStack_28;
  byte *pbStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 8) != 0)) {
    uVar6 = (uint)*param_1;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    pbStack_28 = (byte *)0x0;
    pbStack_24 = (byte *)0x0;
    uStack_20 = 0;
    uStack_1c = 0;
    if ((uVar6 < 0x11) && (cVar8 = *(char *)(uVar6 + 0x2cdbe810), cVar8 != '\0')) {
      uVar2 = *(ushort *)(param_1 + 4);
      iVar4 = func_0x0ca00dd8(cVar8);
      bVar1 = param_1[1];
      uStack_30 = *(uint *)(param_1 + 4);
      pbStack_28 = *(byte **)(param_1 + 8);
      uStack_2c = CONCAT22(uStack_2c._2_2_,(short)((uint)uVar2 * iVar4 + 7 >> 3));
      uVar6 = ((uint)bVar1 << 0x1b) >> 0x1d;
      pbStack_24 = param_1 + 0xc;
      pbVar7 = (byte *)(bVar1 & 0x18);
      uStack_34._0_2_ = CONCAT11(cVar8,(undefined1)uStack_34);
      if ((bVar1 & 0x18) == 0) {
        if (uVar6 == 1) {
          uVar6 = (uint)pbStack_28;
          pbStack_28 = pbVar7;
          pbVar3 = pbStack_24;
          pbStack_24 = pbVar7;
          pbVar7 = (byte *)func_0x0c9d1ec4(pbVar3,uVar6,pbVar7);
          if (pbVar7 == (byte *)0x0) {
            return 0;
          }
          pbStack_28 = (byte *)((uint)(*(int *)(param_1 + 0x10) << 4) >> 8);
          pbStack_24 = pbVar7;
          cVar8 = uStack_34._1_1_;
        }
        uVar6 = uStack_30 >> 0x10;
        uVar5 = uStack_30 & 0xffff;
        iVar4 = func_0x0ca00dd8(cVar8);
        uVar6 = uVar6 * uVar5 * (iVar4 + 7 >> 3);
        if (pbStack_28 < uVar6) {
          func_0x0c130d20(3,0x2ccb3c64,0x2cb8991c,0x2cdbe824,uVar6,pbStack_28);
        }
        else {
          iVar4 = func_0x0c404c98(&uStack_34);
          if (iVar4 != 0) {
            func_0x0c406210(pbVar7);
            return iVar4;
          }
          func_0x0c130d20(3,0x2ccb3c9c,0x2cb8991c,0x2cdbe824);
        }
        func_0x0c406210(pbVar7);
      }
      else {
        func_0x0c130d20(3,0x2ccb3c38,0x2cb8991c,0x2cdbe824,uVar6);
      }
    }
    else {
      func_0x0c130d20(3,0x2ccb3c14,0x2cb8991c,0x2cdbe824,uVar6);
    }
  }
  return 0;
}


