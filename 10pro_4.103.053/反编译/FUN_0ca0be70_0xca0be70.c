// FUN_0ca0be70 @ 0xca0be70  (thumb)

uint FUN_0ca0be70(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  int iStack_80;
  undefined1 uStack_79;
  int iStack_78;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_64;
  int iStack_30;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccf8644);
    return 9;
  }
  pcVar7 = (char *)*param_1;
  if (((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) ||
     (*(short *)(pcVar7 + 6) != (short)param_1[1])) {
    FUN_0ca4ef40(3,0,0x2ccf85fc,pcVar7,(short)param_1[1]);
    puVar6 = (undefined1 *)*param_1;
    if (puVar6 == (undefined1 *)0x0) {
      return 9;
    }
    FUN_0ca4ef40(3,0,0x2ccf8620,*puVar6,*(undefined2 *)(puVar6 + 6));
    return 9;
  }
  iVar2 = FUN_0ca07600(pcVar7[1]);
  if (iVar2 << 0x1f < 0) {
    return 9;
  }
  bVar1 = *(byte *)(param_1 + 0xc);
  if ((bVar1 & 0x40) != 0) {
    pcVar7 = (char *)*param_1;
    if ((int)((uint)bVar1 << 0x18) < 0) {
      iVar2 = FUN_0ca076d0(pcVar7[1],param_1 + 0x18,param_1[0x12],param_1[0x13],1);
      if (iVar2 != 0) {
        return 1;
      }
      *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0x7f;
    }
    uVar12 = FUN_0ca07808();
    if (*pcVar7 != '\x04') {
      uVar3 = FUN_0ca07b30(pcVar7,(int)((ulonglong)uVar12 >> 0x20),param_1[0x14],param_1[0x15]);
      if (uVar3 == 0) {
        iVar2 = param_1[0x16];
        *(byte *)(iVar2 + 0xb) = *(byte *)(iVar2 + 0xb) | 0x20;
        iVar8 = param_1[2];
        pcVar5 = (char *)*param_1;
        *(char *)(iVar2 + 0x1a) = (char)iVar8;
        *(char *)(iVar2 + 0x1b) = (char)((uint)iVar8 >> 8);
        if (*pcVar5 == '\x03') {
          *(char *)(iVar2 + 0x14) = (char)((uint)iVar8 >> 0x10);
          *(char *)(iVar2 + 0x15) = (char)((uint)iVar8 >> 0x18);
        }
        iVar8 = param_1[4];
        *(int *)(iVar2 + 0x16) = (int)uVar12;
        *(int *)(iVar2 + 0x1c) = iVar8;
        *(undefined2 *)(iVar2 + 0x12) = 0;
        pcVar7[3] = '\x01';
        uVar3 = FUN_0ca08144(pcVar7);
        *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xbf;
        return uVar3;
      }
      return uVar3;
    }
    if (*(char *)((int)param_1 + 7) == '\x03') {
      iVar2 = param_1[6];
      uVar3 = param_1[2];
      if (iVar2 != 0) {
        iVar8 = *param_1;
        if (uVar3 < 2) {
          return 2;
        }
        uVar10 = uVar3;
        if (*(uint *)(iVar8 + 0x20) <= uVar3) {
          return 2;
        }
        while( true ) {
          uVar11 = uVar10 + 1;
          uVar4 = FUN_0ca07bdc(iVar8,uVar10,uVar11);
          if (uVar4 != 0) {
            return uVar4;
          }
          if ((iVar2 + uVar3) - 1 == uVar10) break;
          iVar8 = *param_1;
          uVar10 = uVar11;
          if (*(uint *)(iVar8 + 0x20) <= uVar11) {
            return 2;
          }
        }
      }
      *(undefined1 *)((int)param_1 + 7) = 0;
    }
    iVar2 = param_1[7];
    iVar8 = param_1[0x10];
    while( true ) {
      if (iVar2 == 0) {
        iVar2 = FUN_0ca07854(0x460);
        if (iVar2 == 0) {
          return 0x11;
        }
        *(int *)(pcVar7 + 0x10) = iVar2;
        *(int *)(pcVar7 + 0x14) = iVar2 + 0x200;
        iStack_80 = *param_1;
        uStack_79 = (undefined1)param_1[9];
        uStack_70 = param_1[9] & 0xffffff00;
        iStack_78 = param_1[8];
        iStack_30 = param_1[10];
        uStack_6c = 0;
        uStack_64 = 0;
        uVar3 = FUN_0ca08a04(&iStack_80);
        if ((uVar3 == 0) && (uVar3 = FUN_0ca09970(&iStack_80), uVar3 == 0)) {
          *(byte *)(*(int *)(pcVar7 + 0x14) + 4) = *(byte *)(*(int *)(pcVar7 + 0x14) + 4) | 0x20;
          *(byte *)(*(int *)(pcVar7 + 0x14) + 0x21) = *(byte *)((int)param_1 + 7) | 1;
          *(int *)(*(int *)(pcVar7 + 0x14) + 0x34) = param_1[2];
          uVar3 = param_1[5];
          iVar8 = *(int *)(pcVar7 + 0x14);
          *(int *)(iVar8 + 0x38) = param_1[4];
          *(uint *)(iVar8 + 0x3c) =
               uVar3 & 0xff | (uVar3 >> 8 & 0xff) << 8 | (uVar3 >> 0x10 & 0xff) << 0x10 |
               uVar3 & 0xff000000;
          uVar3 = param_1[5];
          iVar8 = param_1[4];
          iVar9 = *(int *)(pcVar7 + 0x14);
          *(uint *)(iVar9 + 0x2c) =
               uVar3 & 0xff | (uVar3 >> 8 & 0xff) << 8 | (uVar3 >> 0x10 & 0xff) << 0x10 |
               uVar3 & 0xff000000;
          *(int *)(iVar9 + 0x28) = iVar8;
          *(int *)(*(int *)(pcVar7 + 0x14) + 0xc) = (int)uVar12;
          *(undefined1 *)(*(int *)(pcVar7 + 0x14) + 0x15) = 0;
          *(undefined4 *)(*(int *)(pcVar7 + 0x14) + 0x10) = 0;
          uVar3 = FUN_0ca08cb8(&iStack_80);
          if (uVar3 == 0) {
            uVar3 = FUN_0ca08144(pcVar7);
            *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xbf;
          }
        }
        FUN_0ca07864(iVar2);
        return uVar3;
      }
      uVar3 = (iVar8 - iVar2) + 1;
      if (iVar2 == 1) {
        iVar2 = -1;
      }
      else {
        iVar2 = (iVar8 - iVar2) + 2;
      }
      if ((uVar3 < 2) || (*(uint *)(*param_1 + 0x20) <= uVar3)) break;
      uVar3 = FUN_0ca07bdc(*param_1,uVar3,iVar2);
      if (uVar3 != 0) {
        return uVar3;
      }
      iVar2 = param_1[7] + -1;
      param_1[7] = iVar2;
    }
    return 2;
  }
  return bVar1 & 0x40;
}


