// FUN_0ca820d8 @ 0xca820d8  (thumb)

int FUN_0ca820d8(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint *param_6)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  if (param_5 < param_3) {
    return -0x16;
  }
  *param_6 = param_3;
  if (param_3 == 0) {
    return 0;
  }
  if ((param_2 < param_4) && (param_4 - param_2 < param_3)) {
    return -0x14;
  }
  uVar4 = *(uint *)(param_1 + 0x148);
  uVar2 = *(uint *)(param_1 + 0x14c);
  uVar5 = uVar2 + CARRY4(uVar4,param_3);
  if (CARRY4(uVar2,(uint)CARRY4(uVar4,param_3))) {
    return -0x14;
  }
  if (0xe < uVar5 && (uint)(uVar4 + param_3 < 0xffffffe1) <= 0xf - uVar5) {
    return -0x14;
  }
  if (uVar2 == 0 && uVar4 == 0) {
    if ((*(uint *)(param_1 + 0x150) & 0xf) != 0) {
      FUN_0ca80dfc(param_1,param_1 + 0x178);
    }
LAB_0ca8213c:
    *(uint *)(param_1 + 0x148) = uVar4 + param_3;
    *(uint *)(param_1 + 0x14c) = uVar5;
    if (0xf < param_3) {
LAB_0ca82144:
      do {
        cVar3 = *(char *)(param_1 + 0x177) + '\x01';
        *(char *)(param_1 + 0x177) = cVar3;
        if (((cVar3 == '\0') &&
            (cVar3 = *(char *)(param_1 + 0x176) + '\x01', *(char *)(param_1 + 0x176) = cVar3,
            cVar3 == '\0')) &&
           (cVar3 = *(char *)(param_1 + 0x175) + '\x01', *(char *)(param_1 + 0x175) = cVar3,
           cVar3 == '\0')) {
          *(char *)(param_1 + 0x174) = *(char *)(param_1 + 0x174) + '\x01';
        }
        iVar1 = FUN_0ca80f3c(param_1,&uStack_38,0,0x10,param_2,param_4);
        if (iVar1 != 0) {
          return iVar1;
        }
        param_3 = param_3 - 0x10;
        FUN_0ca80dfc(param_1,param_1 + 0x178,param_1 + 0x178);
        param_2 = param_2 + 0x10;
        param_4 = param_4 + 0x10;
      } while (0xf < param_3);
      goto LAB_0ca82218;
    }
  }
  else {
    uVar2 = uVar4 & 0xf;
    if (uVar2 == 0) goto LAB_0ca8213c;
    uVar4 = 0x10 - uVar2;
    if (param_3 <= 0x10 - uVar2) {
      uVar4 = param_3;
    }
    iVar1 = FUN_0ca80f3c(param_1,&uStack_38,uVar2,uVar4,param_2,param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (uVar4 + uVar2 == 0x10) {
      FUN_0ca80dfc(param_1,param_1 + 0x178);
    }
    uVar2 = *(uint *)(param_1 + 0x148);
    param_3 = param_3 - uVar4;
    param_2 = param_2 + uVar4;
    param_4 = param_4 + uVar4;
    uVar5 = uVar4 + uVar2;
    *(uint *)(param_1 + 0x148) = uVar5 + param_3;
    *(uint *)(param_1 + 0x14c) =
         *(int *)(param_1 + 0x14c) + (uint)CARRY4(uVar4,uVar2) + (uint)CARRY4(uVar5,param_3);
    if (0xf < param_3) goto LAB_0ca82144;
LAB_0ca82218:
    if (param_3 == 0) goto LAB_0ca82262;
  }
  cVar3 = *(char *)(param_1 + 0x177) + '\x01';
  *(char *)(param_1 + 0x177) = cVar3;
  if (((cVar3 == '\0') &&
      (cVar3 = *(char *)(param_1 + 0x176) + '\x01', *(char *)(param_1 + 0x176) = cVar3,
      cVar3 == '\0')) &&
     (cVar3 = *(char *)(param_1 + 0x175) + '\x01', *(char *)(param_1 + 0x175) = cVar3, cVar3 == '\0'
     )) {
    *(char *)(param_1 + 0x174) = *(char *)(param_1 + 0x174) + '\x01';
  }
  iVar1 = FUN_0ca80f3c(param_1,&uStack_38,0,param_3,param_2,param_4);
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_0ca82262:
  FUN_0ca87d4c(&uStack_38,0x10);
  return 0;
}


