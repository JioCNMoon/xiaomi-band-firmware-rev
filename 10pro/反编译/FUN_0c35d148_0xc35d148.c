// FUN_0c35d148 @ 0xc35d148  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c35d2ae */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c35d148(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 in_d0;
  undefined8 uVar12;
  undefined2 uStack_40;
  undefined1 auStack_3e [2];
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = FUN_0c31d248(0);
  iVar3 = FUN_0c110a98(0x2cb3771c,0x401);
  if (-1 < iVar3) {
    iVar4 = FUN_0c1101a4(iVar3,0x2801,auStack_3c);
    if (-1 < iVar4) {
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      iVar4 = FUN_0c1101a4(iVar3,0x2802,&uStack_34);
      if (-1 < iVar4) {
        FUN_0c0f9e48(iVar3);
        iVar3 = FUN_0c3f88ac();
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2cb708ac);
          *(undefined2 *)(param_1 + 0x498) = 0;
          *(undefined1 *)(param_1 + 0x49a) = 0;
          *(undefined2 *)(param_1 + 0x49c) = 0;
          return 0xffffffff;
        }
        uStack_40 = 0;
        auStack_3e[0] = 0;
        FUN_0c729d40(iVar3,0x2010917c,&uStack_40,(int)&uStack_40 + 1,auStack_3e);
        *(undefined1 *)(param_1 + 0x49a) = auStack_3e[0];
        *(undefined2 *)(param_1 + 0x498) = uStack_40;
        uVar1 = (**(code **)(iVar2 + 8))(iVar2);
        *(ushort *)(param_1 + 0x49e) = uVar1;
        uVar6 = (undefined4)((ulonglong)in_d0 >> 0x20);
        if (uVar1 < 0x259) {
          uVar5 = FUN_0c67ddfc((float)uVar1 / 600.0);
          uVar12 = FUN_0c6872e0(uVar5,uVar6,0xc0000000);
          _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x406fe000);
          FUN_0c67e49c();
          uVar6 = FUN_0c67ddfc();
          uVar12 = FUN_0c6851c0(uVar6);
          fVar7 = (float)FUN_0c67e49c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
          if (fVar7 == 255.0 || fVar7 < 255.0 != NAN(fVar7)) {
            uVar1 = (ushort)(0.0 < fVar7) * (short)(int)fVar7 & 0xff;
          }
          else {
            uVar1 = 0xff;
          }
          *(ushort *)(param_1 + 0x49c) = uVar1;
          if (cRam200cc580 == '\x02') {
            cRam200cc580 = '\x01';
            FUN_0c7297f8(0,0x20109964);
            FUN_0c130d20(6,0x2cb708e4);
          }
        }
        else {
          uVar5 = FUN_0c67ddfc((float)uVar1 / 1500.0);
          uVar12 = FUN_0c6872e0(uVar5,uVar6,0xc0000000);
          _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x406fe000);
          FUN_0c67e49c();
          uVar6 = FUN_0c67ddfc();
          uVar12 = FUN_0c6851c0(uVar6);
          fVar7 = (float)FUN_0c67e49c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
          if (fVar7 == 255.0 || fVar7 < 255.0 != NAN(fVar7)) {
            uVar1 = (ushort)(0.0 < fVar7) * (short)(int)fVar7 & 0xff;
          }
          else {
            uVar1 = 0xff;
          }
          *(ushort *)(param_1 + 0x49c) = uVar1;
          if (cRam200cc580 == '\x01') {
            cRam200cc580 = '\x02';
            FUN_0c7297f8(0,0x201091b8);
            FUN_0c130d20(6,0x2cb708c0);
          }
        }
        if (cRam20109178 != '\0') {
          FUN_0c130d20(3,0x2cb70908,*(undefined1 *)(param_1 + 0x498),
                       *(undefined1 *)(param_1 + 0x499),*(undefined1 *)(param_1 + 0x49a),
                       *(undefined2 *)(param_1 + 0x49c),*(undefined2 *)(param_1 + 0x49e),
                       cRam200cc580);
        }
        puVar9 = (undefined4 *)(param_1 + 0x14);
        puVar8 = (undefined4 *)(param_1 + 0x4a8);
        do {
          uVar11 = *puVar9;
          uVar10 = puVar9[1];
          uVar6 = puVar9[2];
          uVar5 = puVar9[3];
          puVar9 = puVar9 + 4;
          *puVar8 = uVar11;
          puVar8[1] = uVar10;
          puVar8[2] = uVar6;
          puVar8[3] = uVar5;
          puVar8 = puVar8 + 4;
        } while (puVar9 != (undefined4 *)(param_1 + 0x34));
        *puVar8 = *puVar9;
        return 0;
      }
    }
    FUN_0c0f9e48(iVar3);
  }
  return 0xffffffff;
}


