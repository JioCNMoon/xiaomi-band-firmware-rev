// FUN_0c8b2fb4 @ 0xc8b2fb4  (thumb)

void FUN_0c8b2fb4(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc72e8,0x2cc66bd0,0x2cdfbed0);
    return;
  }
  iVar2 = param_1 + 8;
  uVar5 = param_2;
  uVar6 = param_3;
  FUN_0ca4ef40(6,0,0x2ccc7304,0x2cc66bd0,0x2cdfbed0,iVar2,param_2,param_3);
  iVar1 = iRam20116fbc;
  uVar3 = (uint)*(byte *)(iRam20116fbc + 0x6c);
  if (*(int *)(iRam20116fbc + 0x68) != param_1) {
    if ((((uVar3 == 0) && (*(char *)(iRam20116fbc + 0x6d) != '\0')) && (param_2 != 0)) &&
       (param_3 == 0)) {
LAB_0c8b3024:
      FUN_0ca4ef40(6,0,0x2ccc735c,0x2cc66bd0,0x2cdfbed0,iVar2,uVar5,uVar6);
      return;
    }
    FUN_0c8ae76c(param_2,param_3);
    iVar2 = iRam20116fbc;
    *(int *)(iRam20116fbc + 0x68) = param_1;
    goto LAB_0c8b3006;
  }
  if (param_2 == uVar3) {
    if (*(byte *)(iRam20116fbc + 0x6d) == param_3) {
      FUN_0ca4ef40(6,0,0x2ccc733c,0x2cc66bd0,0x2cdfbed0,iVar2,uVar5,uVar6);
      return;
    }
LAB_0c8b3064:
    if (param_2 == 0) {
LAB_0c8b3046:
      if (param_3 == 0) {
        iVar1 = FUN_0c8fadf4();
        iVar2 = iRam20116fbc;
        *(int *)(iRam20116fbc + 0x60) =
             *(int *)(iRam20116fbc + 0x60) + (iVar1 - *(int *)(iRam20116fbc + 0x50));
      }
      else {
        uVar4 = FUN_0c8fadf4();
        iVar2 = iRam20116fbc;
        *(undefined8 *)(iVar1 + 0x50) = uVar4;
      }
      goto LAB_0c8b3006;
    }
    if (param_3 == 0) {
      iVar1 = FUN_0c8fadf4();
      iVar2 = iRam20116fbc;
      *(int *)(iRam20116fbc + 100) =
           *(int *)(iRam20116fbc + 100) + (iVar1 - *(int *)(iRam20116fbc + 0x58));
      goto LAB_0c8b3006;
    }
  }
  else {
    if ((uVar3 != 0) || (*(char *)(iRam20116fbc + 0x6d) == '\0')) goto LAB_0c8b3064;
    if (param_2 == 0) goto LAB_0c8b3046;
    if (param_3 == 0) {
      iVar1 = FUN_0c8fadf4();
      *(int *)(iRam20116fbc + 100) =
           *(int *)(iRam20116fbc + 100) + (iVar1 - *(int *)(iRam20116fbc + 0x58));
      goto LAB_0c8b3024;
    }
  }
  uVar4 = FUN_0c8fadf4();
  iVar2 = iRam20116fbc;
  *(undefined8 *)(iVar1 + 0x58) = uVar4;
LAB_0c8b3006:
  *(char *)(iVar2 + 0x6c) = (char)param_2;
  *(char *)(iVar2 + 0x6d) = (char)param_3;
  return;
}


