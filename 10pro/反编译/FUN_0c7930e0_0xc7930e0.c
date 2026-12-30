// FUN_0c7930e0 @ 0xc7930e0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c7930e0(int param_1,uint param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  uint uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  
  if (param_3 == 0) {
    return;
  }
  pbVar8 = *(byte **)(param_1 + 0x30);
  pbVar11 = *(byte **)(param_1 + 0x34);
  pbVar13 = pbVar8;
  if (pbVar8 == pbVar11) {
    pbVar15 = *(byte **)(param_1 + 0x38);
    if (pbVar15 <= pbVar8) {
      uVar5 = 1;
      iVar9 = 0;
      goto LAB_0c793166;
    }
    if (pbVar11 == (byte *)0x0) {
      pbVar13 = (byte *)0xc;
      goto LAB_0c793146;
    }
  }
  else {
    do {
      if (((*pbVar13 == param_2) && (*(int *)(pbVar13 + 4) == param_3)) &&
         (*(int *)(pbVar13 + 8) == param_4)) {
        FUN_0c130d20(4,0x2cc87160,0x2cc87150,0x2cc8714c);
        return;
      }
      pbVar13 = pbVar13 + 0xc;
    } while (pbVar13 != pbVar11);
    pbVar15 = *(byte **)(param_1 + 0x38);
    if (pbVar15 <= pbVar11) {
      iVar9 = (int)pbVar13 - (int)pbVar8;
      uVar5 = (iVar9 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar5) {
        uVar1 = heapcheck();
        *(char *)(extraout_r1 + 5) = (char)iVar9;
        *(undefined1 *)(uVar5 + 5) = uVar1;
        *(undefined1 *)(iVar9 + 5) = uVar1;
        (&stack0x00000278)[(int)pbVar11] = (char)pbVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
LAB_0c793166:
      iVar3 = (int)pbVar15 - (int)pbVar8 >> 2;
      if ((uint)((int)pbVar15 - (int)pbVar8) < 0x7fffffed) {
        if ((uint)(iVar3 * 0x55555556) < uVar5) {
          iVar3 = uVar5 * 0xc;
        }
        else {
          if (iVar3 * 0x55555556 == 0) {
            iVar2 = 0;
            iVar3 = 0;
            goto LAB_0c79318c;
          }
          iVar3 = iVar3 << 3;
        }
      }
      else {
        iVar3 = -4;
      }
      iVar2 = FUN_0c689664(iVar3);
      pbVar8 = *(byte **)(param_1 + 0x30);
      pbVar11 = *(byte **)(param_1 + 0x34);
      pbVar15 = *(byte **)(param_1 + 0x38);
      iVar3 = iVar3 + iVar2;
LAB_0c79318c:
      puVar14 = (undefined4 *)(iVar2 + iVar9);
      if (puVar14 != (undefined4 *)0x0) {
        *(byte *)(iVar2 + iVar9) = (byte)param_2;
        puVar14[1] = param_3;
        puVar14[2] = param_4;
      }
      puVar12 = puVar14 + 3;
      puVar10 = puVar14;
      pbVar13 = pbVar11;
      if (pbVar11 != pbVar8) {
        do {
          pbVar6 = pbVar13 + -0xc;
          uVar4 = *(undefined4 *)(pbVar13 + -8);
          uVar7 = *(undefined4 *)(pbVar13 + -4);
          puVar10[-3] = *(undefined4 *)pbVar6;
          puVar10[-2] = uVar4;
          puVar10[-1] = uVar7;
          puVar10 = puVar10 + -3;
          pbVar13 = pbVar6;
        } while (pbVar8 != pbVar6);
        puVar14 = puVar14 + ((((uint)(pbVar11 + (-0xc - (int)pbVar8)) >> 2) * 0x2aaaaaab &
                             0x3fffffff) + 1) * -3;
      }
      *(undefined4 **)(param_1 + 0x30) = puVar14;
      *(undefined4 **)(param_1 + 0x34) = puVar12;
      *(int *)(param_1 + 0x38) = iVar3;
      if (pbVar8 == (byte *)0x0) {
        return;
      }
      FUN_0c688864(pbVar8,(int)pbVar15 - (int)pbVar8);
      return;
    }
  }
  *(int *)(pbVar11 + 4) = param_3;
  *(int *)(pbVar11 + 8) = param_4;
  pbVar13 = pbVar11 + 0xc;
  *pbVar11 = (byte)param_2;
LAB_0c793146:
  *(byte **)(param_1 + 0x34) = pbVar13;
  return;
}


