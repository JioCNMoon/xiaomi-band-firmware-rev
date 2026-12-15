// FUN_0c1e6098 @ 0xc1e6098  (thumb)

undefined4
FUN_0c1e6098(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,byte *param_7)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  ushort *puStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined3 uStack_64;
  undefined1 auStack_60 [64];
  
  FUN_0ca4ef40(6,0,0x2cbce864,0x2cbcb8a4,0x2cbcf3c4,0x2cd7a0cc);
  FUN_0ca42cbc(0x2cbc4a80,param_3,param_4);
  uStack_80 = 0x80102;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  func_0x0c595e30((int)&uStack_80 + 3,param_3,param_4);
  uStack_8c = 0x30;
  uStack_98 = 0x70000;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_90 = 0xf6000000;
  uStack_9c = 0;
  uStack_94 = 0;
  uVar2 = FUN_0c1d9c60();
  iVar3 = FUN_0c3502b8(uVar2,&uStack_9c,&uStack_80,param_4 + 3U & 0xffff,0,0,0x200cee0c);
  if (iVar3 != 0) {
    *param_1 = iVar3;
    uRam200fe418 = 0;
    if (param_7 != (byte *)0x0) {
      if (cRam200fe410 == '\0') {
        uStack_a0 = (uint)*param_7;
        uStack_b0 = (uint)*(ushort *)(param_7 + 4);
        bVar1 = param_7[0x16];
        uStack_ac = (uint)*(ushort *)(param_7 + 6);
        uStack_a8 = (uint)*(ushort *)(param_7 + 8);
        puStack_a4 = (ushort *)FUN_0ca57fd4(bVar1 + 2);
        if (puStack_a4 == (ushort *)0x0) {
          FUN_0ca4ef40(3,0,0x2cbcf8fc,0x2cbcb8a4,0x2cbcf3c4,0x2cd7a088);
        }
        else {
          func_0x0c595e30(puStack_a4 + 1,param_7 + 10,(uint)bVar1);
          *puStack_a4 = (ushort)param_7[0x16];
          uVar5 = uStack_b0;
          uVar6 = uStack_ac;
          uVar7 = uStack_a8;
          FUN_0ca4ef40(6,0,0x2cbcf92c,0x2cbcb8a4,0x2cbcf3c4,0x2cd7a088,uStack_a0,uStack_b0,uStack_ac
                       ,uStack_a8);
          FUN_0ca4ef40(6,0,0x2cbcf96c,0x2cbcb8a4,0x2cbcf3c4,0x2cd7a088);
          if (*puStack_a4 != 0) {
            uVar4 = 0;
            do {
              FUN_0ca4ef40(6,0,0x2cbcf9a0,0x2cbcb8a4,0x2cbcf3c4,0x2cd7a088,
                           *(undefined1 *)((int)puStack_a4 + uVar4 + 2),uVar5,uVar6,uVar7);
              uVar4 = uVar4 + 1;
            } while (uVar4 < *puStack_a4);
          }
          iVar3 = FUN_0c913260(0x14,0x16,&uStack_b0,0x14,auStack_60,0x40);
          if (iVar3 != 0) {
            FUN_0c1dcc38(0xb,auStack_60,iVar3);
          }
          FUN_0ca57f88(puStack_a4);
        }
      }
      else {
        cRam200fe410 = '\0';
        FUN_0ca4ef40(6,0,0x2cbcf8cc,0x2cbcb8a4,0x2cbcf3c4,0x2cd7a088);
      }
    }
    FUN_0c280d54(0x200fe420);
    return 0;
  }
  return 0x12;
}


