// lv_touchpad_wheel_interface_init @ 0xc1e45a4  (thumb)

void lv_touchpad_wheel_interface_init(undefined4 param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  short *psVar13;
  byte bVar14;
  uint uVar15;
  short sStack_64;
  short sStack_62;
  short sStack_60;
  short sStack_5e;
  undefined1 auStack_5c [8];
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  byte bStack_2e;
  byte bStack_2d;
  
  iVar4 = func_0x0c1c098c(0x2c6834b0);
  if (iVar4 != 1) {
    return;
  }
  iVar4 = *param_2;
  bVar12 = *(byte *)(param_2 + 2) & 0x7f;
  if (bVar12 != 0x2c) {
    if (bVar12 == 0x14) {
      iVar4 = func_0x0c1ba7f6(iVar4,0);
      iVar4 = (int)*(short *)(iVar4 + 8);
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      func_0x0c1c1308(param_2,iVar4 >> 2);
      return;
    }
    if (bVar12 != 0x2b) {
      if (bVar12 == 0x2e) {
        if (*(char *)(iVar4 + 0x50) < '\0') {
          uVar5 = func_0x0c1ba7f6(iVar4,0);
          uVar6 = func_0x0c1ba802(iVar4,0);
          uVar7 = func_0x0c1ba810(iVar4,0);
          uVar15 = ((uint)*(byte *)(iVar4 + 0x50) << 0x1b) >> 0x1f;
          if ((int)((uint)*(byte *)(iVar4 + 0x50) << 0x1a) < 0) {
            uVar15 = uVar15 | 2;
          }
          func_0x0c1bb002(iVar4);
          iVar8 = func_0x0c1ba64c(iVar4,0);
          if ((iVar8 == 0x27d1) && (-1 < (int)((uint)*(byte *)(iVar4 + 0x23) << 0x1d))) {
            uVar9 = 0x1fff;
          }
          else {
            uVar9 = func_0x0c1bb002(iVar4);
          }
          FUN_0c1d9f40(iVar4 + 0x48,*(undefined4 *)(iVar4 + 0x24),uVar5,uVar6,uVar7,uVar9,uVar15);
          *(byte *)(iVar4 + 0x50) = *(byte *)(iVar4 + 0x50) & 0x7f;
        }
        psVar13 = (short *)param_2[4];
        sVar3 = *(short *)(iVar4 + 0x48);
        if (*(short *)(iVar4 + 0x48) < *psVar13) {
          sVar3 = *psVar13;
        }
        *psVar13 = sVar3;
        sVar3 = *(short *)(iVar4 + 0x4a);
        if (*(short *)(iVar4 + 0x4a) < psVar13[1]) {
          sVar3 = psVar13[1];
        }
        psVar13[1] = sVar3;
        return;
      }
      if (bVar12 != 0x16) {
        return;
      }
      iVar8 = func_0x0c1c12d0(param_2);
      func_0x0c1bb046(iVar4,&sStack_64);
      bVar12 = (byte)(((uint)*(byte *)(iVar4 + 0x50) << 0x1b) >> 0x18);
      bVar14 = bVar12 >> 7;
      if ((int)((uint)*(byte *)(iVar4 + 0x50) << 0x1a) < 0) {
        bVar14 = bVar12 >> 7 | 2;
      }
      iVar10 = func_0x0c1ba64c(iVar4,0);
      if ((iVar10 == 0x27d1) && (-1 < (int)((uint)*(byte *)(iVar4 + 0x23) << 0x1d))) {
        bVar14 = bVar14 | 4;
      }
      func_0x0c1c3e1c(&uStack_54);
      uStack_34 = *(undefined4 *)(iVar4 + 0x4c);
      uStack_54 = *(undefined4 *)(iVar4 + 0x30);
      bStack_2d = bVar14;
      func_0x0c1baae4(iVar4,0,&uStack_54);
      if (bStack_2e == 0) {
        bStack_2e = 1;
      }
      iStack_4c = *(int *)(iVar4 + 0x40);
      iStack_48 = *(int *)(iVar4 + 0x44);
      if ((iStack_4c != 0xffff) && (iStack_48 != 0xffff)) {
        uStack_40 = func_0x0c1ba7ce(iVar4,0x40000);
        uStack_3c = func_0x0c1ba684(iVar4,0x40000);
      }
      bVar12 = *(byte *)(iVar4 + 0x50);
      if ((((bVar12 & 6) == 2) && (bStack_2e - 2 < 2)) &&
         ((short)((sStack_60 + 1) - sStack_64) < *(short *)(iVar4 + 0x30))) {
        bStack_2e = 1;
      }
      if (((bVar12 & 7) == 3) || ((short)((sStack_5e + 1) - sStack_62) < 0x400)) {
        iVar10 = 0;
      }
      else {
        iVar10 = iVar4 + 0x34;
      }
      uVar5 = *(undefined4 *)(iVar8 + 0xc);
      iVar11 = func_0x0c1d7a44(auStack_5c,&sStack_64,uVar5);
      if (iVar11 == 0) {
        return;
      }
      if ((bVar12 & 7) == 0) {
        sVar3 = func_0x0c1bbd02(iVar4);
        func_0x0c1d7a1e(&sStack_64,bVar12 & 7,(int)-sVar3);
        sStack_5e = *(short *)(iVar4 + 0x1a);
      }
      if ((bVar12 & 6) == 2) {
        *(undefined1 **)(iVar8 + 0xc) = auStack_5c;
        func_0x0c1c5d14(iVar8,&uStack_54,&sStack_64,*(undefined4 *)(iVar4 + 0x24),iVar10);
        *(undefined4 *)(iVar8 + 0xc) = uVar5;
      }
      else {
        func_0x0c1c5d14(iVar8,&uStack_54,&sStack_64,*(undefined4 *)(iVar4 + 0x24),iVar10);
      }
      uVar5 = *(undefined4 *)(iVar8 + 0xc);
      *(undefined1 **)(iVar8 + 0xc) = auStack_5c;
      if ((*(byte *)(iVar4 + 0x50) & 7) == 3) {
        sVar3 = *(short *)(iVar4 + 0x30);
        sVar2 = *(short *)(iVar4 + 0x32);
        if ((short)((sStack_60 + 1) - sStack_64) < sVar3) {
          sVar1 = *(short *)(iVar4 + 0x4c);
          iVar11 = func_0x0c1d2984(iStack_50,0x20);
          uStack_34 = CONCAT22(*(undefined2 *)(iVar4 + 0x4e),
                               sVar3 + sVar1 + (short)iVar11 + (short)(iVar11 << 1));
          func_0x0c1c5d14(iVar8,&uStack_54,&sStack_64,*(undefined4 *)(iVar4 + 0x24),iVar10);
        }
        if ((short)((sStack_5e + 1) - sStack_62) < sVar2) {
          uStack_34 = CONCAT22(sVar2 + *(short *)(iVar4 + 0x4e) + *(short *)(iStack_50 + 8),
                               *(undefined2 *)(iVar4 + 0x4c));
          func_0x0c1c5d14(iVar8,&uStack_54,&sStack_64,*(undefined4 *)(iVar4 + 0x24),iVar10);
        }
      }
      *(undefined4 *)(iVar8 + 0xc) = uVar5;
      return;
    }
  }
  FUN_0c1dec84(iVar4);
  tomatotimer_write_data(iVar4);
  return;
}


