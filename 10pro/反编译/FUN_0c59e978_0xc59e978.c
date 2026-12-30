// FUN_0c59e978 @ 0xc59e978  (thumb)

int FUN_0c59e978(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *unaff_r4;
  uint *unaff_r7;
  int iVar4;
  char in_OV;
  bool bVar5;
  
  if (in_OV != '\0') {
    iVar1 = FUN_0c125c54(0x2cbe4e08,0x2cbe4df0,param_1,param_1);
    return iVar1;
  }
  *unaff_r7 = param_3;
  unaff_r7[1] = param_4;
  FUN_0c1349ac(param_1,unaff_r7 + 2);
  FUN_0c1349ac();
  iVar1 = iRam2011f85c;
  if ((unaff_r7[9] == unaff_r7[0x14]) && (unaff_r7[7] == unaff_r7[0x12])) {
    uVar3 = *unaff_r7;
    uVar2 = unaff_r7[1];
    iVar4 = unaff_r4[1] + (uint)(0xfffffffe < *unaff_r4);
    bVar5 = *unaff_r4 + 1 < uVar3;
    if ((int)((iVar4 - uVar2) - (uint)bVar5) < 0 ==
        (SBORROW4(iVar4,uVar2) != SBORROW4(iVar4 - uVar2,(uint)bVar5))) {
      *unaff_r4 = uVar3;
      unaff_r4[1] = uVar2;
      return iVar1;
    }
  }
  else {
    uVar3 = *unaff_r7;
    uVar2 = unaff_r7[1];
  }
  *unaff_r4 = uVar3;
  unaff_r4[1] = uVar2;
  if (iVar1 != 0) {
    FUN_0c5fcef4();
    iRam2011f85c = 0;
    uRam200dbd94 = 0xffffffff;
  }
  uRam200dbd94 = FUN_0c5fc6ac(0x2011f85c);
  return iRam2011f85c;
}


