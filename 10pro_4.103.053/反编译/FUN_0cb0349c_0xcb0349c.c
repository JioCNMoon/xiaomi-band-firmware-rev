// FUN_0cb0349c @ 0xcb0349c  (thumb)

uint FUN_0cb0349c(int param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  fVar3 = (float)FUN_0ca9dc2c(*(uint *)(param_1 + 8) - *(uint *)(param_1 + 0x10),
                              (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x14)) -
                              (uint)(*(uint *)(param_1 + 8) < *(uint *)(param_1 + 0x10)));
  uVar7 = FUN_0cb02e2c(param_1 + 0x5ec,*(undefined1 *)(param_1 + 0x7cc));
  uVar2 = *(ushort *)(param_1 + 0x18);
  iVar6 = (int)cRam2ce47c6a;
  FUN_0ca9d35c(uVar7);
  uVar5 = (uint)*(byte *)(param_1 + 0x7cc);
  uVar9 = FUN_0ca9d35c((float)uVar2 / (fVar3 / 1000.0));
  uVar10 = FUN_0ca9d35c(fVar3 / 1000.0);
  FUN_0c561638(2,0x2cd10ed8,0x2cd10f90,iVar6,0x2cd10ed8,uVar2,uVar10,uVar9,uVar5);
  uVar1 = *(undefined1 *)(param_1 + 0x7cc);
  func_0x0cbbb510(&uStack_60,0,0x40);
  FUN_0cb03e88(param_1 + 0x5ec,uVar1,&uStack_60,*(undefined4 *)(param_1 + 0x3ec),
               *(undefined4 *)(param_1 + 0x3f0));
  FUN_0ca9d35c(uStack_24);
  FUN_0ca9d35c(uStack_28);
  FUN_0ca9d35c(uStack_2c);
  FUN_0ca9d35c(uStack_30);
  FUN_0ca9d35c(uStack_34);
  FUN_0ca9d35c(uStack_38);
  FUN_0ca9d35c(uStack_3c);
  FUN_0ca9d35c(uStack_40);
  FUN_0ca9d35c(uStack_44);
  FUN_0ca9d35c(uStack_48);
  FUN_0ca9d35c(uStack_4c);
  uVar9 = FUN_0ca9d35c(uStack_50);
  uVar10 = FUN_0ca9d35c(uStack_54);
  uVar11 = FUN_0ca9d35c(uStack_58);
  uVar12 = FUN_0ca9d35c(uStack_5c);
  uVar13 = FUN_0ca9d35c(uStack_60);
  FUN_0c561638(2,0x2cd10ed8,0x2cd10fb4,iVar6,0x2cd10ed8,0x10,uVar13,uVar12,uVar11,uVar10,uVar9);
  fStack_70 = 0.0;
  fStack_6c = 0.0;
  fStack_68 = 0.0;
  fStack_64 = 0.0;
  uVar4 = FUN_0cb040e8(&uStack_60,&fStack_70);
  uVar9 = FUN_0ca9d35c(fStack_68);
  uVar10 = FUN_0ca9d35c(fStack_6c);
  uVar11 = FUN_0ca9d35c(fStack_70);
  uVar7 = uVar4;
  FUN_0c561638(2,0x2cd10ed8,0x2cd11010,iVar6,0x2cd10ed8,uVar4,uVar11,uVar10,uVar9);
  fVar3 = fStack_70 * 0.0 + 12.5 + fStack_6c * 25.0 + fStack_68 * 50.0 + fStack_64 * 75.0;
  uVar9 = FUN_0ca9d35c(fVar3);
  uVar14 = (undefined4)((ulonglong)uVar9 >> 0x20);
  FUN_0c561638(2,0x2cd10ed8,0x2cd1102c,iVar6,0x2cd10ed8,uVar7,uVar9);
  uVar7 = FUN_0cb032f8((uint)(0.0 < fVar3) * (int)fVar3 & 0xff,uVar4);
  uVar5 = FUN_0cb0333c(uVar7,param_1);
  FUN_0c561638(2,0x2cd10ed8,0x2cd1103c,iVar6,0x2cd10ed8,uVar5);
  if (*(char *)(param_1 + 0x7d8) == '\0') {
    fVar8 = ((float)(longlong)(int)uVar5 / 40.0) * 25.0 + -6.25;
    fVar3 = (float)(longlong)(int)((uint)(0.0 < fVar8) * (int)fVar8 & 0xff) +
            (fVar3 - (float)(longlong)(int)uVar5) + 0.5;
    uVar5 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xff;
  }
  FUN_0c561638(2,0x2cd10ed8,0x2cd1104c,iVar6,0x2cd10ed8,uVar5,*(char *)(param_1 + 0x7d8),uVar14);
  return uVar5;
}


