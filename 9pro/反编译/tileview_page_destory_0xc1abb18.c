// tileview_page_destory @ 0xc1abb18  (thumb)

void tileview_page_destory(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  char unaff_r5;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  undefined1 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  *(undefined4 *)(param_2 + 0x44) = 10;
  unaff_r6[0x11] = 10;
  *(undefined4 *)(unaff_r4 + 0x44) = 10;
  do {
    func_0x0c4664da(unaff_r6,unaff_r6 + 0x1e);
    func_0x0c4663fc();
LAB_0c1ab69a:
    puVar6 = unaff_r6;
    unaff_r5 = unaff_r5 + '\x01';
    unaff_r6 = puVar6 + 10;
    *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 0x14;
    if (unaff_r5 == '\x03') {
      if ((*(char *)(unaff_r4 + 5) == '\x01') &&
         (99 < (uint)(*(int *)(unaff_r4 + 0x10) - *(int *)(unaff_r4 + 0x14)))) {
        if (*(char *)(unaff_r4 + (uint)*(byte *)(unaff_r4 + 4) + 6) == '\x03') {
          func_0x0c4669a0();
        }
        func_0x0c4665ee();
      }
      uVar5 = *(uint *)(unaff_r4 + 0x10);
      if (uVar5 == (uVar5 / 0x19) * 0x19) {
        if (*(int *)(unaff_r4 + 0x8d0) == 0 && *(int *)(unaff_r4 + 0x8d4) == 0) {
          *(undefined4 *)(unaff_r4 + 0x8d0) = *(undefined4 *)(unaff_r4 + 0x8e8);
          *(undefined4 *)(unaff_r4 + 0x8d4) = *(undefined4 *)(unaff_r4 + 0x8ec);
        }
        fVar9 = (float)*(uint *)(unaff_r4 + 0x81c);
        *(float *)(unaff_r4 + 0x8dc) = fVar9;
        if (*(uint *)(unaff_r4 + 0x81c) != 0) {
          uVar10 = func_0x0c486028(fVar9);
          uVar10 = func_0x0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x9bb7810b,
                                   0x3f69553b);
          uVar10 = func_0x0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x5ef05060,
                                   0x3fa7bfff);
          uVar11 = func_0x0c486004(*(undefined1 *)(unaff_r4 + 0x95c));
          func_0x0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                          (int)((ulonglong)uVar11 >> 0x20));
          uVar1 = func_0x0c4866c8();
          *(undefined4 *)(unaff_r4 + 0x8e0) = uVar1;
        }
      }
      *(uint *)(unaff_r4 + 0x10) = uVar5 + 1;
      uVar5 = *(int *)(unaff_r11 + 0x2b8) + 1;
      if (uVar5 < 0x7e) {
        *(uint *)(unaff_r11 + 0x2b8) = uVar5;
      }
      else {
        *(undefined4 *)(unaff_r11 + 0x2b8) = 0;
        beat_view_create();
      }
      iVar4 = *(int *)(unaff_r11 + 0x20);
      iVar3 = iRam200be768;
      if (iVar4 != 0) {
        bVar2 = *(char *)(unaff_r11 + 0x2cf) + 1;
        if ((uint)bVar2 % 0x19 == 0) {
          *(undefined1 *)(unaff_r11 + 0x2cf) = 0;
          if ((sRam200a1ab8 == 6) && (*(char *)(unaff_r11 + 0x230) != '\0')) {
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
        uVar7 = *(undefined4 *)(unaff_r10 + 0x10);
        uVar8 = *(undefined4 *)(unaff_r11 + 0x2d0);
        *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r10 + 8);
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
        uVar10 = func_0x0c18c7c4();
        func_0x0c4009a0(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                        *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x28),iVar4,
                        *(undefined4 *)(unaff_r11 + 0x214),(int)uVar10,
                        (int)((ulonglong)uVar10 >> 0x20));
        iVar3 = iRam200be768 + 1;
        iRam200be768 = iVar3 % 0xfa;
        if (iRam200be768 == 0) {
          uVar10 = func_0x0c486028(*(undefined4 *)(unaff_r10 + 8));
          uVar1 = *(undefined4 *)(unaff_r10 + 0xc);
          *(undefined8 *)(unaff_r7 + 0x20) = uVar10;
          func_0x0c486028(uVar1);
          func_0x0c486028(*(undefined4 *)(unaff_r10 + 0x10));
          uVar10 = func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x2d0));
          *(undefined8 *)(unaff_r7 + 0x28) = uVar10;
          func_0x0c18c7c4();
          func_0x0c06b0e8(3,0x2c679589,0x2c676d30);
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
        func_0x0c4663fc();
        *unaff_r8 = unaff_r9;
      }
      goto LAB_0c1ab69a;
    case 1:
      func_0x0c46645c();
      if (*(char *)(*(int *)(unaff_r7 + 0x28) + 0x184) == '\x02') {
        *unaff_r8 = 2;
      }
      goto LAB_0c1ab69a;
    case 2:
      if (*(char *)(*(int *)(unaff_r7 + 0x28) + 0x1c0) == '\x02') {
        *unaff_r8 = 3;
        func_0x0c46656e();
        puVar6[0x28] = *unaff_r6;
        puVar6[0x29] = puVar6[0xb];
        puVar6[0x2a] = puVar6[0xc];
        puVar6[0x2b] = puVar6[0xd];
        puVar6[0x2c] = puVar6[0xe];
        puVar6[0x2d] = puVar6[0xf];
        puVar6[0x2e] = puVar6[0x10];
        puVar6[0x2f] = puVar6[0x11];
        puVar6[0x30] = puVar6[0x12];
        puVar6[0x31] = puVar6[0x13];
        func_0x0c4663fc();
        if ((*(char *)(unaff_r4 + 4) == unaff_r5) && (*(char *)(unaff_r4 + 0xc) == '\0')) {
          *(undefined1 *)(unaff_r4 + 0xc) = unaff_r9;
          *(int *)(unaff_r4 + 0x8d8) = *(int *)(unaff_r4 + 0x8d8) + 1;
        }
      }
      else if (*(char *)(*(int *)(unaff_r7 + 0x28) + 0x184) == '\x02') {
        iVar3 = *(int *)(unaff_r7 + 0x28);
        fVar9 = *(float *)(iVar3 + 0x178);
        if ((int)((uint)((float)puVar6[0xe] < fVar9) << 0x1f) < 0) {
          puVar6[0xe] = fVar9;
          puVar6[0x10] = *(undefined4 *)(iVar3 + 0x180);
        }
      }
      goto LAB_0c1ab69a;
    case 3:
      func_0x0c46645c();
      if (*(char *)(*(int *)(unaff_r7 + 0x28) + 0x1c0) != '\x02') {
        if (*(char *)(*(int *)(unaff_r7 + 0x28) + 0x184) == '\x02') {
          *unaff_r8 = 2;
          func_0x0c4669a0();
        }
        goto LAB_0c1ab69a;
      }
      func_0x0c46656e();
      break;
    default:
      goto LAB_0c1ab69a;
    }
  } while( true );
}


