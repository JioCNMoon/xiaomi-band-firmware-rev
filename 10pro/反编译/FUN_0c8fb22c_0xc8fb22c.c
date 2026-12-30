// FUN_0c8fb22c @ 0xc8fb22c  (thumb)

void FUN_0c8fb22c(undefined4 param_1,char *param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  int iVar7;
  uint unaff_r10;
  uint unaff_r11;
  uint in_lr;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
LAB_0c8fb22e:
      iVar7 = *unaff_r7;
      iVar5 = unaff_r7[1];
      param_4 = unaff_r8;
joined_r0x0c8fb232:
      if (iVar5 != 0) {
        FUN_0c688864(unaff_r7[7],unaff_r7[5] & 0xfffffffe);
      }
      cVar3 = (char)param_4[3];
LAB_0c8fb174:
      *(char *)(iVar7 + 0x274) = cVar3;
      iVar5 = func_0x0ca00ad8(*(undefined4 *)(iVar7 + 0x14),0x20);
      if (iVar5 != 0) {
        uVar4 = (uint)*(byte *)(iVar7 + 0x274);
        if (uVar4 < 4) {
          uVar2 = *(undefined1 *)(uVar4 + 0x2cdb4080);
          uVar6 = *(undefined4 *)(uVar4 * 4 + 0x2cdb4070);
        }
        else {
          uVar6 = 0x300;
          uVar2 = 4;
        }
        func_0x0ca00970(*(undefined4 *)(iVar7 + 0x14),uVar2);
        func_0x0ca00540(*(undefined4 *)(iVar7 + 0x14),uVar6);
      }
      return;
    }
    while( true ) {
      param_4 = (int *)((int)param_4 + 1);
      param_2 = param_2 + 1;
      if (*(char *)param_4 == *param_2) break;
LAB_0c8fb15a:
      do {
        unaff_r5 = (int *)*unaff_r5;
        if (unaff_r5 == (int *)0x0) {
LAB_0c8fb160:
          iVar7 = *unaff_r7;
          if (unaff_r7[1] != 0) {
            FUN_0c688864(unaff_r7[7],unaff_r7[5] & 0xfffffffe);
          }
          cVar3 = '\0';
          goto LAB_0c8fb174;
        }
        uVar4 = unaff_r5[1];
        if (unaff_r4 == uVar4) {
LAB_0c8fb138:
          bVar1 = *(byte *)(unaff_r5 + 2);
        }
        else {
          if (unaff_r7[3] != 0) {
            do {
              if (unaff_r11 <= uVar4) {
                uVar4 = uVar4 - unaff_r11 * (uVar4 / unaff_r11);
              }
              if ((unaff_r10 != uVar4) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
              goto LAB_0c8fb160;
              uVar4 = unaff_r5[1];
            } while (unaff_r4 != uVar4);
            goto LAB_0c8fb138;
          }
          do {
            if ((unaff_r10 != (unaff_r9 & uVar4)) ||
               (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8fb160;
            uVar4 = unaff_r5[1];
          } while (unaff_r4 != uVar4);
          bVar1 = *(byte *)(unaff_r5 + 2);
        }
        param_4 = unaff_r5 + 2;
        unaff_r8 = param_4;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if ((unaff_r5[3] == unaff_r6) &&
             (iVar7 = FUN_0c130b48(unaff_r5[4],unaff_r7[2]), iVar7 == 0)) goto LAB_0c8fb22e;
          goto LAB_0c8fb15a;
        }
        in_lr = (uint)(bVar1 >> 1);
      } while (unaff_r6 != bVar1 >> 1);
      if (unaff_r6 == 0) {
        iVar7 = *unaff_r7;
        iVar5 = unaff_r7[1];
        goto joined_r0x0c8fb232;
      }
      param_2 = (char *)(unaff_r7[2] + -1);
    }
    in_ZR = (char *)((int)unaff_r8 + (in_lr - (int)param_4)) == (char *)0x0;
  } while( true );
}


