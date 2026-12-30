// FUN_0c12f04e @ 0xc12f04e  (thumb)

int FUN_0c12f04e(byte *param_1,uint param_2,byte *param_3,int param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  byte *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  byte *pbVar4;
  byte *in_r12;
  char in_ZR;
  
  do {
    pcVar1 = pcRam200a1a04;
    if (in_ZR != '\0') {
      if (param_3[-1] != 0x3b) goto LAB_0c12f072;
      *unaff_r7 = (int)param_3;
      unaff_r4 = (byte *)(*pcVar1)(param_4);
      iVar3 = *unaff_r7;
      if (unaff_r4 == (byte *)0x0) {
        FUN_0c13bf3c();
        return 0x1b;
      }
      unaff_r4[(iVar3 + -1) - *unaff_r8] = 0x3a;
      param_1 = unaff_r4 + ((iVar3 + -1) - *unaff_r8);
      goto LAB_0c12f072;
    }
    param_3 = in_r12;
    if ((param_2 != 0x20) && (4 < param_2 - 9)) {
LAB_0c12f03c:
      do {
        unaff_r8 = (int *)unaff_r8[1];
        while (unaff_r8 == (int *)0x0) {
          if (unaff_r6 == unaff_r9 + 1) {
            return 0;
          }
          unaff_r8 = (int *)unaff_r7[unaff_r9 + 3];
          unaff_r9 = unaff_r9 + 1;
        }
        iVar3 = *unaff_r8;
        *unaff_r7 = iVar3;
        param_1 = (byte *)FUN_0c0667a4(iVar3,0x3a);
        if (param_1 != (byte *)0x0) {
          unaff_r4 = (byte *)0x0;
LAB_0c12f072:
          if ((byte *)*unaff_r8 == param_1) goto LAB_0c12f03c;
          do {
            param_1 = param_1 + 1;
            uVar2 = (uint)*param_1;
            if (uVar2 == 0) {
              pbVar4 = unaff_r4;
              if (unaff_r4 == (byte *)0x0) goto LAB_0c12f03c;
              goto LAB_0c12f092;
            }
          } while ((uVar2 == 0x20) || (uVar2 - 9 < 5));
          pbVar4 = (byte *)*unaff_r8;
          if (unaff_r4 != (byte *)0x0) {
            pbVar4 = unaff_r4;
          }
LAB_0c12f092:
          if (((((*(int *)(unaff_r5 + 0xc6c) == 0) ||
                (iVar3 = alarm_del_cb(pbVar4,0x2c655a47,5), iVar3 == 0)) &&
               (((*(char *)(unaff_r5 + 0xbfc) != '\x02' && (*(char *)(unaff_r5 + 0xbfc) != '\x03'))
                || (iVar3 = alarm_del_cb(pbVar4,0x2c6549ca,0xd), iVar3 == 0)))) &&
              ((((-1 < (int)((uint)*(byte *)(unaff_r7[1] + 0x20a) << 0x1f) ||
                 (iVar3 = alarm_del_cb(pbVar4,0x2c65497d,0xf), iVar3 == 0)) &&
                ((*(int *)(unaff_r5 + 0xc78) == 0 ||
                 (iVar3 = alarm_del_cb(pbVar4,0x2c6549e9,0xb), iVar3 == 0)))) &&
               ((*(byte *)(unaff_r7[1] + 0x2df) < 0x14 ||
                (iVar3 = alarm_del_cb(pbVar4,0x2c654a6b,0x12), iVar3 == 0)))))) &&
             (((iVar3 = alarm_del_cb(pbVar4,0x2c655a4d,0xe), iVar3 == 0 &&
               (iVar3 = alarm_del_cb(pbVar4,0x2c65416a,7), iVar3 == 0)) ||
              (iVar3 = focus_systray_push(), iVar3 != 0)))) {
            iVar3 = reinstall_app();
            if (unaff_r4 != (byte *)0x0) goto LAB_0c12f0be;
          }
          else {
            if (unaff_r4 == (byte *)0x0) goto LAB_0c12f03c;
            iVar3 = 0;
LAB_0c12f0be:
            *unaff_r7 = iVar3;
            (*pcRam200a19cc)(unaff_r4);
            iVar3 = *unaff_r7;
          }
          if (iVar3 != 0) {
            return iVar3;
          }
          goto LAB_0c12f03c;
        }
        param_1 = (byte *)FUN_0c0667a4(*unaff_r7,0x3b);
        param_4 = *unaff_r7;
      } while (param_1 == (byte *)0x0);
      unaff_r4 = (byte *)0x0;
      param_3 = param_1 + 1;
    }
    in_r12 = param_3 + 1;
    param_2 = (uint)*param_3;
    in_ZR = param_2 == 0;
  } while( true );
}


