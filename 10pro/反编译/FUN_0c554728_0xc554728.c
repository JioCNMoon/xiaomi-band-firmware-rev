// FUN_0c554728 @ 0xc554728  (thumb)

void FUN_0c554728(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  
  *unaff_r6 = param_1;
  unaff_r6[1] = param_3;
  unaff_r6[2] = unaff_r4;
  unaff_r6[3] = unaff_r7;
  FUN_0c130d20(6,0x2cbd4570,0x2cbd4ddc,0x2cd36564,uRam2011cb20);
  if (iRam2011cb24 != 0) {
    func_0x0c4c8c08();
    iRam2011cb24 = 0;
  }
  FUN_0c554638(uRam2011cb20);
  return;
}


