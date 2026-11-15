/* while @ 0xc33ea48 */

void while(undefined2 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 2) = param_1;
  bVar1 = *(byte *)(unaff_r6 + 0xb);
  *(uint *)(param_3 + 0x70) = (uint)bVar1;
  *(undefined2 *)(param_4 + 8) = param_1;
  *(undefined2 *)(param_2 + 6) = param_1;
  *(ushort *)(unaff_r6 + 6) = (ushort)bVar1;
  func_0x0c130d74(6,uRam0c33ea7c,uRam0c33ea78,0x23b);
  return;
}

