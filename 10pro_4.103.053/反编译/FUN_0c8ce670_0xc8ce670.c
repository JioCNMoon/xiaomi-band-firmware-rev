// FUN_0c8ce670 @ 0xc8ce670  (thumb)

int FUN_0c8ce670(byte *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  byte *pbStack_30;
  byte *pbStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 8) != 0)) {
    uVar7 = (uint)*param_1;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    pbStack_30 = (byte *)0x0;
    pbStack_2c = (byte *)0x0;
    uStack_28 = 0;
    uStack_24 = 0;
    if ((uVar7 < 0x11) && (cVar8 = *(char *)(uVar7 + 0x2cdff3c0), cVar8 != '\0')) {
      uVar2 = *(ushort *)(param_1 + 4);
      iVar3 = func_0x0c595d38(cVar8);
      bVar1 = param_1[1];
      uStack_38 = *(uint *)(param_1 + 4);
      pbStack_30 = *(byte **)(param_1 + 8);
      uStack_34 = CONCAT22(uStack_34._2_2_,(short)((uint)uVar2 * iVar3 + 7 >> 3));
      uVar7 = ((uint)bVar1 << 0x1b) >> 0x1d;
      pbStack_2c = param_1 + 0xc;
      pbVar4 = (byte *)(bVar1 & 0x18);
      uStack_3c._0_2_ = CONCAT11(cVar8,(undefined1)uStack_3c);
      if ((bVar1 & 0x18) == 0) {
        if (uVar7 == 1) {
          pbStack_30 = pbVar4;
          pbStack_2c = pbVar4;
          pbVar4 = (byte *)FUN_0c8ce4dc();
          if (pbVar4 == (byte *)0x0) {
            return 0;
          }
          pbStack_30 = (byte *)((uint)(*(int *)(param_1 + 0x10) << 4) >> 8);
          pbStack_2c = pbVar4;
          cVar8 = uStack_3c._1_1_;
        }
        uVar5 = uStack_38 >> 0x10;
        uVar6 = uStack_38 & 0xffff;
        iVar3 = func_0x0c595d38(cVar8);
        uVar5 = uVar5 * uVar6 * (iVar3 + 7 >> 3);
        if (pbStack_30 < uVar5) {
          FUN_0ca4ef40(3,0,0x2cccb43c,0x2cc66bd0,0x2cdff3d4,uVar5,pbStack_30);
        }
        else {
          if (param_2 == 0) {
            iVar3 = FUN_0c8fca9c(&uStack_3c);
          }
          else {
            iVar3 = FUN_0c8fcab8();
          }
          if (iVar3 != 0) {
            FUN_0c86d698(0,pbVar4);
            return iVar3;
          }
          FUN_0ca4ef40(3,0,0x2cccb474,0x2cc66bd0,0x2cdff3d4,uStack_3c >> 8 & 0xff,uVar7,
                       uStack_38 & 0xffff,uStack_38 >> 0x10);
        }
        FUN_0c86d698(0,pbVar4);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cccb410,0x2cc66bd0,0x2cdff3d4,uVar7);
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cccb3ec,0x2cc66bd0,0x2cdff3d4,uVar7);
    }
  }
  return 0;
}


