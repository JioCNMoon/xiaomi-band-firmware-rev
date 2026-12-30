// FUN_0c4a3a14 @ 0xc4a3a14  (thumb)

void FUN_0c4a3a14(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  undefined2 auStack_22 [3];
  
  FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd25484);
  iVar2 = func_0x0c4c8210(param_1);
  auStack_22[0] = (undefined2)iVar2;
  if (iVar2 == 7) {
    piVar4 = (int *)piRam200d33ac[1];
    piVar3 = piRam200d33ac;
    while (piVar1 = piVar4, piVar3 != (int *)0x200d33a8) {
      if (*(char *)((int)piVar3 + 0x51) == '\0') {
        iVar2 = *piVar3;
        *piVar1 = iVar2;
        *(int *)(iVar2 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
        if (piVar3[0x16] != 0) {
          func_0x0c4c8de8();
          piVar3[0x16] = 0;
        }
        if (piVar3[0x17] != 0) {
          func_0x0c4c8de8();
          piVar3[0x17] = 0;
        }
        if (piVar3[0x15] != 0) {
          func_0x0c4c8de8();
        }
        aod_alarm_cb(piVar3);
      }
      piVar4 = (int *)piVar1[1];
      piVar3 = piVar1;
    }
    FUN_0c4a3950(0x2cb71850);
    if (iRam20112d8c != 0) {
      FUN_0c4a29a0(1);
    }
    if (iRam20112d6c != 0) {
      FUN_0c9b2cbc(iRam20112d6c,2);
      FUN_0c9b2d10(iRam20112d6c,2);
      FUN_0c9b2c70(iRam20112d6c,iRam20112d68 + 20000);
      FUN_0c9b2b6c(iRam20112d6c,1);
    }
    if (piRam200d33ac != (int *)0x200d33a8) {
      iVar2 = 0;
      piVar3 = piRam200d33ac;
      piVar4 = (int *)piRam200d33ac[1];
      do {
        if (*(char *)((int)piVar3 + 0x51) != '\0') {
          iVar2 = iVar2 + 1;
        }
        bVar5 = piVar4 != (int *)0x200d33a8;
        piVar3 = piVar4;
        piVar4 = (int *)piVar4[1];
      } while (bVar5);
      if (0 < iVar2) {
        FUN_0c981584(0x160005,auStack_22,0);
      }
    }
  }
  return;
}


