// alipay_nfc_stop_adv @ 0xc0fd500  (thumb)

void alipay_nfc_stop_adv(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  byte bVar1;
  uint uVar2;
  int *unaff_r4;
  int unaff_r5;
  undefined1 *unaff_r7;
  undefined1 in_r12;
  int *piStack00000000;
  int *piStack00000004;
  
  do {
    *(char *)((int)unaff_r4 + 0x12) = (char)param_3;
    do {
      while( true ) {
        do {
          unaff_r4 = (int *)*unaff_r4;
          if (unaff_r4 == (int *)0x0) {
            piStack00000000 = unaff_r4;
            piStack00000004 = unaff_r4;
            func_0x0c0ff6c0();
            func_0x0c0ff7a4();
            func_0x0c0fab44(*(undefined4 *)(unaff_r5 + 0x34));
            lc_wxpay_secure_write();
            *(int *)(*(int *)(unaff_r5 + 0x34) + 0x60) =
                 *(int *)(*(int *)(unaff_r5 + 0x34) + 0x60) + 1;
            bVar1 = *(byte *)(*(int *)(unaff_r5 + 0x30) + 0x34);
            *(undefined4 *)(unaff_r7 + 0x10) = 0xffffffff;
            *(undefined4 *)(unaff_r7 + 0x14) = 0xffffffff;
            *unaff_r7 = 8;
            *(uint *)(unaff_r7 + 8) = bVar1 - 1;
            func_0x0c104f38();
            return;
          }
          uVar2 = (uint)*(byte *)(unaff_r4 + 2);
        } while (3 < uVar2 - 0xc);
        if (uVar2 == 0xd) break;
        if (unaff_r7[8] == '\t') {
          bVar1 = unaff_r7[0x10];
          if ((ushort)*(byte *)((int)unaff_r4 + 0x12) == (ushort)bVar1) {
            *(char *)((int)unaff_r4 + 0x12) = (char)param_3;
          }
          if ((uVar2 == 0xc) && (*(ushort *)(unaff_r4 + 4) == (ushort)bVar1)) {
            *(undefined2 *)(unaff_r4 + 4) = param_3;
          }
        }
      }
    } while ((unaff_r7[8] != '\n') ||
            ((uint)*(byte *)((int)unaff_r4 + 0x12) != *(uint *)(unaff_r7 + 0x10)));
    *(undefined1 *)(unaff_r4 + 2) = in_r12;
  } while( true );
}


