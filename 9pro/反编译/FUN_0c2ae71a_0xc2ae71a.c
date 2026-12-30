// FUN_0c2ae71a @ 0xc2ae71a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2ae71a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *unaff_r4;
  
  FUN_0c06b0e8(param_1,0x2c6d3454,param_3,_FUN_0c2ae768);
  if (*unaff_r4 == '\x02') {
    uVar1 = 0x2c6d3483;
  }
  else {
    uVar1 = 0x2c6d348d;
  }
  uVar1 = FUN_0c0645e0(uVar1);
  if (unaff_r4[1] == '\x02') {
    uVar2 = 0x2c6d3483;
  }
  else {
    uVar2 = 0x2c6d348d;
  }
  uVar2 = FUN_0c0645e0(uVar2);
  FUN_0c1f6acc(*(undefined4 *)(iRam200cf474 + 4),uVar1);
  FUN_0c1f6acc(*(undefined4 *)(iRam200cf474 + 8),uVar2);
  return;
}


