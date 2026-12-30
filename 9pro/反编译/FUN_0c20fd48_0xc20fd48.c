// FUN_0c20fd48 @ 0xc20fd48  (thumb)

void FUN_0c20fd48(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  uint unaff_r5;
  int unaff_r6;
  undefined8 in_d16;
  undefined8 in_d23;
  
  bVar1 = *(byte *)(unaff_r6 + 0xb);
  VectorMin(in_d23,in_d16,4,1);
  *param_3 = (int)&stack0x00000250;
  param_3[1] = unaff_r6;
  param_3[2] = (uint)bVar1;
  (*(code *)0x60232300)
            (0x60232300,unaff_r5 >> 0x10,param_3 + 3,*(undefined1 *)((int)param_3 + 0x15));
  return;
}


