/* orangered @ 0xc3f0304 */

undefined4 orangered(void)

{
  undefined1 uVar1;
  int *piVar2;
  int unaff_r4;
  int unaff_r7;
  
  uVar1 = func_0x0c3ee3bc();
  *(undefined1 *)(unaff_r7 + 7) = uVar1;
  piVar2 = (int *)func_0x0c3f0534(9);
  piVar2[4] = *(int *)(unaff_r4 + 0x10);
  (**(code **)(*piVar2 + 0x18))(piVar2,unaff_r7 + 7,0);
  (**(code **)(*piVar2 + 0x14))(piVar2);
  func_0x0c3f06cc(piVar2);
  func_0x0c3edf4c();
  return 0;
}

