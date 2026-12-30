// FUN_0c6911c8 @ 0xc6911c8  (thumb)

void FUN_0c6911c8(int param_1,int param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar6;
  int unaff_r7;
  int unaff_r8;
  int iVar7;
  int unaff_r10;
  int unaff_r11;
  int iVar8;
  int iVar9;
  int in_stack_00000008;
  int *in_stack_0000000c;
  int in_stack_00000010;
  int iStack00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_0000002c;
  int in_stack_00000030;
  undefined4 in_stack_0000009c;
  int in_stack_00000108;
  
  do {
    if (in_stack_0000000c[1] == 0) {
      *param_3 = (short)((0x7fff / unaff_r5) * (int)*param_3 + 0x4000 >> 0xf);
      param_3[1] = (short)((0x7fff / unaff_r5) * (int)param_3[1] + 0x4000 >> 0xf);
    }
    param_2 = param_2 + 1;
    param_1 = param_1 + in_stack_00000010;
    param_3 = param_3 + 2;
    if (unaff_r5 == param_2) {
      psVar4 = (short *)(unaff_r10 + unaff_r11 * 4);
      iStack00000014 = 0;
      iVar8 = unaff_r7;
      do {
        iVar9 = 1;
        iVar3 = 0;
        puVar6 = &stack0x0000009c;
        *(undefined4 *)psVar4 = in_stack_0000009c;
        do {
          iVar3 = iVar3 + iVar8;
          if (in_stack_00000018 <= iVar3) {
            iVar3 = iVar3 - in_stack_00000018;
          }
          sVar1 = *(short *)(puVar6 + 1);
          iVar9 = iVar9 + 1;
          iVar5 = (int)*(short *)(in_stack_0000002c + iVar3 * 4);
          iVar7 = (int)*(short *)(in_stack_0000002c + iVar3 * 4 + 2);
          sVar2 = *(short *)((int)puVar6 + 6);
          puVar6 = puVar6 + 1;
          *psVar4 = *psVar4 + (short)((sVar1 * iVar5 - sVar2 * iVar7) + 0x4000 >> 0xf);
          psVar4[1] = psVar4[1] + (short)(sVar1 * iVar7 + iVar5 * sVar2 + 0x4000 >> 0xf);
        } while (unaff_r5 != iVar9);
        iStack00000014 = iStack00000014 + 1;
        psVar4 = (short *)((int)psVar4 + in_stack_00000008);
        iVar8 = iVar8 + in_stack_00000030;
      } while (unaff_r5 != iStack00000014);
      unaff_r7 = unaff_r7 + unaff_r4;
      param_1 = unaff_r11 + 1;
      while (in_stack_00000010 <= param_1) {
        do {
          unaff_r8 = unaff_r8 + 1;
          unaff_r10 = unaff_r10 + in_stack_0000001c;
          if (in_stack_00000108 <= unaff_r8) {
            return;
          }
        } while (unaff_r5 < 0x12);
        unaff_r7 = 0;
        in_stack_00000018 = *in_stack_0000000c;
        param_1 = 0;
      }
      param_2 = 0;
      param_3 = (short *)&stack0x0000009c;
      unaff_r11 = param_1;
    }
    *(undefined4 *)param_3 = *(undefined4 *)(unaff_r10 + param_1 * 4);
  } while( true );
}


