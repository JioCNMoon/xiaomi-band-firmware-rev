/* mid_idle_timeout @ 0xc790a78 */

void mid_idle_timeout(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  char in_NG;
  char in_OV;
  bool bVar3;
  
  while( true ) {
    if (in_NG == in_OV) {
      param_4 = param_2;
    }
    param_2 = **(int **)(param_2 + 4);
    if (param_2 == 0) break;
    bVar3 = *(uint *)(param_2 + 0x10) < unaff_r5;
    iVar2 = *(int *)(param_2 + 0x14);
    in_OV = SBORROW4(iVar2,unaff_r4) != SBORROW4(iVar2 - unaff_r4,(uint)bVar3);
    in_NG = (int)((iVar2 - unaff_r4) - (uint)bVar3) < 0;
  }
  if (((param_1 != param_4) &&
      (iVar2 = *(int *)(param_4 + 0x14), bVar3 = unaff_r5 < *(uint *)(param_4 + 0x10),
      (int)((unaff_r4 - iVar2) - (uint)bVar3) < 0 ==
      (SBORROW4(unaff_r4,iVar2) != SBORROW4(unaff_r4 - iVar2,(uint)bVar3)))) &&
     (piVar1 = *(int **)(param_4 + 0x18), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x14))
              (piVar1,*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
               *(undefined4 *)(unaff_r7 + 0x18));
    return;
  }
  func_0x0c130d74(3,uRam0c790ac8,uRam0c790ac4,uRam0c790ac0);
  return;
}

