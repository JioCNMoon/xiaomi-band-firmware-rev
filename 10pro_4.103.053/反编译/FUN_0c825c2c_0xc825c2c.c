// FUN_0c825c2c @ 0xc825c2c  (thumb)

void FUN_0c825c2c(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_2 == 0) {
    return;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccc1dc,0x2cc66bd0,0x2cdffff4);
    return;
  }
  iVar2 = *(int *)(param_2 + 0x40);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc72e8,0x2cc66bd0,0x2cdfbed0);
    return;
  }
  iVar3 = iVar2 + 8;
  uVar6 = param_3;
  uVar7 = param_4;
  FUN_0ca4ef40(6,0,0x2ccc7304,0x2cc66bd0,0x2cdfbed0,iVar3,param_3,param_4);
  iVar1 = iRam20116fbc;
  uVar4 = (uint)*(byte *)(iRam20116fbc + 0x6c);
  if (*(int *)(iRam20116fbc + 0x68) != iVar2) {
    if ((((uVar4 == 0) && (*(char *)(iRam20116fbc + 0x6d) != '\0')) && (param_3 != 0)) &&
       (param_4 == 0)) {
LAB_0c8b3024:
      FUN_0ca4ef40(6,0,0x2ccc735c,0x2cc66bd0,0x2cdfbed0,iVar3,uVar6,uVar7);
      return;
    }
    FUN_0c8ae76c(param_3,param_4);
    iVar3 = iRam20116fbc;
    *(int *)(iRam20116fbc + 0x68) = iVar2;
    goto LAB_0c8b3006;
  }
  if (param_3 == uVar4) {
    if (*(byte *)(iRam20116fbc + 0x6d) == param_4) {
      FUN_0ca4ef40(6,0,0x2ccc733c,0x2cc66bd0,0x2cdfbed0,iVar3,uVar6,uVar7);
      return;
    }
LAB_0c8b3064:
    if (param_3 == 0) {
LAB_0c8b3046:
      if (param_4 == 0) {
        iVar2 = FUN_0c8fadf4();
        iVar3 = iRam20116fbc;
        *(int *)(iRam20116fbc + 0x60) =
             *(int *)(iRam20116fbc + 0x60) + (iVar2 - *(int *)(iRam20116fbc + 0x50));
      }
      else {
        uVar5 = FUN_0c8fadf4();
        iVar3 = iRam20116fbc;
        *(undefined8 *)(iVar1 + 0x50) = uVar5;
      }
      goto LAB_0c8b3006;
    }
    if (param_4 == 0) {
      iVar2 = FUN_0c8fadf4();
      iVar3 = iRam20116fbc;
      *(int *)(iRam20116fbc + 100) =
           *(int *)(iRam20116fbc + 100) + (iVar2 - *(int *)(iRam20116fbc + 0x58));
      goto LAB_0c8b3006;
    }
  }
  else {
    if ((uVar4 != 0) || (*(char *)(iRam20116fbc + 0x6d) == '\0')) goto LAB_0c8b3064;
    if (param_3 == 0) goto LAB_0c8b3046;
    if (param_4 == 0) {
      iVar2 = FUN_0c8fadf4();
      *(int *)(iRam20116fbc + 100) =
           *(int *)(iRam20116fbc + 100) + (iVar2 - *(int *)(iRam20116fbc + 0x58));
      goto LAB_0c8b3024;
    }
  }
  uVar5 = FUN_0c8fadf4();
  iVar3 = iRam20116fbc;
  *(undefined8 *)(iVar1 + 0x58) = uVar5;
LAB_0c8b3006:
  *(char *)(iVar3 + 0x6c) = (char)param_3;
  *(char *)(iVar3 + 0x6d) = (char)param_4;
  return;
}


