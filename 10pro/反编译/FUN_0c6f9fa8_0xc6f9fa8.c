// FUN_0c6f9fa8 @ 0xc6f9fa8  (thumb)

void FUN_0c6f9fa8(void)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar5;
  byte *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  byte *pbVar6;
  int unaff_r7;
  code *in_stack_00000044;
  byte *pbVar4;
  
  if (unaff_r5 != 0) {
    (*in_stack_00000044)();
    pbVar2 = (byte *)(unaff_r7 + -1);
    pbVar6 = (byte *)(unaff_r6 + -1);
    pbVar4 = unaff_r4;
    pbVar5 = &stack0x00000008;
    do {
      pbVar3 = pbVar4 + 1;
      bVar1 = *pbVar4;
      pbVar2 = pbVar2 + 1;
      pbVar6 = pbVar6 + 1;
      *pbVar6 = *pbVar5 ^ *pbVar2;
      *pbVar2 = bVar1;
      pbVar4 = pbVar3;
      pbVar5 = pbVar5 + 1;
    } while (pbVar3 != unaff_r4 + unaff_r5);
    do {
      *(byte *)(unaff_r7 + unaff_r5) = unaff_r4[unaff_r5];
      unaff_r5 = unaff_r5 + 1;
    } while (unaff_r5 != 0x10);
  }
  return;
}


