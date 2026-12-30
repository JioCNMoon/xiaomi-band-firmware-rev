// FUN_0c3f29cc @ 0xc3f29cc  (thumb)

undefined4 FUN_0c3f29cc(undefined1 param_1,undefined4 *param_2,int param_3)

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
  
  uVar11 = FUN_0c5ed104();
  lVar12 = FUN_0c67e7f8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),1000000,0);
  uVar8 = (uint)((ulonglong)lVar12 >> 0x20);
  if (*(uint *)(param_3 + 0x34) < uVar8 ||
      uVar8 - *(uint *)(param_3 + 0x34) < (uint)(*(uint *)(param_3 + 0x30) <= (uint)lVar12)) {
    lVar12 = lVar12 - *(longlong *)(param_3 + 0x30);
    FUN_0c67e7f8((int)lVar12,(int)((ulonglong)lVar12 >> 0x20),*(undefined4 *)(param_3 + 0x48),0);
    iVar5 = *(int *)(param_3 + 0x38);
    FUN_0c67e7f8();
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
  iVar2 = FUN_0c3f28f8(&uStack_3c,iVar2 + -1,param_3);
  if (iVar2 == 0) {
    uStack_60 = uStack_3c;
    uStack_5c = uStack_38;
    uStack_58 = uStack_34;
    uStack_50 = uStack_2c;
    pbVar10 = &bStack_61;
    uStack_54 = uStack_30;
    uStack_4c = uRam2cb84410;
    uStack_48 = uRam2cb84414;
    uStack_44 = uRam2cb84418;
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
        if (-1 < iVar2) goto LAB_0c3f2ab2;
LAB_0c3f2b1a:
        bVar1 = (byte)(iVar2 << 1) ^ 7;
        iVar2 = (int)(char)bVar1;
        uVar6 = (uint)bVar1;
        if (-1 < iVar2) goto LAB_0c3f2abc;
LAB_0c3f2b28:
        bVar1 = (byte)(iVar2 << 1) ^ 7;
        iVar2 = (int)(char)bVar1;
        uVar8 = (uint)bVar1;
        if (-1 < iVar2) goto LAB_0c3f2ac6;
LAB_0c3f2b36:
        bVar1 = (byte)(iVar2 << 1) ^ 7;
        iVar2 = (int)(char)bVar1;
        uVar6 = (uint)bVar1;
        if (-1 < iVar2) goto LAB_0c3f2ad0;
LAB_0c3f2b44:
        bVar1 = (byte)(iVar2 << 1) ^ 7;
        iVar2 = (int)(char)bVar1;
        uVar8 = (uint)bVar1;
        if (-1 < iVar2) goto LAB_0c3f2ada;
LAB_0c3f2b52:
        bVar1 = (byte)(iVar2 << 1) ^ 7;
        iVar2 = (int)(char)bVar1;
        uVar6 = (uint)bVar1;
        if (-1 < iVar2) goto LAB_0c3f2ae6;
LAB_0c3f2b66:
        uVar8 = (iVar2 << 1 ^ 7U) & 0xff;
        if (pbVar10 == (byte *)((int)&uStack_44 + 3)) goto LAB_0c3f2b74;
      }
      uVar8 = (uint)bVar1 << 1 & 0xff;
      iVar2 = (int)(char)((uint)bVar1 << 1);
      if (iVar2 < 0) goto LAB_0c3f2b1a;
LAB_0c3f2ab2:
      uVar6 = uVar8 << 1 & 0xff;
      iVar2 = (int)(char)(uVar8 << 1);
      if (iVar2 < 0) goto LAB_0c3f2b28;
LAB_0c3f2abc:
      uVar8 = uVar6 << 1 & 0xff;
      iVar2 = (int)(char)(uVar6 << 1);
      if (iVar2 < 0) goto LAB_0c3f2b36;
LAB_0c3f2ac6:
      uVar6 = uVar8 << 1 & 0xff;
      iVar2 = (int)(char)(uVar8 << 1);
      if (iVar2 < 0) goto LAB_0c3f2b44;
LAB_0c3f2ad0:
      uVar8 = uVar6 << 1 & 0xff;
      iVar2 = (int)(char)(uVar6 << 1);
      if (iVar2 < 0) goto LAB_0c3f2b52;
LAB_0c3f2ada:
      uVar6 = uVar8 << 1 & 0xff;
      iVar2 = (int)(char)(uVar8 << 1);
      if (iVar2 < 0) goto LAB_0c3f2b66;
LAB_0c3f2ae6:
      uVar8 = (uVar6 & 0x7f) << 1;
    } while (pbVar10 != (byte *)((int)&uStack_44 + 3));
LAB_0c3f2b74:
    uVar9 = (undefined1)uVar8;
    if (uVar8 == 0) {
      uVar9 = 0xff;
    }
    *(undefined1 *)((int)param_2 + 10) = uVar9;
    iVar5 = FUN_0c3f28f8((int)param_2 + 0xb,iVar5,param_3);
    if (iVar5 == 0) {
      return 0;
    }
    FUN_0c5ed170(1,0x2cb843f0,0x2cd186dc);
  }
  else {
    FUN_0c5ed170(1,0x2cb843d0,0x2cd186dc);
  }
  return 0xffffffff;
}


