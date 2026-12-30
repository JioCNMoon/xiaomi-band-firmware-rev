// FUN_0c7562e8 @ 0xc7562e8  (thumb)

undefined4 FUN_0c7562e8(undefined1 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)(byte)param_1[6];
  FUN_0c72a0f0(0x2cc81a18,param_1[5],param_1[4],param_1[3],param_1[2],param_1[1],*param_1,uVar2);
  if (param_1[8] == '\0') {
    FUN_0c72a0f0(0x2cc81a90);
  }
  else {
    FUN_0c72a0f0(0x2cc81a70,param_1[8],param_1[9],param_1[10],param_1[0xb],param_1[0xc],param_1[0xd]
                 ,uVar2);
  }
  if (iRam2013c1ac != 0) {
    uVar1 = FUN_0c756094(param_1,2,param_1 + 8);
    return uVar1;
  }
  return 3;
}


