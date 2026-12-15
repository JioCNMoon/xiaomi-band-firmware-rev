// FUN_0c64df34 @ 0xc64df34  (thumb)

undefined4 FUN_0c64df34(undefined1 param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  undefined1 uVar9;
  byte *pbVar10;
  undefined8 uVar11;
  longlong lVar12;
  byte bStack_61;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar11 = FUN_0c6548e4();
  lVar12 = FUN_0ca9dd58((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),1000000,0);
  uVar8 = (uint)((ulonglong)lVar12 >> 0x20);
  if (*(uint *)(param_3 + 0x34) < uVar8 ||
      uVar8 - *(uint *)(param_3 + 0x34) < (uint)(*(uint *)(param_3 + 0x30) <= (uint)lVar12)) {
    lVar12 = lVar12 - *(longlong *)(param_3 + 0x30);
    FUN_0ca9dd58((int)lVar12,(int)((ulonglong)lVar12 >> 0x20),*(undefined4 *)(param_3 + 0x48),0);
    iVar5 = *(int *)(param_3 + 0x38);
    FUN_0ca9dd58();
  }
  else {
    iVar5 = 0;
  }
  cVar7 = *(char *)(param_3 + 0x4d);
  cVar3 = *(char *)(param_3 + 0x4c);
  if (cVar7 != '\0') {
    cVar7 = '\x01';
  }
  if (cVar3 != '\0') {
    cVar3 = '\x01';
  }
  if (*(byte *)(param_3 + 0x4e) == 0) {
    cVar4 = '\x01';
  }
  else {
    cVar4 = (char)((*(byte *)(param_3 + 0x4e) + 4) / 5);
  }
  *(char *)((int)param_2 + 7) = cVar7 * '@' + cVar3 * -0x80 + cVar4;
  *(undefined1 *)((int)param_2 + 6) = 0x18;
  *param_2 = 0xfd2d161e;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined1 *)((int)param_2 + 9) = 0;
  *(undefined1 *)((int)param_2 + 5) = param_1;
  *(undefined1 *)(param_2 + 1) = 2;
  iVar2 = iVar5;
  if (iVar5 < 1) {
    iVar2 = *(int *)(param_3 + 0x38);
  }
  iVar2 = FUN_0c64de60(&uStack_3c,iVar2 + -1,param_3);
  if (iVar2 == 0) {
    uStack_60 = uStack_3c;
    uStack_5c = uStack_38;
    uStack_58 = uStack_34;
    uStack_50 = uStack_2c;
    pbVar10 = &bStack_61;
    uStack_54 = uStack_30;
    uStack_4c = uRam2cc544ec;
    uStack_48 = uRam2cc544f0;
    uStack_44 = uRam2cc544f4;
    uVar8 = 0;
    do {
      while( true ) {
        pbVar10 = pbVar10 + 1;
        bVar1 = (byte)uVar8 ^ *pbVar10;
        if ((char)bVar1 < 0) {
          bVar1 = (byte)((int)(char)bVar1 << 1) ^ 7;
        }
        else {
          bVar1 = bVar1 << 1;
        }
        if (-1 < (char)bVar1) break;
        bVar1 = (byte)((int)(char)bVar1 << 1) ^ 7;
        iVar2 = (int)(char)bVar1;
        uVar8 = (uint)bVar1;
        if (-1 < iVar2) goto LAB_0c64e01a;
LAB_0c64e082:
        bVar1 = (byte)(iVar2 << 1) ^ 7;
        iVar2 = (int)(char)bVar1;
        uVar6 = (uint)bVar1;
        if (-1 < iVar2) goto LAB_0c64e024;
LAB_0c64e090:
        bVar1 = (byte)(iVar2 << 1) ^ 7;
        iVar2 = (int)(char)bVar1;
        uVar8 = (uint)bVar1;
        if (-1 < iVar2) goto LAB_0c64e02e;
LAB_0c64e09e:
        bVar1 = (byte)(iVar2 << 1) ^ 7;
        iVar2 = (int)(char)bVar1;
        uVar6 = (uint)bVar1;
        if (-1 < iVar2) goto LAB_0c64e038;
LAB_0c64e0ac:
        bVar1 = (byte)(iVar2 << 1) ^ 7;
        iVar2 = (int)(char)bVar1;
        uVar8 = (uint)bVar1;
        if (-1 < iVar2) goto LAB_0c64e042;
LAB_0c64e0ba:
        bVar1 = (byte)(iVar2 << 1) ^ 7;
        iVar2 = (int)(char)bVar1;
        uVar6 = (uint)bVar1;
        if (-1 < iVar2) goto LAB_0c64e04e;
LAB_0c64e0ce:
        uVar8 = (iVar2 << 1 ^ 7U) & 0xff;
        if (pbVar10 == (byte *)((int)&uStack_44 + 3)) goto LAB_0c64e0dc;
      }
      uVar8 = (uint)bVar1 << 1 & 0xff;
      iVar2 = (int)(char)((uint)bVar1 << 1);
      if (iVar2 < 0) goto LAB_0c64e082;
LAB_0c64e01a:
      uVar6 = uVar8 << 1 & 0xff;
      iVar2 = (int)(char)(uVar8 << 1);
      if (iVar2 < 0) goto LAB_0c64e090;
LAB_0c64e024:
      uVar8 = uVar6 << 1 & 0xff;
      iVar2 = (int)(char)(uVar6 << 1);
      if (iVar2 < 0) goto LAB_0c64e09e;
LAB_0c64e02e:
      uVar6 = uVar8 << 1 & 0xff;
      iVar2 = (int)(char)(uVar8 << 1);
      if (iVar2 < 0) goto LAB_0c64e0ac;
LAB_0c64e038:
      uVar8 = uVar6 << 1 & 0xff;
      iVar2 = (int)(char)(uVar6 << 1);
      if (iVar2 < 0) goto LAB_0c64e0ba;
LAB_0c64e042:
      uVar6 = uVar8 << 1 & 0xff;
      iVar2 = (int)(char)(uVar8 << 1);
      if (iVar2 < 0) goto LAB_0c64e0ce;
LAB_0c64e04e:
      uVar8 = (uVar6 & 0x7f) << 1;
    } while (pbVar10 != (byte *)((int)&uStack_44 + 3));
LAB_0c64e0dc:
    uVar9 = (undefined1)uVar8;
    if (uVar8 == 0) {
      uVar9 = 0xff;
    }
    *(undefined1 *)((int)param_2 + 10) = uVar9;
    iVar5 = FUN_0c64de60((int)param_2 + 0xb,iVar5,param_3);
    if (iVar5 == 0) {
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc544cc,0x2cdca298);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc544ac,0x2cdca298);
  }
  return 0xffffffff;
}


