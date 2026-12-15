// FUN_0c9975c0 @ 0xc9975c0  (thumb)

undefined4 FUN_0c9975c0(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (uRam2011e494 < param_2) {
    func_0x0cbbb388(uRam2011e498,param_3,(uint)uRam2011e494);
  }
  else {
    func_0x0cbbb388(uRam2011e498,param_3,param_2);
    uRam2011e494 = (ushort)param_2;
  }
  if (iRam2011e3fc == 0) {
    return 0;
  }
  if (iRam2011e3fc == 0) {
    return 0;
  }
  iVar1 = FUN_0ca46318();
  if (iVar1 == -1) {
    puVar3 = (undefined4 *)FUN_0ca40254(0);
    uVar2 = 0xf1;
    FUN_0ca4ef40(7,0,0x2ccf1b10,0x2ce11074,0xf1,*puVar3,unaff_r4,unaff_r5,unaff_r7,in_lr);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


