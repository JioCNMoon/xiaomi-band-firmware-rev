//  @ 0xc46b3f4  (thumb)

/* WARNING: Possible PIC construction at 0x0c46b416: Changing call to branch */

void FUN_0c46b3f4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r7;
  undefined4 *puVar2;
  undefined4 in_lr;
  undefined4 uStack_10;
  
  puVar2 = &uStack_10;
  uStack_10 = param_4;
  if (param_1 == 0) {
    uVar1 = 0x2c799443;
    param_4 = uStack_10;
    param_1 = unaff_r4;
    param_2 = unaff_r5;
    puVar2 = (undefined4 *)register0x00000054;
  }
  else {
    if (param_2 < 0x1681) {
      *(short *)(param_1 + 0x98) = (short)param_2;
      return;
    }
    uVar1 = 0x2c799471;
    in_lr = 0xc46b41b;
  }
  puVar2[-1] = param_4;
  puVar2[-2] = uVar1;
  puVar2[-3] = in_lr;
  puVar2[-4] = unaff_r7;
  puVar2[-5] = param_2;
  puVar2[-6] = param_1;
  puVar2[-7] = puVar2 + -1;
  func_0x0c06860c(0x200be268,0x100,puVar2[-2]);
  puVar2[-10] = 0x200be268;
  func_0x0c06b0e8(6,0x2c671d0c,0x2c671d05,0x2c75e40b);
  return;
}


