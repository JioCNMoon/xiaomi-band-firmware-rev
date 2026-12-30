// FUN_0c4d34c4 @ 0xc4d34c4  (thumb)

bool FUN_0c4d34c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (cRam200ee4e0 == '\0') {
    if (cRam200ee518 == '\0') {
      iVar2 = -1;
      uVar3 = 0;
      iVar4 = 0;
      goto LAB_0c4d3504;
    }
    iVar2 = 1;
    iVar4 = 0;
  }
  else {
    func_0x0c434c78(param_1,0x200ee4e0,param_3,cRam200ee4e0,param_4);
    if (cRam200ee518 == '\0') {
      iVar4 = 1;
      iVar2 = 0;
      uVar3 = 0;
      goto LAB_0c4d3504;
    }
    iVar4 = 1;
    if (uRam200ee514 < uRam200ee54c) {
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
  }
  iVar1 = func_0x0c434c78(param_1,0x200ee518);
  iVar4 = iVar4 + 1;
  uVar3 = (uint)(iVar1 == 0);
LAB_0c4d3504:
  iVar2 = *(int *)(iVar2 * 0x38 + 0x200ee514);
  if (iVar2 == -1) {
    FUN_0c4d3194();
    iVar2 = iVar4;
  }
  *(int *)(uVar3 * 0x38 + 0x200ee514) = iVar2 + 1;
  FUN_0c4d3234();
  iVar2 = weatherCurrentWindSpeed(0x2c75a10d,0x2c7b1360,0x200ee4e0,0x70);
  if (iVar2 != 0x70) {
    FUN_0c06b0e8(3,0x2c641aa3,0x2c640109,0x2c645da6,0x2c7b1360);
  }
  return iVar2 != 0x70;
}


