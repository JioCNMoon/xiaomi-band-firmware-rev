/* rock_climbing @ 0xc3544b4 */

undefined4 rock_climbing(void)

{
  int *piVar1;
  int unaff_r4;
  
  piVar1 = *(int **)(*(int *)(unaff_r4 + 0x158) + 0x18);
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined1 *)(*(int *)(unaff_r4 + 0x158) + 4),2);
  func_0x0c14a5f0(0,unaff_r4 + 0x108,uRam0c3544fc);
  return 0;
}

