// FUN_0c9bc548 @ 0xc9bc548  (thumb)

void FUN_0c9bc548(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccaff88,0x2cb8991c,0x2cdbc130);
    return;
  }
  iVar2 = param_1 + 8;
  uVar5 = param_2;
  uVar6 = param_3;
  FUN_0c130d20(6,0x2ccaffa4,0x2cb8991c,0x2cdbc130,iVar2,param_2,param_3);
  iVar1 = iRam2013fe6c;
  uVar3 = (uint)*(byte *)(iRam2013fe6c + 0x6c);
  if (*(int *)(iRam2013fe6c + 0x68) != param_1) {
    if ((((uVar3 == 0) && (*(char *)(iRam2013fe6c + 0x6d) != '\0')) && (param_2 != 0)) &&
       (param_3 == 0)) {
LAB_0c9bc5b4:
      FUN_0c130d20(6,0x2ccafffc,0x2cb8991c,0x2cdbc130,iVar2,uVar5,uVar6);
      return;
    }
    FUN_0c9b87b0(param_2,param_3);
    iVar2 = iRam2013fe6c;
    *(int *)(iRam2013fe6c + 0x68) = param_1;
    goto LAB_0c9bc594;
  }
  if (param_2 == uVar3) {
    if (*(byte *)(iRam2013fe6c + 0x6d) == param_3) {
      FUN_0c130d20(6,0x2ccaffdc,0x2cb8991c,0x2cdbc130,iVar2,uVar5,uVar6);
      return;
    }
LAB_0c9bc5f0:
    if (param_2 == 0) {
LAB_0c9bc5d2:
      if (param_3 == 0) {
        iVar1 = FUN_0c9e4aec();
        iVar2 = iRam2013fe6c;
        *(int *)(iRam2013fe6c + 0x60) =
             *(int *)(iRam2013fe6c + 0x60) + (iVar1 - *(int *)(iRam2013fe6c + 0x50));
      }
      else {
        uVar4 = FUN_0c9e4aec();
        iVar2 = iRam2013fe6c;
        *(undefined8 *)(iVar1 + 0x50) = uVar4;
      }
      goto LAB_0c9bc594;
    }
    if (param_3 == 0) {
      iVar1 = FUN_0c9e4aec();
      iVar2 = iRam2013fe6c;
      *(int *)(iRam2013fe6c + 100) =
           *(int *)(iRam2013fe6c + 100) + (iVar1 - *(int *)(iRam2013fe6c + 0x58));
      goto LAB_0c9bc594;
    }
  }
  else {
    if ((uVar3 != 0) || (*(char *)(iRam2013fe6c + 0x6d) == '\0')) goto LAB_0c9bc5f0;
    if (param_2 == 0) goto LAB_0c9bc5d2;
    if (param_3 == 0) {
      iVar1 = FUN_0c9e4aec();
      *(int *)(iRam2013fe6c + 100) =
           *(int *)(iRam2013fe6c + 100) + (iVar1 - *(int *)(iRam2013fe6c + 0x58));
      goto LAB_0c9bc5b4;
    }
  }
  uVar4 = FUN_0c9e4aec();
  iVar2 = iRam2013fe6c;
  *(undefined8 *)(iVar1 + 0x58) = uVar4;
LAB_0c9bc594:
  *(char *)(iVar2 + 0x6c) = (char)param_2;
  *(char *)(iVar2 + 0x6d) = (char)param_3;
  return;
}


