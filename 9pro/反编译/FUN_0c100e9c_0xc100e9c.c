//  @ 0xc100e9c  (thumb)

/* WARNING: Possible PIC construction at 0x0c100ee0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c100ee4) */
/* WARNING: Removing unreachable block (ram,0x0c100eea) */
/* WARNING: Removing unreachable block (ram,0x0c100ef2) */
/* WARNING: Removing unreachable block (ram,0x0c100efe) */

uint FUN_0c100e9c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  int *piVar5;
  int in_lr;
  int iVar6;
  undefined8 uVar7;
  int iStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  piVar5 = &iStack_18;
  iStack_18 = param_1;
  uStack_14 = param_3;
  iStack_10 = param_4;
  while( true ) {
    piVar5[-1] = in_lr;
    piVar5[-2] = (int)unaff_r7;
    piVar5[-3] = unaff_r4;
    piVar5[-4] = param_4;
    piVar2 = *(int **)(param_1 + 4);
    iVar3 = *piVar2;
    *piVar2 = iVar3 + -1;
    if (iVar3 != 0) break;
    uVar1 = func_0x0c10aa68(*(undefined4 *)(param_1 + 4));
    param_4 = uVar1 + 1;
    if (param_4 != 0) goto LAB_0c100eba;
    iVar6 = 0xc100ed1;
    uVar7 = FUN_0c100e20(param_1,0x2c64b53d);
    iVar3 = (int)uVar7;
    piVar5[-5] = iVar6;
    piVar5[-6] = unaff_r5;
    piVar5[-7] = param_1;
    piVar5[-8] = param_4;
    piVar5[-9] = (int)piVar2;
    piVar5[-10] = iVar3;
    piVar5[-0xb] = iVar6;
    piVar5[-0xc] = (int)(piVar5 + -4);
    piVar5[-0xd] = unaff_r6;
    piVar5[-0xe] = unaff_r5;
    piVar5[-0xf] = param_1;
    unaff_r7 = piVar5 + -0x10;
    *unaff_r7 = param_4;
    unaff_r4 = 0;
    unaff_r6 = (uint)((ulonglong)uVar7 >> 0x27);
    in_lr = 0xc100ee5;
    param_1 = iVar3;
    unaff_r5 = iVar3;
    piVar5 = unaff_r7;
  }
  pbVar4 = *(byte **)(*(int *)(param_1 + 4) + 4);
  *(byte **)(*(int *)(param_1 + 4) + 4) = pbVar4 + 1;
  uVar1 = (uint)*pbVar4;
LAB_0c100eba:
  return uVar1 & 0xff;
}


