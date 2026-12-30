// FUN_0c0f5fd0 @ 0xc0f5fd0  (thumb)

uint FUN_0c0f5fd0(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  int iStack_80;
  undefined1 uStack_79;
  int iStack_78;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_64;
  int iStack_30;
  
  if ((((param_1 == (int *)0x0) || (pcVar5 = (char *)*param_1, pcVar5 == (char *)0x0)) ||
      (*pcVar5 == '\0')) ||
     (((short)param_1[1] != *(short *)(pcVar5 + 6) ||
      (iVar2 = FUN_0c0f17cc(pcVar5[1]), iVar2 << 0x1f < 0)))) {
    uVar8 = 9;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xc);
    uVar8 = bVar1 & 0x40;
    if ((bVar1 & 0x40) != 0) {
      pcVar5 = (char *)*param_1;
      if ((int)((uint)bVar1 << 0x18) < 0) {
        iVar2 = FUN_0c0f1894(pcVar5[1],param_1 + 0x18,param_1[0x12],param_1[0x13],1);
        if (iVar2 != 0) {
          return 1;
        }
        *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0x7f;
      }
      uVar11 = FUN_0c0f19bc();
      if (*pcVar5 == '\x04') {
        if (*(char *)((int)param_1 + 7) == '\x03') {
          iVar2 = param_1[6];
          uVar8 = param_1[2];
          if (iVar2 != 0) {
            iVar6 = *param_1;
            if ((1 < uVar8) && (uVar9 = uVar8, uVar8 < *(uint *)(iVar6 + 0x20))) {
              do {
                uVar10 = uVar9 + 1;
                uVar3 = FUN_0c0f1cd0(iVar6,uVar9,uVar10);
                if (uVar3 != 0) {
                  return uVar3;
                }
                if (uVar9 == (iVar2 + uVar8) - 1) goto LAB_0c0f620e;
                iVar6 = *param_1;
                uVar9 = uVar10;
              } while (uVar10 < *(uint *)(iVar6 + 0x20));
            }
            return 2;
          }
LAB_0c0f620e:
          *(undefined1 *)((int)param_1 + 7) = 0;
        }
        iVar2 = param_1[7];
        iVar6 = param_1[0x10];
        while (iVar2 != 0) {
          uVar8 = (iVar6 - iVar2) + 1;
          if (iVar2 == 1) {
            iVar2 = -1;
          }
          else {
            iVar2 = (iVar6 - iVar2) + 2;
          }
          if (uVar8 < 2) {
            return 2;
          }
          if (*(uint *)(*param_1 + 0x20) <= uVar8) {
            return 2;
          }
          uVar8 = FUN_0c0f1cd0(*param_1,uVar8,iVar2);
          if (uVar8 != 0) {
            return uVar8;
          }
          iVar2 = param_1[7] + -1;
          param_1[7] = iVar2;
        }
        iVar2 = FUN_0c0f1a08(0x460);
        if (iVar2 == 0) {
          uVar8 = 0x11;
        }
        else {
          *(int *)(pcVar5 + 0x10) = iVar2;
          *(int *)(pcVar5 + 0x14) = iVar2 + 0x200;
          iStack_80 = *param_1;
          uStack_79 = (undefined1)param_1[9];
          uStack_70 = param_1[9] & 0xffffff00;
          iStack_78 = param_1[8];
          iStack_30 = param_1[10];
          uStack_6c = 0;
          uStack_64 = 0;
          uVar8 = FUN_0c0f2b40(&iStack_80);
          if ((uVar8 == 0) && (uVar8 = FUN_0c0f3aac(&iStack_80), uVar8 == 0)) {
            *(byte *)(*(int *)(pcVar5 + 0x14) + 4) = *(byte *)(*(int *)(pcVar5 + 0x14) + 4) | 0x20;
            *(byte *)(*(int *)(pcVar5 + 0x14) + 0x21) = *(byte *)((int)param_1 + 7) | 1;
            *(int *)(*(int *)(pcVar5 + 0x14) + 0x34) = param_1[2];
            uVar8 = param_1[5];
            iVar6 = *(int *)(pcVar5 + 0x14);
            *(int *)(iVar6 + 0x38) = param_1[4];
            *(uint *)(iVar6 + 0x3c) =
                 uVar8 & 0xff | (uVar8 >> 8 & 0xff) << 8 | (uVar8 >> 0x10 & 0xff) << 0x10 |
                 uVar8 & 0xff000000;
            uVar8 = param_1[5];
            iVar6 = param_1[4];
            iVar7 = *(int *)(pcVar5 + 0x14);
            *(uint *)(iVar7 + 0x2c) =
                 uVar8 & 0xff | (uVar8 >> 8 & 0xff) << 8 | (uVar8 >> 0x10 & 0xff) << 0x10 |
                 uVar8 & 0xff000000;
            *(int *)(iVar7 + 0x28) = iVar6;
            *(int *)(*(int *)(pcVar5 + 0x14) + 0xc) = (int)uVar11;
            *(undefined1 *)(*(int *)(pcVar5 + 0x14) + 0x15) = 0;
            *(undefined4 *)(*(int *)(pcVar5 + 0x14) + 0x10) = 0;
            uVar8 = FUN_0c0f2fac(&iStack_80);
            if (uVar8 == 0) {
              uVar8 = FUN_0c0f1b14(pcVar5);
              *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xbf;
            }
          }
          FUN_0c0f1a14(iVar2);
        }
      }
      else {
        uVar8 = FUN_0c0f1c24(pcVar5,(int)((ulonglong)uVar11 >> 0x20),param_1[0x14],param_1[0x15]);
        if (uVar8 == 0) {
          iVar2 = param_1[0x16];
          *(byte *)(iVar2 + 0xb) = *(byte *)(iVar2 + 0xb) | 0x20;
          iVar6 = param_1[2];
          pcVar4 = (char *)*param_1;
          *(char *)(iVar2 + 0x1a) = (char)iVar6;
          *(char *)(iVar2 + 0x1b) = (char)((uint)iVar6 >> 8);
          if (*pcVar4 == '\x03') {
            *(char *)(iVar2 + 0x14) = (char)((uint)iVar6 >> 0x10);
            *(char *)(iVar2 + 0x15) = (char)((uint)iVar6 >> 0x18);
          }
          iVar6 = param_1[4];
          *(int *)(iVar2 + 0x16) = (int)uVar11;
          *(int *)(iVar2 + 0x1c) = iVar6;
          *(undefined2 *)(iVar2 + 0x12) = 0;
          pcVar5[3] = '\x01';
          uVar8 = FUN_0c0f1b14(pcVar5);
          *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xbf;
        }
      }
    }
  }
  return uVar8;
}


