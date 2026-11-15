// start_btn @ 0xc1c355c  (thumb)

void start_btn(int param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  short *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  short *unaff_r8;
  int iVar7;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  short sVar8;
  int in_r12;
  int iVar9;
  int in_lr;
  
  do {
    if ((short)param_1 < unaff_r6) {
      iVar2 = param_1 * 4;
      param_1 = param_1 + 1;
      *(undefined4 *)(unaff_r7[0x12] + param_4 * 4) = *(undefined4 *)(in_r12 + iVar2);
      iVar2 = unaff_r9;
      if (unaff_r7[9] != 0x30) {
        iVar2 = -unaff_r9;
      }
      param_4 = param_4 + iVar2;
    }
    else {
      param_3 = param_3 + 1;
      in_r12 = in_r12 + *unaff_r7;
      while (unaff_r9 <= (short)param_3) {
        iVar2 = unaff_r7[0xb];
        if ((*(byte *)(unaff_r8 + 8) & 0x30) == 0x10) {
          sVar8 = (short)unaff_r10 + (short)unaff_r7[0x10];
          *unaff_r4 = sVar8;
          unaff_r4[2] = sVar8 + -1 + (short)iVar2;
        }
        else {
          sVar8 = ((*unaff_r8 + -1) - (short)unaff_r7[0x10]) - (short)unaff_r10;
          unaff_r4[2] = sVar8;
          *unaff_r4 = (sVar8 + 1) - (short)iVar2;
        }
        while( true ) {
          if (((unaff_r9 + unaff_r10 < unaff_r7[0xf]) ||
              (-1 < *(int *)(unaff_r7[0x11] + 0x18) << 0x1f)) ||
             (-1 < *(int *)(unaff_r7[0x11] + 0x18) << 0x1e)) {
            uVar6 = 0;
          }
          else {
            uVar6 = 1;
          }
          *(undefined4 *)(unaff_r7[0x11] + 0x14) = uVar6;
          continued_alarm_cb();
          while (*(int *)(unaff_r7[0x11] + 0x10) != 0) {
            if (*(code **)(unaff_r8 + 0x14) != (code *)0x0) {
              (**(code **)(unaff_r8 + 0x14))();
            }
          }
          unaff_r5 = unaff_r5 + unaff_r9 * unaff_r7[0x13] * 4;
          unaff_r10 = (int)(short)((short)unaff_r9 + (short)unaff_r10);
          if (unaff_r7[0xf] <= unaff_r10) {
            if (unaff_r7[0x12] != 0) {
              func_0x0c1d99dc(unaff_r7[0x12]);
            }
            iVar2 = *unaff_r11;
            if (((iVar2 != 0) && (unaff_r11[1] != 0)) &&
               ((-1 < (int)((uint)*(byte *)(*(int *)unaff_r7[0xc] + 0x10) << 0x1f) ||
                (unaff_r7[7] != 0)))) {
              iVar7 = unaff_r11[1];
              if (iVar2 != unaff_r11[2]) {
                iVar7 = iVar2;
              }
              unaff_r11[2] = iVar7;
            }
            return;
          }
          iVar2 = unaff_r7[0xf] - unaff_r10;
          if (unaff_r7[5] <= unaff_r7[0xf] - unaff_r10) {
            iVar2 = unaff_r7[5];
          }
          unaff_r7[0xb] = iVar2;
          unaff_r9 = (int)(short)unaff_r7[0xb];
          *(undefined4 *)(unaff_r7[0x11] + 0x10) = 1;
          if ((unaff_r10 != 0) || (unaff_r7[0xf] < unaff_r7[0x13])) break;
          unaff_r7[4] = *(byte *)(unaff_r8 + 8) & 0x30;
          iVar7 = 0;
          for (iVar2 = 0; (int)(short)iVar2 < unaff_r7[1]; iVar2 = iVar2 + 1) {
            iVar4 = (int)(short)((short)unaff_r7[8] - (short)iVar2);
            unaff_r7[0xb] = iVar4;
            unaff_r7[3] = unaff_r7[0x13] * iVar4;
            for (sVar8 = 0; iVar4 = (int)sVar8, iVar4 < unaff_r7[2]; sVar8 = sVar8 + 1) {
              sVar1 = (short)unaff_r7[8] - sVar8;
              unaff_r7[9] = (int)sVar1;
              iVar9 = iVar4 + iVar7;
              iVar3 = unaff_r7[0x13] * iVar4 + unaff_r7[0xb];
              iVar5 = (int)sVar1 + unaff_r7[3];
              iVar4 = unaff_r7[0x13] * unaff_r7[9] + iVar2;
              unaff_r7[9] = *(int *)(unaff_r5 + iVar9 * 4);
              if (unaff_r7[4] == 0x30) {
                *(undefined4 *)(unaff_r5 + iVar9 * 4) = *(undefined4 *)(unaff_r5 + iVar4 * 4);
                *(undefined4 *)(unaff_r5 + iVar4 * 4) = *(undefined4 *)(unaff_r5 + iVar5 * 4);
                *(undefined4 *)(unaff_r5 + iVar5 * 4) = *(undefined4 *)(unaff_r5 + iVar3 * 4);
                *(int *)(unaff_r5 + iVar3 * 4) = unaff_r7[9];
              }
              else {
                *(undefined4 *)(unaff_r5 + iVar9 * 4) = *(undefined4 *)(unaff_r5 + iVar3 * 4);
                *(undefined4 *)(unaff_r5 + iVar3 * 4) = *(undefined4 *)(unaff_r5 + iVar5 * 4);
                *(undefined4 *)(unaff_r5 + iVar5 * 4) = *(undefined4 *)(unaff_r5 + iVar4 * 4);
                *(int *)(unaff_r5 + iVar4 * 4) = unaff_r7[9];
              }
            }
            iVar7 = iVar7 + unaff_r7[0x13];
          }
          if ((*(byte *)(unaff_r8 + 8) & 0x30) == 0x10) {
            iVar2 = unaff_r7[10];
            *unaff_r4 = (short)unaff_r7[6];
            unaff_r4[2] = (short)unaff_r7[0x10] + -1 + (short)iVar2;
          }
          else {
            sVar8 = (*unaff_r8 + -1) - (short)unaff_r7[0x10];
            iVar2 = unaff_r7[0xe];
            unaff_r4[2] = sVar8;
            *unaff_r4 = (sVar8 + (short)iVar2 + 1) - (short)unaff_r7[0xd];
          }
          unaff_r9 = unaff_r7[0x13];
        }
        if (unaff_r7[0x12] == 0) {
          iVar2 = func_0x0c1d9a5c(0x2800);
          unaff_r7[0x12] = iVar2;
        }
        unaff_r7[9] = *(byte *)(unaff_r8 + 8) & 0x30;
        in_lr = unaff_r7[0x13] * unaff_r9 - unaff_r9;
        unaff_r7[4] = (unaff_r7[0x13] * unaff_r9 + -1) - in_lr;
        in_r12 = unaff_r5;
        param_3 = 0;
      }
      param_1 = 0;
      param_4 = param_3 + in_lr;
      if (unaff_r7[9] == 0x30) {
        param_4 = unaff_r7[4] - param_3;
      }
    }
    unaff_r6 = unaff_r7[0x13];
  } while( true );
}


