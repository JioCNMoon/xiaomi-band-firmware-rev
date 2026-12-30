// FUN_0c6cf04e @ 0xc6cf04e  (thumb)

int FUN_0c6cf04e(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5,
                int param_6)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *piVar4;
  int *unaff_r7;
  int *piVar5;
  int *unaff_r8;
  int *piVar6;
  int *unaff_r9;
  int *piVar7;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int in_lr;
  
code_r0x0c6cf04e:
  sVar3 = (short)param_1;
  piVar4 = unaff_r6;
  piVar5 = unaff_r7;
  piVar6 = unaff_r8;
  piVar7 = unaff_r9;
  if (param_4 < 0) goto LAB_0c6cf068;
  do {
    bVar1 = *(byte *)(unaff_r5 + param_4);
    sVar2 = *(short *)(unaff_r4 + param_4 * 2);
    while( true ) {
      sVar3 = (short)param_1;
      if (sVar2 < *(short *)(in_r12 + (uint)bVar1 * 2)) {
        param_4 = (int)*(char *)(unaff_r10 + param_4);
        goto code_r0x0c6cf04e;
      }
      param_4 = (int)*(char *)(unaff_r11 + param_4);
      piVar4 = unaff_r6;
      piVar5 = unaff_r7;
      piVar6 = unaff_r8;
      piVar7 = unaff_r9;
      if (-1 < param_4) break;
LAB_0c6cf068:
      in_lr = in_lr + 1;
      param_1 = (int)(short)(*(short *)(*param_5 + (char)((char)param_4 + '\x01') * -2) + sVar3);
      if (param_6 == in_lr) {
        return param_1;
      }
      bVar1 = *(byte *)*piVar5;
      sVar2 = *(short *)*piVar4;
      param_4 = 0;
      unaff_r7 = piVar5 + 1;
      unaff_r5 = *piVar5;
      unaff_r9 = piVar7 + 1;
      unaff_r11 = *piVar7;
      unaff_r8 = piVar6 + 1;
      unaff_r10 = *piVar6;
      unaff_r6 = piVar4 + 1;
      unaff_r4 = *piVar4;
      param_5 = param_5 + 1;
    }
  } while( true );
}


