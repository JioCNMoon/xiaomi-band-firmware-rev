// FUN_0c9b9484 @ 0xc9b9484  (thumb)

void FUN_0c9b9484(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uStack_24;
  
  uStack_24 = 0;
  iVar1 = FUN_0c406578(&uStack_24);
  iVar3 = *(int *)(iRam2013fe6c + 0x74);
  iVar5 = iRam2013fe6c + 0x70;
  if (iVar3 == iVar5) {
    return;
  }
  iVar6 = iVar1;
  if (param_1 == 0) {
    if (iVar1 == 0) {
      do {
        if (*(char *)(iVar3 + 0x88) != '\x02') {
          if (iVar6 == 0) {
            iVar6 = iVar3;
          }
          if (*(char *)(iVar3 + 0x90) != '\0') {
            iVar1 = iVar3;
          }
        }
        iVar3 = *(int *)(iVar3 + 4);
      } while (iVar5 != iVar3);
      goto LAB_0c9b9508;
    }
    iVar4 = 0;
    iVar6 = 0;
    iVar7 = 0;
    do {
      if (*(char *)(iVar3 + 0x88) != '\x02') {
        iVar2 = func_0x0ca00a48(iVar3 + 8,iVar1);
        if (iVar2 == 0) {
          iVar7 = iVar3;
        }
        if (iVar6 == 0) {
          iVar6 = iVar3;
        }
        if (*(char *)(iVar3 + 0x90) != '\0') {
          iVar4 = iVar3;
        }
      }
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar5 != iVar3);
  }
  else {
    if (iVar1 == 0) {
      do {
        if (*(char *)(iVar3 + 0x88) == '\x02') {
          if (iVar6 == 0) {
            iVar6 = iVar3;
          }
          if (*(char *)(iVar3 + 0x90) != '\0') {
            iVar1 = iVar3;
          }
        }
        iVar3 = *(int *)(iVar3 + 4);
      } while (iVar5 != iVar3);
      goto LAB_0c9b9508;
    }
    iVar4 = 0;
    iVar7 = 0;
    iVar6 = 0;
    do {
      if (*(char *)(iVar3 + 0x88) == '\x02') {
        iVar2 = func_0x0ca00a48(iVar3 + 8,iVar1);
        if (iVar2 == 0) {
          iVar7 = iVar3;
        }
        if (iVar6 == 0) {
          iVar6 = iVar3;
        }
        if (*(char *)(iVar3 + 0x90) != '\0') {
          iVar4 = iVar3;
        }
      }
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar3 != iVar5);
  }
  iVar1 = iVar4;
  if (iVar7 != 0) {
    iVar3 = iVar7 + 8;
    if (*(uint *)(iVar7 + 0x9c) <= uStack_24) {
      uStack_24 = 0;
    }
    iVar5 = FUN_0c9b9304(iVar3);
    if (iVar5 == 0) {
      if (iVar1 == 0) {
        *(undefined1 *)(iVar7 + 0x90) = 1;
        FUN_0c130d20(6,0x2ccaefc0,0x2cb8991c,0x2cdbc5d4,iVar3);
        return;
      }
      FUN_0c130d20(6,0x2ccaeff0,0x2cb8991c,0x2cdbc5d4,iVar3);
      return;
    }
  }
LAB_0c9b9508:
  if ((iVar6 != 0) && (iVar1 == 0)) {
    *(undefined1 *)(iVar6 + 0x90) = 1;
    FUN_0c130d20(6,0x2ccaf024,0x2cb8991c,0x2cdbc5d4,iVar6 + 8);
  }
  return;
}


