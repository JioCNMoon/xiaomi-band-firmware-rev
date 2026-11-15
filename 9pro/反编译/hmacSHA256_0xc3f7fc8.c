// hmacSHA256 @ 0xc3f7fc8  (thumb)

void hmacSHA256(undefined4 param_1,undefined4 param_2,ushort param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined2 unaff_r9;
  undefined4 *unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_fpscr;
  undefined1 in_s12;
  float fVar3;
  float in_s14;
  float in_s15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 unaff_s20;
  int iStack00000028;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == (bVar1 >> 4 & 1)) {
    fVar3 = ((float)unaff_d9 / in_s14) * (float)param_3;
    param_3 = (ushort)(0.0 < fVar3) * (short)(int)fVar3;
  }
  iStack00000028 = (uint)(0.0 < in_s15) * (int)in_s15;
  *(short *)((int)param_4 + 10) = (short)(int)(float)unaff_d8;
  param_4[1] = iStack00000028;
  *(ushort *)(param_4 + 3) = param_3;
  *(ushort *)((int)param_4 + 0xe) = (ushort)(0.0 < in_s14) * (short)(int)in_s14;
  *(undefined1 *)((int)param_4 + 0x12) = in_s12;
  param_4[5] = (int)((ulonglong)unaff_d9 >> 0x20);
  param_4[6] = unaff_s20;
  *param_4 = unaff_r11;
  *(undefined2 *)(param_4 + 4) = unaff_r9;
  func_0x0c486028();
  func_0x0c486028();
  func_0x0c18b3e0(2,0x2c75c820,0x2c75c87e,0x49);
  uVar2 = FUN_0c3ed730(unaff_r5 + 0x2910);
  **(undefined1 **)(unaff_r4 + 0x954) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x964) = *(undefined4 *)(unaff_r4 + 0x948);
  *(undefined4 *)(unaff_r4 + 0x968) = *(undefined4 *)(unaff_r4 + 0x944);
  *(undefined2 *)(unaff_r4 + 0x95a) = *(undefined2 *)(*(int *)(*(int *)(unaff_r4 + 0x954) + 8) + 10)
  ;
  *(undefined2 *)(unaff_r4 + 0x95c) =
       *(undefined2 *)(*(int *)(*(int *)(unaff_r4 + 0x954) + 8) + 0xc);
  *(float *)(unaff_r4 + 0x960) = *(float *)(unaff_r4 + 0x960) + (float)((ulonglong)unaff_d8 >> 0x20)
  ;
  if (*(int *)(unaff_r5 + 0x48) != 0) {
    func_0x0c486028();
    func_0x0c486028(*unaff_r10);
    func_0x0c18b3e0(2,0x2c75c820,0x2c75c8c0,0x49);
                    /* WARNING: Could not recover jumptable at 0x0c3f80f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_r5 + 0x48))(0,unaff_r5 + 0x2958,*(undefined4 *)(unaff_r5 + 0x4c));
    return;
  }
  return;
}


