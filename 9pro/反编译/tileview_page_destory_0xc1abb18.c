// tileview_page_destory @ 0xc1abb18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tileview_page_destory(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  char unaff_r5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  undefined1 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  *(undefined4 *)(param_2 + 0x44) = 10;
  unaff_r6[0x11] = 10;
  *(undefined4 *)(unaff_r4 + 0x44) = 10;
  do {
    FUN_0c4664da(unaff_r6,unaff_r6 + 0x1e);
    FUN_0c4663fc();
LAB_0c1ab69a:
    puVar7 = unaff_r6;
    unaff_r5 = unaff_r5 + '\x01';
    unaff_r6 = puVar7 + 10;
    *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 0x14;
    if (unaff_r5 == '\x03') {
      if ((*(char *)(unaff_r4 + 5) == '\x01') &&
         (99 < (uint)(*(int *)(unaff_r4 + 0x10) - *(int *)(unaff_r4 + 0x14)))) {
        if (*(char *)(unaff_r4 + (uint)*(byte *)(unaff_r4 + 4) + 6) == '\x03') {
          FUN_0c4669a0();
        }
        FUN_0c4665ee();
      }
      uVar6 = *(uint *)(unaff_r4 + 0x10);
      if (uVar6 == (uVar6 / 0x19) * 0x19) {
        if (*(int *)(unaff_r4 + 0x8d0) == 0 && *(int *)(unaff_r4 + 0x8d4) == 0) {
          *(undefined4 *)(unaff_r4 + 0x8d0) = *(undefined4 *)(unaff_r4 + 0x8e8);
          *(undefined4 *)(unaff_r4 + 0x8d4) = *(undefined4 *)(unaff_r4 + 0x8ec);
        }
        fVar10 = (float)*(uint *)(unaff_r4 + 0x81c);
        *(float *)(unaff_r4 + 0x8dc) = fVar10;
        if (*(uint *)(unaff_r4 + 0x81c) != 0) {
          uVar11 = FUN_0c486028(fVar10);
          uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x9bb7810b,0x3f69553b);
          uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x5ef05060,0x3fa7bfff);
          uVar12 = FUN_0c486004(*(undefined1 *)(unaff_r4 + 0x95c));
          FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                       (int)((ulonglong)uVar12 >> 0x20));
          uVar1 = FUN_0c4866c8();
          *(undefined4 *)(unaff_r4 + 0x8e0) = uVar1;
        }
      }
      *(uint *)(unaff_r4 + 0x10) = uVar6 + 1;
      uVar6 = *(int *)(unaff_r11 + 0x2b8) + 1;
      if (uVar6 < 0x7e) {
        *(uint *)(unaff_r11 + 0x2b8) = uVar6;
      }
      else {
        *(undefined4 *)(unaff_r11 + 0x2b8) = 0;
        beat_view_create();
      }
      iVar4 = _tileview_page_destory;
      iVar5 = *(int *)(unaff_r11 + 0x20);
      iVar3 = iRam200be768;
      if (iVar5 != 0) {
        bVar2 = *(char *)(unaff_r11 + 0x2cf) + 1;
        if ((uint)bVar2 % 0x19 == 0) {
          *(undefined1 *)(unaff_r11 + 0x2cf) = 0;
          if ((*(short *)(iVar4 + 8) == 6) && (*(char *)(unaff_r11 + 0x230) != '\0')) {
            uVar1 = *(undefined4 *)(unaff_r11 + 0x2d4);
          }
          else {
            uVar1 = 0xbf800000;
          }
          *(undefined4 *)(unaff_r11 + 0x2d0) = uVar1;
        }
        else {
          *(byte *)(unaff_r11 + 0x2cf) = bVar2;
        }
        uVar1 = *(undefined4 *)(unaff_r10 + 0xc);
        uVar8 = *(undefined4 *)(unaff_r10 + 0x10);
        uVar9 = *(undefined4 *)(unaff_r11 + 0x2d0);
        *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r10 + 8);
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
        *(undefined4 *)(unaff_r7 + 0x28) = uVar9;
        uVar11 = city_list_destory();
        FUN_0c4009a0(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                     *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x28),iVar5,
                     *(undefined4 *)(unaff_r11 + 0x214),(int)uVar11,(int)((ulonglong)uVar11 >> 0x20)
                    );
        iVar3 = iRam200be768 + 1;
        iRam200be768 = iVar3 % 0xfa;
        if (iRam200be768 == 0) {
          uVar11 = FUN_0c486028(*(undefined4 *)(unaff_r10 + 8));
          uVar1 = *(undefined4 *)(unaff_r10 + 0xc);
          *(undefined8 *)(unaff_r7 + 0x20) = uVar11;
          FUN_0c486028(uVar1);
          FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x10));
          uVar11 = FUN_0c486028(*(undefined4 *)(unaff_r11 + 0x2d0));
          *(undefined8 *)(unaff_r7 + 0x28) = uVar11;
          city_list_destory();
          FUN_0c06b0e8(3,0x2c679589,0x2c676d30);
          iVar3 = iRam200be768;
        }
      }
      iRam200be768 = iVar3;
      return;
    }
    unaff_r8 = unaff_r8 + 1;
    switch(*unaff_r8) {
    case 0:
      if (*(char *)(*(int *)(unaff_r7 + 0x28) + 0x1c0) == '\x02') {
        FUN_0c4663fc();
        *unaff_r8 = unaff_r9;
      }
      goto LAB_0c1ab69a;
    case 1:
      FUN_0c46645c();
      if (*(char *)(*(int *)(unaff_r7 + 0x28) + 0x184) == '\x02') {
        *unaff_r8 = 2;
      }
      goto LAB_0c1ab69a;
    case 2:
      if (*(char *)(*(int *)(unaff_r7 + 0x28) + 0x1c0) == '\x02') {
        *unaff_r8 = 3;
        FUN_0c46656e();
        puVar7[0x28] = *unaff_r6;
        puVar7[0x29] = puVar7[0xb];
        puVar7[0x2a] = puVar7[0xc];
        puVar7[0x2b] = puVar7[0xd];
        puVar7[0x2c] = puVar7[0xe];
        puVar7[0x2d] = puVar7[0xf];
        puVar7[0x2e] = puVar7[0x10];
        puVar7[0x2f] = puVar7[0x11];
        puVar7[0x30] = puVar7[0x12];
        puVar7[0x31] = puVar7[0x13];
        FUN_0c4663fc();
        if ((*(char *)(unaff_r4 + 4) == unaff_r5) && (*(char *)(unaff_r4 + 0xc) == '\0')) {
          *(undefined1 *)(unaff_r4 + 0xc) = unaff_r9;
          *(int *)(unaff_r4 + 0x8d8) = *(int *)(unaff_r4 + 0x8d8) + 1;
        }
      }
      else if (*(char *)(*(int *)(unaff_r7 + 0x28) + 0x184) == '\x02') {
        iVar4 = *(int *)(unaff_r7 + 0x28);
        fVar10 = *(float *)(iVar4 + 0x178);
        if ((int)((uint)((float)puVar7[0xe] < fVar10) << 0x1f) < 0) {
          puVar7[0xe] = fVar10;
          puVar7[0x10] = *(undefined4 *)(iVar4 + 0x180);
        }
      }
      goto LAB_0c1ab69a;
    case 3:
      FUN_0c46645c();
      if (*(char *)(*(int *)(unaff_r7 + 0x28) + 0x1c0) != '\x02') {
        if (*(char *)(*(int *)(unaff_r7 + 0x28) + 0x184) == '\x02') {
          *unaff_r8 = 2;
          FUN_0c4669a0();
        }
        goto LAB_0c1ab69a;
      }
      FUN_0c46656e();
      break;
    default:
      goto LAB_0c1ab69a;
    }
  } while( true );
}


