// FUN_0c00eba0 @ 0xc00eba0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c00eb5e) */
/* WARNING: Removing unreachable block (ram,0x0c00eb12) */
/* WARNING: Removing unreachable block (ram,0x0c00ed02) */
/* WARNING: Removing unreachable block (ram,0x0c00ed0a) */
/* WARNING: Removing unreachable block (ram,0x0c00ed16) */
/* WARNING: Removing unreachable block (ram,0x0c00eaf4) */
/* WARNING: Removing unreachable block (ram,0x0c00eafe) */
/* WARNING: Removing unreachable block (ram,0x0c00eb0a) */
/* WARNING: Removing unreachable block (ram,0x0c00eb1e) */
/* WARNING: Removing unreachable block (ram,0x0c00eb22) */
/* WARNING: Removing unreachable block (ram,0x0c00eb4a) */
/* WARNING: Removing unreachable block (ram,0x0c00eb52) */

undefined4 FUN_0c00eba0(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int unaff_r4;
  byte *pbVar3;
  short *psVar4;
  int unaff_r5;
  int unaff_r7;
  undefined1 unaff_r8;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  int unaff_r11;
  int in_r12;
  int iVar8;
  int in_lr;
  int iVar9;
  int in_stack_00000030;
  int *in_stack_00000038;
  int *in_stack_0000003c;
  
  if (in_lr <= unaff_r7) {
    pbVar3 = (byte *)(unaff_r4 + in_r12);
    iVar9 = unaff_r7 - in_lr;
    if (unaff_r11 == 0) {
      if (iVar9 < 0x4fc) {
        *(short *)(unaff_r5 + 2) = (short)iVar9;
LAB_0c00ea5a:
        if (in_stack_00000038 != (int *)0x0) {
          *in_stack_00000038 = (int)pbVar3 - param_1;
        }
        if (in_stack_00000030 == 0) {
          psVar4 = (short *)(unaff_r5 + -2);
          do {
            psVar4 = psVar4 + 1;
            pbVar3 = pbVar3 + *psVar4;
          } while ((short *)(unaff_r5 + 2) != psVar4);
        }
        else {
          puVar2 = (undefined4 *)(in_stack_00000030 + -4);
          psVar4 = (short *)(unaff_r5 + -2);
          do {
            puVar2 = puVar2 + 1;
            *puVar2 = pbVar3;
            psVar4 = psVar4 + 1;
            pbVar3 = pbVar3 + *psVar4;
          } while ((undefined4 *)(in_stack_00000030 + 4) != puVar2);
        }
        if (in_stack_0000003c != (int *)0x0) {
          *in_stack_0000003c = (int)pbVar3 - param_1;
        }
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = unaff_r8;
        }
        return 2;
      }
    }
    else {
      puVar5 = (ushort *)(unaff_r5 + 2);
      if (unaff_r7 == 0) {
        *(undefined2 *)(unaff_r5 + 2) = 0xffff;
      }
      else {
        bVar1 = *pbVar3;
        if (bVar1 < 0xfc) {
          iVar6 = 1;
          iVar7 = 1;
          iVar8 = (int)(short)(ushort)bVar1;
          *puVar5 = (ushort)bVar1;
        }
        else {
          if (unaff_r7 == 1) {
            *puVar5 = 0xffff;
            return 0xfffffffc;
          }
          iVar6 = 2;
          iVar8 = (uint)bVar1 + (uint)pbVar3[1] * 4;
          iVar7 = 2;
          *puVar5 = (ushort)iVar8;
        }
        if ((iVar8 <= unaff_r7 - iVar7) && (pbVar3 = pbVar3 + iVar6, iVar8 + iVar7 <= iVar9))
        goto LAB_0c00ea5a;
      }
    }
  }
  return 0xfffffffc;
}


