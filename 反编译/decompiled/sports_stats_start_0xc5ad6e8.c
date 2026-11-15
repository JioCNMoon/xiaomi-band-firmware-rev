/* sports_stats_start @ 0xc5ad6e8 */

void sports_stats_start(void)

{
  int iVar1;
  int in_r3;
  int iVar2;
  int unaff_r7;
  
  iVar2 = *(int *)(in_r3 + 0xc);
  func_0x0c4c89d4(unaff_r7 + 4,0,0x2c);
  iVar1 = iRam0c5ad70c;
  *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar2 + 0x14);
  *(undefined2 *)(unaff_r7 + 10) = 0x41;
  (**(code **)(iVar1 + 4))(unaff_r7 + 4);
  return;
}

