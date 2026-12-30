// FUN_0c5cc3ac @ 0xc5cc3ac  (thumb)

void FUN_0c5cc3ac(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  uRam00000012 = 0x12;
  if (param_2 != (undefined4 *)0x0) {
    uRam20121ee8 = *param_2;
    uRam20121eec = param_2[1];
  }
  uRam00000016 = param_3;
  uRam0000001a = unaff_r5;
  uRam0000001e = unaff_r6;
  uRam00000022 = unaff_r7;
  if (iRam20121ef8 != 0) {
    uRam20121ef0 = 0;
    func_0x0c4c8c08();
    iRam20121ef8 = 0;
  }
  iRam20121ef8 = func_0x0c4c7ed0(&UNK_0c68c1bd,500,unaff_r5 >> 0x11);
  return;
}


