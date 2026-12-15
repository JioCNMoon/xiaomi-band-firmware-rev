// FUN_0cac4222 @ 0xcac4222  (thumb)

undefined4 FUN_0cac4222(int param_1,uint param_2,undefined4 param_3,float *param_4)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  float *pfVar6;
  float *pfVar7;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int iVar8;
  float *unaff_r8;
  int unaff_r9;
  float *unaff_r10;
  float *unaff_r11;
  float fVar9;
  int in_s12;
  float in_s13;
  int in_s14;
  float fVar10;
  float fVar11;
  undefined8 unaff_d9;
  int iStack00000004;
  int in_stack_0000000c;
  float *in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  float *in_stack_00000024;
  float *in_stack_00000028;
  float *in_stack_0000002c;
  int in_stack_00000030;
  float *in_stack_00000034;
  
  do {
    param_2 = param_2 & 0xff;
    while( true ) {
      iVar4 = (int)((ulonglong)unaff_d9 >> 0x20);
      *(char *)(iVar4 + param_1) = (char)param_2;
      param_1 = param_1 + 1;
      if (unaff_r6 <= param_1) {
        pfVar2 = unaff_r8;
        for (iVar3 = 0; iVar3 < unaff_r4; iVar3 = iVar3 + 1) {
          fVar9 = *pfVar2;
          pfVar2 = pfVar2 + 1;
          fVar9 = fVar9 * 127.0 + 128.0;
          bVar1 = fVar9 < 0.0 == NAN(fVar9);
          iVar8 = (int)(fVar9 + (float)((uint)(fVar9 != 0.0 && bVar1) * 0x3f000000 +
                                       (uint)(fVar9 == 0.0 || !bVar1) * -0x41000000));
          if (iVar8 < 0) {
            uVar5 = 0;
          }
          else {
            if (0xfe < iVar8) {
              iVar8 = 0xff;
            }
            uVar5 = (undefined1)iVar8;
          }
          *(undefined1 *)(unaff_r7 + iVar3) = uVar5;
        }
        iVar8 = unaff_r4 * 2;
        iStack00000004 = in_stack_00000018;
        FUN_0cac3db0();
        pfVar2 = unaff_r11;
        for (iVar3 = 0; iVar3 < iVar8; iVar3 = iVar3 + 1) {
          fVar11 = *unaff_r10;
          unaff_r10 = unaff_r10 + 1;
          fVar9 = *in_stack_0000002c;
          in_stack_0000002c = in_stack_0000002c + 1;
          *pfVar2 = fVar11 + (float)(longlong)*(int *)(unaff_r9 + iVar3 * 4) * fVar9;
          pfVar2 = pfVar2 + 1;
        }
        iStack00000004 = 0x80;
        FUN_0cac3db0();
        pfVar2 = unaff_r11;
        for (iVar3 = 0; iVar3 < iVar8; iVar3 = iVar3 + 1) {
          fVar9 = *in_stack_00000028;
          in_stack_00000028 = in_stack_00000028 + 1;
          *pfVar2 = *pfVar2 + (float)(longlong)*(int *)(unaff_r9 + iVar3 * 4) * fVar9;
          pfVar2 = pfVar2 + 1;
        }
        pfVar2 = unaff_r11;
        for (iVar3 = 0; iVar3 < iVar8; iVar3 = iVar3 + 1) {
          fVar11 = *pfVar2;
          fVar9 = 1.6516363e+38;
          if (fVar11 != -88.0 && fVar11 < -88.0 == NAN(fVar11)) {
            fVar9 = (float)FUN_0caa3a48(-fVar11);
          }
          *pfVar2 = 1.0 / (fVar9 + 1.0);
          pfVar2 = pfVar2 + 1;
        }
        iStack00000004 = in_stack_00000018;
        FUN_0cac3db0(iVar4);
        pfVar6 = (float *)(in_stack_0000000c + in_stack_0000001c);
        pfVar2 = in_stack_00000010;
        pfVar7 = in_stack_00000024;
        for (iVar4 = 0; iVar4 < unaff_r4; iVar4 = iVar4 + 1) {
          fVar9 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          fVar11 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          *pfVar2 = fVar11 + (float)(longlong)*(int *)(unaff_r9 + iVar4 * 4) * fVar9;
          pfVar2 = pfVar2 + 1;
        }
        iStack00000004 = 0x80;
        FUN_0cac3db0();
        pfVar6 = (float *)(unaff_r4 * -4 + unaff_r7);
        pfVar7 = (float *)(in_stack_00000014 + in_stack_0000001c);
        in_stack_00000024 = (float *)((int)in_stack_00000024 + in_stack_00000030);
        pfVar2 = in_stack_00000010;
        for (iVar4 = 0; iVar4 < unaff_r4; iVar4 = iVar4 + 1) {
          fVar9 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          fVar10 = *in_stack_00000024;
          in_stack_00000024 = in_stack_00000024 + 1;
          fVar11 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          *pfVar2 = *pfVar2 + (fVar10 + (float)(longlong)*(int *)(unaff_r9 + iVar4 * 4) * fVar9) *
                              fVar11;
          pfVar2 = pfVar2 + 1;
        }
        pfVar2 = in_stack_00000010;
        for (iVar4 = 0; iVar4 < unaff_r4; iVar4 = iVar4 + 1) {
          fVar9 = (float)FUN_0ca9f328(*pfVar2);
          *pfVar2 = fVar9;
          pfVar2 = pfVar2 + 1;
        }
        for (iVar4 = 0; iVar4 < unaff_r4; iVar4 = iVar4 + 1) {
          fVar11 = *unaff_r11;
          unaff_r11 = unaff_r11 + 1;
          fVar9 = *in_stack_00000010;
          in_stack_00000010 = in_stack_00000010 + 1;
          fVar9 = (1.0 - fVar11) * fVar9 + fVar11 * *unaff_r8;
          *unaff_r8 = fVar9;
          unaff_r8 = unaff_r8 + 1;
          *in_stack_00000034 = fVar9;
          in_stack_00000034 = in_stack_00000034 + 1;
        }
        return 0;
      }
      fVar9 = *param_4;
      param_4 = param_4 + 1;
      fVar9 = fVar9 / in_s13;
      bVar1 = fVar9 < 0.0 == NAN(fVar9);
      param_2 = (int)(fVar9 + (float)((uint)(fVar9 != 0.0 && bVar1) * in_s14 +
                                     (uint)(fVar9 == 0.0 || !bVar1) * in_s12)) + in_stack_00000018;
      if (-1 < (int)param_2) break;
      param_2 = 0;
    }
    if (0xfe < (int)param_2) {
      param_2 = 0xff;
    }
  } while( true );
}


