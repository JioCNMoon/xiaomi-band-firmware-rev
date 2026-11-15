/* sync_scan_interval @ 0xc383164 */

undefined1 * sync_scan_interval(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + param_4) = unaff_r4;
  puVar1 = (undefined1 *)(param_1 >> 0x15);
  *(char *)((int)puVar1 * 2) = (char)puVar1;
  puVar1[unaff_r5] = (char)puVar1;
  puVar1[param_3] = unaff_r4;
  *puVar1 = 0;
  func_0x0c4c89d4(puVar1 + 2,0,0x1e,puVar1,puVar1);
  *(undefined4 *)(puVar1 + 0x20) = 0xffffffff;
  return puVar1;
}

