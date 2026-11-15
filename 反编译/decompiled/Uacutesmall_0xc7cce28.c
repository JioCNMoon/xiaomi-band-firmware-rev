/* Uacutesmall @ 0xc7cce28 */

void Uacutesmall(uint param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  char *unaff_r9;
  int unaff_r10;
  uint in_r12;
  undefined1 in_CY;
  
  param_4[3] = unaff_r4;
  do {
    uVar4 = param_3 * 4 + in_r12;
    param_4[3] = (param_2 +
                 (((param_1 - param_2) - (uint)!(bool)in_CY) * 4 | param_3 >> 0x1e) +
                 (uint)CARRY4(param_3 * 4,in_r12)) * 8 | uVar4 >> 0x1d;
    param_4[2] = uVar4 * 8;
    *(undefined4 **)(*(int *)(unaff_r10 + 4) + unaff_r6 * 4) = param_4;
    unaff_r6 = unaff_r6 + 1;
    do {
      while( true ) {
        pcVar5 = unaff_r4;
        unaff_r4 = (char *)(*(int *)(pcVar5 + 0x24) + -0x20);
        if (unaff_r9 == pcVar5 + 0x20) {
          return;
        }
        if (*(int *)(unaff_r8 + 0x68) == 5) break;
        uVar1 = func_0x0c7ccc98();
        *(undefined4 *)(*(int *)(unaff_r10 + 4) + unaff_r6 * 4) = uVar1;
        unaff_r6 = unaff_r6 + 1;
      }
    } while (*pcVar5 != '\0');
    uVar1 = func_0x0c7d4330();
    uVar2 = *(undefined4 *)(pcVar5 + 4);
    *unaff_r7 = uVar1;
    iVar3 = func_0x0c4c8604(uVar2);
    uVar1 = func_0x0c7a1cac(iVar3 + 1,0x36);
    uVar2 = *(undefined4 *)(pcVar5 + 4);
    unaff_r7[1] = uVar2;
    iVar3 = func_0x0c4c8604(uVar2);
    func_0x0c4c8e04(uVar1,unaff_r7[1],iVar3 + 1);
    param_4 = (undefined4 *)*unaff_r7;
    *param_4 = uVar1;
    param_4[1] = *(undefined4 *)(pcVar5 + 8);
    in_r12 = *(uint *)(pcVar5 + 0x10);
    param_2 = *(int *)(pcVar5 + 0x14);
    in_CY = in_r12 <= in_r12 * 0x20;
    param_3 = in_r12 * 0x1f;
    param_1 = param_2 << 5 | in_r12 >> 0x1b;
  } while( true );
}

