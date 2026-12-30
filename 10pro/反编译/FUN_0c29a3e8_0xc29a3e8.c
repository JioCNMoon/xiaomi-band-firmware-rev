// FUN_0c29a3e8 @ 0xc29a3e8  (thumb)

undefined4 FUN_0c29a3e8(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *unaff_r4;
  int unaff_r5;
  int iVar8;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined2 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
code_r0x0c29a3e8:
  *(int *)(unaff_r10 + 0xf8) = param_2 + 1;
  *(short *)(unaff_r11 + param_2 * 6) = (short)param_3;
  iVar3 = unaff_r11 + param_2 * 6;
  *(char *)(iVar3 + 4) = (char)param_4;
  *(undefined2 *)(iVar3 + 2) = unaff_r9;
  if (*(int *)(unaff_r10 + 0xf8) == 10) {
    (**(code **)(unaff_r10 + 0xb4))(*(undefined4 *)(unaff_r7 + 0x1c));
    *(undefined4 *)(unaff_r10 + 0xf8) = 0;
    param_3 = *unaff_r4;
    goto LAB_0c29a3a2;
  }
LAB_0c29a408:
  param_3 = *unaff_r4;
  unaff_r4 = (int *)unaff_r4[3];
  do {
    iVar3 = param_3 + 1;
    if (unaff_r4 == (int *)0x0) {
      iVar8 = *(int *)(unaff_r7 + 0x1c);
      if (unaff_r5 != 0) {
        FUN_0c299b90();
        if (0 < *(int *)(unaff_r10 + 0xf8)) goto LAB_0c29a41e;
        goto LAB_0c29a458;
      }
      do {
        if (*(int *)(unaff_r10 + 0xf8) < 1) {
LAB_0c29a458:
          iVar8 = iVar8 + 1;
          if (*(int *)(unaff_r10 + 0x78) <= iVar8) goto LAB_0c29a462;
        }
        else {
LAB_0c29a41e:
          (**(code **)(unaff_r10 + 0xb4))(iVar8);
          *(undefined4 *)(unaff_r10 + 0xf8) = 0;
          iVar8 = iVar8 + 1;
          if (*(int *)(unaff_r10 + 0x78) <= iVar8) {
LAB_0c29a462:
            iVar3 = *(int *)(unaff_r7 + 0x14);
            iVar8 = *(int *)(unaff_r7 + 0x18);
LAB_0c29a468:
            piVar7 = (int *)(iVar8 - 4);
            iVar6 = iVar3;
            if ((int *)(unaff_r7 + 0x20U) <= piVar7) goto LAB_0c29a32e;
            do {
              iVar6 = *(int *)(unaff_r7 + 4);
              iVar8 = *(int *)(unaff_r7 + 8);
              if (iVar8 <= iVar6) {
                return 0;
              }
              uVar1 = *(undefined4 *)(unaff_r10 + 0x80);
              iVar5 = iVar6 + *(int *)(unaff_r7 + 0xc);
              iVar3 = iVar8;
              if (iVar5 <= iVar8) {
                iVar3 = iVar5;
              }
              piVar7 = (int *)(unaff_r7 + 0x20);
              *(int *)(unaff_r7 + 4) = iVar5;
              *(int *)(unaff_r7 + 8) = iVar8;
              *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc);
              unaff_r8 = *(undefined4 *)(unaff_r7 + 0x10);
              *(int *)(unaff_r7 + 0x24) = iVar6;
              *(int *)(unaff_r7 + 0x20) = iVar3;
              while( true ) {
                *(int **)(unaff_r7 + 0x1c) = piVar7;
                func_0x0c4c8980(uVar1,0,unaff_r8);
                *(undefined4 *)(unaff_r10 + 0x8c) = 0;
                *(undefined4 *)(unaff_r10 + 0x7c) = 0;
                *(int *)(unaff_r10 + 0x74) = iVar6;
                *(int *)(unaff_r10 + 0x78) = iVar3;
                iVar5 = FUN_0c29a22c();
                iVar8 = *(int *)(unaff_r7 + 0x1c);
                if (iVar5 == 0) {
                  iVar6 = *(int *)(unaff_r10 + 0x74);
                  if (*(int *)(unaff_r10 + 0x78) <= iVar6) goto LAB_0c29a468;
                  *(int *)(unaff_r7 + 0x14) = iVar3;
                  *(int *)(unaff_r7 + 0x18) = iVar8;
                  unaff_r9 = 1;
                  iVar8 = iVar6;
                  goto LAB_0c29a376;
                }
                if ((iVar5 != 0x40) || (iVar3 = iVar3 - iVar6 >> 1, iVar3 == 0)) {
                  return 1;
                }
                *(int *)(iVar8 + 4) = iVar3 + iVar6;
                *(int *)(iVar8 + 8) = iVar6;
                piVar7 = (int *)(iVar8 + 4);
                if (piVar7 < (int *)(unaff_r7 + 0x20U)) break;
LAB_0c29a32e:
                iVar3 = *piVar7;
                uVar1 = *(undefined4 *)(unaff_r10 + 0x80);
              }
            } while( true );
          }
        }
        iVar6 = *(int *)(unaff_r10 + 0x74);
LAB_0c29a376:
        unaff_r4 = *(int **)(*(int *)(unaff_r10 + 0x80) + (iVar8 - iVar6) * 4);
        iVar3 = *(int *)(unaff_r10 + 0x6c);
      } while (unaff_r4 == (int *)0x0);
      unaff_r5 = 0;
      *(int *)(unaff_r7 + 0x1c) = iVar8;
    }
    param_3 = *unaff_r4;
    if ((unaff_r5 != 0) && (iVar3 < param_3)) {
      FUN_0c299b90();
      param_3 = *unaff_r4;
    }
    unaff_r5 = unaff_r5 + unaff_r4[1] * 0x200;
    iVar3 = unaff_r5 - unaff_r4[2];
    if ((iVar3 != 0) && (*(int *)(unaff_r10 + 0x6c) <= param_3)) break;
LAB_0c29a3a2:
    unaff_r4 = (int *)unaff_r4[3];
  } while( true );
  uVar2 = iVar3 >> 9;
  if (*(int *)(unaff_r10 + 0xa8) << 0x1e < 0) {
    bVar4 = (byte)uVar2;
    if ((int)(uVar2 << 0x17) < 0) {
      bVar4 = -bVar4 - 1;
    }
    param_2 = *(int *)(unaff_r10 + 0xf8);
    param_4 = (uint)bVar4;
  }
  else {
    uVar2 = uVar2 ^ iVar3 >> 0x1f;
    if (0xfe < (int)uVar2) {
      uVar2 = 0xff;
    }
    param_2 = *(int *)(unaff_r10 + 0xf8);
    param_4 = uVar2 & 0xff;
    bVar4 = (byte)uVar2;
  }
  if (-1 < param_2) goto code_r0x0c29a3e8;
  *(byte *)(*(int *)(unaff_r10 + 0xac) +
           (param_3 - *(int *)(unaff_r10 + 0xb0) * *(int *)(unaff_r7 + 0x1c))) = bVar4;
  goto LAB_0c29a408;
}


