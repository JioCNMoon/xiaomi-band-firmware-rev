/* setting_system_reset @ 0xc223fd4 */

int setting_system_reset(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  undefined4 unaff_r8;
  
  iVar3 = param_1;
  if (-1 < param_1) {
    iVar3 = func_0x0c2206a8();
    if (iVar3 == 0) {
      iVar3 = func_0x0c13d4bc(*(undefined4 *)(unaff_r4 + 0x98));
      uVar1 = uRam0c223ff8;
      if (iVar3 == 0) {
        *(undefined4 *)(unaff_r4 + 0xac) = unaff_r8;
        *(uint *)(unaff_r4 + 0x5c) = *(uint *)(unaff_r4 + 0x5c) | 0x2000;
        *(undefined4 *)(unaff_r4 + 0x74) = uVar1;
        func_0x0c21c204(*(undefined4 *)(unaff_r4 + 4),(undefined4 *)(unaff_r4 + 0x74),1);
        return 0;
      }
      piVar2 = (int *)func_0x0c124610();
      iVar3 = -*piVar2;
    }
    else {
      sport_history(param_1);
    }
  }
  return iVar3;
}

