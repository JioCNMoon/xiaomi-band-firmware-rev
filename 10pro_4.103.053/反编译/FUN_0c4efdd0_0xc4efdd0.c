// FUN_0c4efdd0 @ 0xc4efdd0  (thumb)

undefined8 FUN_0c4efdd0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  iVar3 = FUN_0c4c1704(param_3,param_4);
  if (iVar3 != 0) {
    uVar5 = FUN_0c4c1704(param_3,param_4);
    if ((int)uVar5 == 0) {
      uVar5 = FUN_0c4c16f4(param_2,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4);
      iVar3 = FUN_0c4c0edc();
      if (iVar3 == 0) {
        return uVar5;
      }
      FUN_0c4c1d40(param_2);
    }
    else {
      uVar5 = FUN_0c4c16e4(param_2);
      if ((int)uVar5 < 0) {
        FUN_0c4c1044(param_2,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4);
        FUN_0c4c1d40(param_2);
        return 0x600000000;
      }
      FUN_0c4c16f4();
      iVar3 = FUN_0c4c0edc();
      if (iVar3 == 0) {
        iVar3 = FUN_0c4c280c(param_2,param_3);
        if (0 < iVar3) {
          if (0 < *(int *)(param_3 + 0x20)) {
            iVar3 = *(int *)(*(int *)(param_3 + 0x1c) + 4);
            puVar1 = (undefined8 *)(iVar3 + 0x18);
            piVar2 = *(int **)puVar1;
            uVar5 = *puVar1;
            if (0xfffffff4 < *(uint *)(iVar3 + 0x1c)) {
              *piVar2 = *piVar2 + 1;
            }
            return uVar5;
          }
          return 0x300000000;
        }
        FUN_0ca4ef40(3,0,0x2cc29e3c,0x2cc29e30,0x361);
      }
    }
    return 0x300000000;
  }
  uVar5 = FUN_0c4c16f4(param_2);
  uVar4 = FUN_0c4c0edc();
  if ((int)uVar4 != 0) {
    FUN_0c4c1d40(param_2);
    return 0x300000000;
  }
  FUN_0c4c1044(param_2,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  iVar3 = FUN_0c4c0ef4(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  if (iVar3 != 0) {
    return 0x300000000;
  }
  puVar1 = (undefined8 *)(param_1 + 8);
  piVar2 = *(int **)puVar1;
  uVar5 = *puVar1;
  if (*(uint *)(param_1 + 0xc) < 0xfffffff5) {
    return *puVar1;
  }
  FUN_0c271450(param_2);
  *piVar2 = *piVar2 + 1;
  return uVar5;
}


