// tm_min_6 @ 0xc7c1030  (thumb)

void tm_min_6(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = func_0x0c5971f8();
  iVar3 = func_0x0c596998(param_1);
  if (iVar3 == 4) {
    uVar4 = func_0x0c595b88(param_1);
    uStack_20 = 0;
    uStack_1c = 0;
    func_0x0c5968d0(uVar4,&uStack_20);
    piVar5 = *(int **)(iVar2 + 0x18);
    if (piVar5 == (int *)0x0) {
      if (piRam201120cc != (int *)0x0) {
        iVar2 = 1;
        goto LAB_0c7c10f0;
      }
    }
    else {
      iVar2 = *piVar5;
      if (piRam201120cc != (int *)0x0) {
        if ((char)piVar5[1] != '\n') {
          if (*(char *)((int)piVar5 + 5) != '\0') {
            FUN_0c910728();
            uVar4 = FUN_0ca41974(0x2cc9d484);
            FUN_0c911020(uVar4,2000);
            return;
          }
          if (*(char *)((int)piRam201120cc + 0x92) == '\0') {
            return;
          }
          (**(code **)(*piRam201120cc + 0x28))(*piRam201120cc,iVar2);
          piVar5 = piRam201120cc;
          if ((piRam201120cc != (int *)0x0) && (iVar3 = piRam201120cc[0x23], iVar3 != 0)) {
            iVar6 = 0;
            do {
              piVar1 = (int *)(iVar3 + 8);
              iVar3 = iVar3 + 0x14;
              if (iVar2 == *piVar1) goto LAB_0c7c10c0;
              iVar6 = iVar6 + 1;
            } while (iVar6 != 0xa3);
          }
          iVar6 = -1;
LAB_0c7c10c0:
          piRam201120cc[0x21] = iVar6;
          *(undefined1 *)((int)piVar5 + 0x8a) = 1;
          FUN_0c77d974();
          FUN_0c77d974(2);
          FUN_0c910728();
          uVar4 = FUN_0ca41974(0x2cc9d498);
          FUN_0c911020(uVar4,2000);
          return;
        }
LAB_0c7c10f0:
        FUN_0c76e914(iVar2);
        return;
      }
    }
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc92be8,0x2cde5d74);
  }
  else if (iVar3 == 0x27) {
    FUN_0ca57f88(*(undefined4 *)(iVar2 + 0x18));
    *(undefined4 *)(iVar2 + 0x18) = 0;
    return;
  }
  return;
}


