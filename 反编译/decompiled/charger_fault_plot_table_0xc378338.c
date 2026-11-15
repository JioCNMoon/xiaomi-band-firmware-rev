/* charger_fault_plot_table @ 0xc378338 */

void charger_fault_plot_table(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int unaff_r4;
  undefined1 unaff_r5;
  float fVar2;
  
  *(short *)(param_3 + 0x51) = (short)*(undefined4 *)(unaff_r4 + 0x50) - (short)*param_3;
  fVar2 = *(float *)(unaff_r4 + 0x58) - (float)*(uint *)(*(int *)(unaff_r4 + 0x44) + 4);
  *(ushort *)(*(int *)(unaff_r4 + 0x44) + 0x146) = (ushort)(0.0 < fVar2) * (short)(int)fVar2;
  iVar1 = *(int *)(unaff_r4 + 0x44);
  *(undefined1 *)(iVar1 + 0x148) = unaff_r5;
  *(undefined1 *)(iVar1 + 0x149) = unaff_r5;
  *(ushort *)(*(int *)(unaff_r4 + 0x44) + 0x14a) =
       *(short *)(unaff_r4 + 0x5e) - (ushort)*(byte *)(*(int *)(unaff_r4 + 0x44) + 10);
  func_0x0c366cb0(unaff_r4 + 0x20);
  func_0x0c130d74(6,uRam0c378388,uRam0c378384,*(undefined1 *)(*(int *)(unaff_r4 + 0x44) + 0xb));
  return;
}

