/* lb_title @ 0xc33b6a4 */

undefined4 lb_title(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int iVar2;
  
  *param_1 = (char)param_1;
  *(undefined4 *)(unaff_r5 + 0x30) = unaff_r4;
  iVar2 = unaff_r7 * 8;
  *(undefined4 *)(iVar2 + 100) = 0x10;
  iVar1 = iRam0c33b6ec;
  iVar2 = (**(code **)(iRam0c33b6ec + 0xc4))
                    (0x10,0x10,*(int *)(iVar2 + 0x60) >> 1,*(code **)(iRam0c33b6ec + 0xc4),param_4,
                     *(int *)(iVar2 + 0x60),iVar2);
  if (iVar2 == 0) {
    *(undefined1 *)(iVar1 + 1) = 0;
    return 1;
  }
  func_0x0c130d74(3,uRam0c33b6f4,uRam0c33b6f0);
  *(undefined1 *)(iVar1 + 1) = 0;
  return 1;
}

