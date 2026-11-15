/* logo_title @ 0xc2212b0 */

void logo_title(int *param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  while( true ) {
    (*param_4)(param_1,0);
    piVar2 = (int *)*unaff_r7;
    if (piVar2 == unaff_r5) break;
    iVar1 = *piVar2;
    *(int *)piVar2[1] = iVar1;
    param_1 = piVar2 + -3;
    *(int *)(iVar1 + 4) = piVar2[1];
    param_4 = (code *)piVar2[-2];
    unaff_r4 = unaff_r4 + 1;
  }
  if (unaff_r4 + 1 != 1) {
    iVar1 = *(int *)(unaff_r8 + -0x54);
    uVar3 = *(uint *)(iVar1 + 0x10);
    *(uint *)(iVar1 + 0x10) = uVar3 + unaff_r4;
    *(uint *)(iVar1 + 0x14) =
         *(int *)(iVar1 + 0x14) + ((int)unaff_r4 >> 0x1f) + (uint)CARRY4(uVar3,unaff_r4);
    iVar1 = *(int *)(unaff_r8 + -0x54);
    if (*(int *)(iVar1 + 0x88) == 0) {
      uVar3 = *(uint *)(iVar1 + 0x18);
      *(uint *)(iVar1 + 0x18) = uVar3 + unaff_r4;
      *(uint *)(iVar1 + 0x1c) =
           ((int)unaff_r4 >> 0x1f) + *(int *)(iVar1 + 0x1c) + (uint)CARRY4(uVar3,unaff_r4);
    }
  }
  return;
}

