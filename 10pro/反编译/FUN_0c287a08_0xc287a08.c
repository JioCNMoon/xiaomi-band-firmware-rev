// FUN_0c287a08 @ 0xc287a08  (thumb)

/* WARNING: Instruction at (ram,0x0c347ae0) overlaps instruction at (ram,0x0c347ade)
    */

byte * FUN_0c287a08(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined *puVar8;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r7;
  bool bVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  short in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  float in_stack_00000014;
  undefined4 in_stack_00000018;
  
  if ((int)param_1[3] < 1) {
    pbVar4 = (byte *)param_1[2];
    pbVar2 = (byte *)*param_1;
    if ((byte *)*param_1 < pbVar4) {
      do {
        pbVar6 = pbVar2 + 1;
        *param_1 = pbVar6;
        uVar5 = (uint)*pbVar2;
        if ((uVar5 != 0x20) && (uVar5 != 9)) {
          if (uVar5 < 0x1b) {
            uVar5 = uVar5 - 10;
            bVar9 = 0xf < uVar5;
            puVar8 = &UNK_0c287a8c;
            switch(uVar5) {
            case 0:
            case 3:
              break;
            case 0x10:
              in_stack_00000000 = (short)unaff_r5;
              unaff_r5 = (undefined4 *)0x201070d0;
              FUN_0c3469dc(pbVar2);
              FUN_0c346c5c(&stack0xfffffffc,&stack0xfffffffc);
              bVar9 = (undefined *)0xfffffffe < puRam201070d0;
              pbVar4 = puRam201070d0 + 1;
              uVar5 = uRam201070d4;
              puVar8 = puRam201070d0;
            case 1:
            case 2:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
            case 0xf:
              *unaff_r5 = pbVar4;
              fVar10 = *(float *)(unaff_r4 + 0x5c);
              in_stack_0000000c =
                   *(float *)(unaff_r4 + 100) +
                   (float)(longlong)(int)(short)unaff_r7 * 9.80665 * fVar10 * 3.0517578e-05;
              fVar11 = (float)*(undefined8 *)(unaff_r4 + 0x68) +
                       (float)(longlong)(int)(short)((uint)unaff_r7 >> 0x10) * 9.80665 * fVar10 *
                       3.0517578e-05;
              fVar10 = (float)((ulonglong)*(undefined8 *)(unaff_r4 + 0x68) >> 0x20) +
                       (float)(longlong)(int)in_stack_00000000 * 9.80665 * fVar10 * 3.0517578e-05;
              unaff_r5[1] = uVar5 + bVar9;
              in_stack_00000010 = fVar11;
              in_stack_00000014 = fVar10;
              if (puVar8 == (undefined *)0x3b && uVar5 + bVar9 == 0) {
                uVar12 = FUN_0c67ddfc(in_stack_0000000c);
                _in_stack_00000004 = FUN_0c67ddfc(fVar10);
                FUN_0c67ddfc(fVar11);
                FUN_0c130d20(6,0x2cb6cc64,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
                *unaff_r5 = 0;
                unaff_r5[1] = 0;
              }
              break;
            default:
              goto LAB_0c287a4a;
            }
            FUN_0c3469dc();
            in_stack_00000018 = 0x41b80000;
            puVar3 = *(undefined4 **)(*(int *)(unaff_r4 + 0x150) + 0xc);
            (**(code **)*puVar3)(puVar3,0);
            pbVar4 = (byte *)(**(code **)(unaff_r4 + 0x10))
                                       (*(undefined4 *)(unaff_r4 + 0x1c),&stack0x00000004,0x18);
            return pbVar4;
          }
          if (uVar5 != 0x3b) goto LAB_0c287a4a;
          param_1[3] = 1;
          goto LAB_0c287a50;
        }
        pbVar2 = pbVar6;
      } while (pbVar4 != pbVar6);
    }
    param_1[3] = 3;
  }
  else if (param_1[3] == 1) {
    pbVar4 = (byte *)param_1[2];
LAB_0c287a4a:
    pbVar2 = (byte *)*param_1 + -1;
    pbVar6 = (byte *)*param_1;
LAB_0c287a50:
    do {
      if (pbVar4 <= pbVar6) break;
      *param_1 = pbVar6 + 1;
      bVar1 = *pbVar6;
      if ((bVar1 == 0xd) || (bVar1 == 10)) {
        uVar7 = 2;
        goto LAB_0c287a5a;
      }
      pbVar6 = pbVar6 + 1;
    } while (bVar1 != 0x1a);
    uVar7 = 3;
LAB_0c287a5a:
    param_1[3] = uVar7;
    return pbVar2;
  }
  return (byte *)0x0;
}


