// FUN_0c9724c4 @ 0xc9724c4  (thumb)

undefined4 FUN_0c9724c4(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  uint uVar5;
  int unaff_r6;
  int iVar6;
  undefined1 in_CY;
  bool bVar7;
  undefined4 extraout_s4;
  undefined4 extraout_s6;
  undefined4 extraout_s8;
  undefined4 extraout_s10;
  
  puVar4 = param_4;
  if ((param_1 != 0) &&
     (puVar4 = *(undefined4 **)(param_1 + 0x24), unaff_r5 = param_4, puVar4 != (undefined4 *)0x0)) {
    FUN_0ca4ef40(6,0,0x2ccee2e0,param_3);
    if (param_3 == 0x30a) {
      FUN_0ca4ef40(6,0,0x2ccee32c,0x30a);
    }
    else {
      if (param_3 != 0xa7f) {
        FUN_0ca4ef40(0x2903,0,0x2ccee344,0x2ce0ec94);
        return 0xffffffea;
      }
      *param_4 = 0x13;
      FUN_0ca4ef40(6,0,0x2ccee308);
    }
    return 0;
  }
  puVar3 = (undefined4 *)0x0;
  bVar7 = true;
  FUN_0ca3dfe4(0x2ccee1c8,0x47d);
  *puVar3 = extraout_s4;
  puVar3[1] = extraout_s6;
  puVar3[2] = extraout_s8;
  puVar3[3] = extraout_s10;
  if (!(bool)in_CY || bVar7) {
    iVar6 = ((uint)puVar4 & 0x7f) * 2;
    FUN_0c976f00(iVar6);
    FUN_0c976f00(iVar6 + 1U & 0xff);
  }
  else if (puVar4 == (undefined4 *)0x5) {
    FUN_0c976f00(6);
  }
  if (*(char *)((int)unaff_r5 + 0xdd) != '\0') {
    bVar1 = *(byte *)(unaff_r5 + 0x37);
    uVar5 = (uint)(0.0 < 1e+06 / (float)(uint)unaff_r5[0x34]) *
            (int)(1e+06 / (float)(uint)unaff_r5[0x34]) & 0xffff;
    if (bVar1 < 3) {
      FUN_0c976f00(bVar1 * '\x02',uVar5);
      FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar5);
    }
    else if (bVar1 == 5) {
      FUN_0c976f00(6,uVar5);
    }
  }
  if (*(char *)((int)unaff_r5 + 0x115) != '\0') {
    bVar1 = *(byte *)(unaff_r5 + 0x45);
    uVar5 = (uint)(0.0 < 1e+06 / (float)(uint)unaff_r5[0x42]) *
            (int)(1e+06 / (float)(uint)unaff_r5[0x42]) & 0xffff;
    if (bVar1 < 3) {
      FUN_0c976f00(bVar1 * '\x02',uVar5);
      FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar5);
    }
    else if (bVar1 == 5) {
      FUN_0c976f00(6,uVar5);
    }
  }
  if (*(char *)((int)unaff_r5 + 0x14d) != '\0') {
    bVar1 = *(byte *)(unaff_r5 + 0x53);
    uVar5 = (uint)(0.0 < 1e+06 / (float)(uint)unaff_r5[0x50]) *
            (int)(1e+06 / (float)(uint)unaff_r5[0x50]) & 0xffff;
    if (bVar1 < 3) {
      FUN_0c976f00(bVar1 * '\x02',uVar5);
      FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar5);
    }
    else if (bVar1 == 5) {
      FUN_0c976f00(6,uVar5);
    }
  }
  if (unaff_r6 != 0) {
    FUN_0c973448();
  }
  uVar2 = FUN_0ca4ef40(6,0,0x2ccee40c);
  *(short *)(unaff_r4 + 0x726) = (short)unaff_r6;
  return uVar2;
}


