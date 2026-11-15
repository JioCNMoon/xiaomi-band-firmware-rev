/* create_slot_group_name_cfg @ 0xc980df0 */

undefined4 create_slot_group_name_cfg(int param_1,uint *param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint in_r12;
  int in_lr;
  
  puVar3 = param_2;
  do {
    if (param_3 == param_1) {
      return 1;
    }
    do {
      if (puVar3 == param_4) {
        iVar1 = *(int *)(unaff_r7 + 4);
        do {
          iVar1 = *(int *)(iVar1 + 4);
          if (iVar1 == iRam0c980e18) {
            return 0;
          }
          puVar3 = *(uint **)(iVar1 + 0x14);
        } while (puVar3 == (uint *)0x0);
        param_4 = (uint *)0x0;
        in_r12 = *(int *)(in_lr + 0x14) + 0x76c;
        param_2 = (uint *)(*(int *)(iVar1 + 0x18) + -4);
        unaff_r9 = in_r12 * 10000;
        *(int *)(unaff_r7 + 4) = iVar1;
      }
      param_2 = param_2 + 1;
      uVar2 = *param_2;
      param_4 = (uint *)((int)param_4 + 1);
    } while ((in_r12 != (uint)((ulonglong)unaff_r5 * (ulonglong)uVar2 >> 0x2d)) ||
            (*(int *)(in_lr + 0x10) + 1U !=
             (uint)((ulonglong)unaff_r6 * (ulonglong)(uVar2 - unaff_r9) >> 0x25)));
    param_3 = uVar2 - unaff_r8 * (uint)((ulonglong)unaff_r6 * (ulonglong)uVar2 >> 0x25);
    param_1 = *(int *)(in_lr + 0xc);
  } while( true );
}

