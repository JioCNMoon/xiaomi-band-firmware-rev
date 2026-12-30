// FUN_0c2cebd0 @ 0xc2cebd0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2cebee) */
/* WARNING: Removing unreachable block (ram,0x0c2cec10) */

void FUN_0c2cebd0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r7;
  undefined8 in_d2;
  undefined8 in_d7;
  undefined8 in_d21;
  
  uVar1 = 0xd;
  if (param_3 == 0) {
    uVar3 = 0x22;
    VectorHalvingAdd(in_d2,in_d2,4,1);
    VectorMin(in_d7,in_d21,4,1);
    uVar2 = param_2;
  }
  else {
    uRam200d0290 = *(undefined4 *)(unaff_r7 * 0x400);
    uVar1 = 6;
    uRam200d020f = *(undefined1 *)((undefined4 *)(unaff_r7 * 0x400) + 2);
    uVar3 = 0x2c6e4987;
    uVar2 = 0x2c6de032;
    uRam200d02bc = param_2;
  }
  FUN_0c06b0e8(uVar1,uVar2,uVar3,0x2c6e11ab);
  FUN_0c2ce950();
  return;
}


