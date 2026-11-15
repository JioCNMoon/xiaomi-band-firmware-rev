// __mod @ 0xc0581ae  (thumb)

undefined4 __mod(void)

{
  int unaff_r4;
  int *unaff_r5;
  float fVar1;
  int iVar2;
  undefined8 unaff_d8;
  float unaff_s18;
  
  FUN_0c058064();
  fVar1 = unaff_s18 / (float)((ulonglong)unaff_d8 >> 0x20);
  iVar2 = (uint)(0.0 < fVar1) * (int)fVar1;
  *unaff_r5 = iVar2;
  *(int *)(unaff_r4 + 0x48) = iVar2;
  FUN_0c057f98();
  return 0;
}


