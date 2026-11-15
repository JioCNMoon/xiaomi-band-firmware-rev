/* Since @ 0xc0fae38 */

uint Since(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int unaff_r5;
  int iVar2;
  int unaff_r7;
  uint uStack00000000;
  
  uStack00000000 = *(uint *)(unaff_r7 + 0x18) / *(uint *)(unaff_r5 + 0x14);
  iVar2 = *(int *)(*(int *)(unaff_r5 + 0x10) + 0x10);
  if ((*(ushort *)(*(int *)(unaff_r5 + 0x10) + 0xe) & 0xf) != 7) {
    uVar1 = (**(code **)(iVar2 + 8))();
    return uVar1 & (int)uVar1 >> 0x1f;
  }
  if (*(code **)(iVar2 + 4) != (code *)0x0) {
    uVar1 = (**(code **)(iVar2 + 4))(iVar2,uStack00000000,param_3 / *(uint *)(unaff_r5 + 0x14),0);
    return uVar1 & (int)uVar1 >> 0x1f;
  }
  return 0xffffffda;
}

