// FUN_0c52b1ac @ 0xc52b1ac  (thumb)

void FUN_0c52b1ac(int param_1)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int in_r12;
  uint in_lr;
  int iStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  
  while( true ) {
    uStack00000008 = (uint)*(ushort *)(in_r12 + 2);
    uStack00000004 = (uint)*(byte *)(param_1 + unaff_r4);
    iStack00000000 = unaff_r5;
    uStack0000000c = in_lr;
    FUN_0c130d20(3);
    unaff_r5 = unaff_r5 + 1;
    unaff_r4 = unaff_r4 + 6;
    if ((int)(uint)*(ushort *)(unaff_r6 + 0x18) <= unaff_r5) break;
    param_1 = *(int *)(unaff_r6 + 0x1c);
    in_r12 = param_1 + unaff_r4;
    in_lr = (uint)*(byte *)(in_r12 + 4);
  }
  FUN_0c9e5204();
  return;
}


