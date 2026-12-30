// FUN_0c484ee2 @ 0xc484ee2  (thumb)

void FUN_0c484ee2(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = iRam20111700;
  if (iRam20111700 != 0) {
    FUN_0c130d20(6,0x2cba6424,0x2cba4d94,0x2cd23930);
    iVar4 = *(int *)(iVar3 + 0x10);
    if (iVar4 != 0) {
      uVar1 = FUN_0c125c38(0x2cba5f0c);
      FUN_0c40a950(iVar4,uVar1);
    }
    iVar3 = *(int *)(iVar3 + 0x18);
    if (iVar3 != 0) {
      uVar1 = FUN_0c125c38(0x2cba622c);
      func_0x0c4c9490(iVar3,uVar1);
    }
    if (*(char *)(iRam20111700 + 0x39) == '\x01') {
      iVar3 = *(int *)(iRam20111700 + 0x18);
      if ((iVar3 != 0) && (*(int *)(iRam20111700 + 0x1c) != 0)) {
        uVar1 = FUN_0c125c38(0x2cba62ec);
        func_0x0c4c9490(iVar3,uVar1);
        uVar1 = 0x2cba6304;
        goto LAB_0c484fd8;
      }
    }
    else if (((*(char *)(iRam20111700 + 0x39) == '\x02') &&
             (iVar3 = *(int *)(iRam20111700 + 0x18), iVar3 != 0)) &&
            (*(int *)(iRam20111700 + 0x1c) != 0)) {
      uVar1 = FUN_0c125c38(0x2cba6324);
      func_0x0c4c9490(iVar3,uVar1);
      uVar1 = 0x2cba6338;
LAB_0c484fd8:
      uVar2 = *(undefined4 *)(iRam20111700 + 0x1c);
      uVar1 = FUN_0c125c38(uVar1);
      func_0x0c4c9490(uVar2,uVar1);
    }
  }
  FUN_0c4837c4(param_1,uRam201116fc);
  if (cRam20111709 != '\0') {
    uVar2 = *(undefined4 *)(iRam20111700 + 0x10);
    uVar1 = FUN_0c125c38(0x2cba5f0c);
    FUN_0c40a950(uVar2,uVar1);
    FUN_0c9884ec(*(undefined4 *)(iRam20111700 + 0x28),0x2cba62c4);
    iVar3 = FUN_0c3fb858();
    if (iVar3 == 5) {
      func_0x0c4c80e8(*(undefined4 *)(iRam20111700 + 0x10),0x46);
      func_0x0c4c7c48(*(undefined4 *)(iRam20111700 + 0x10),10);
    }
    if (*(char *)(iRam20111700 + 0x39) == '\x01') {
      uVar2 = *(undefined4 *)(iRam20111700 + 0x18);
      uVar1 = FUN_0c125c38(0x2cba62ec);
      func_0x0c4c9490(uVar2,uVar1);
      uVar1 = 0x2cba6304;
    }
    else {
      if (*(char *)(iRam20111700 + 0x39) != '\x02') goto LAB_0c484f44;
      uVar2 = *(undefined4 *)(iRam20111700 + 0x18);
      uVar1 = FUN_0c125c38(0x2cba6324);
      func_0x0c4c9490(uVar2,uVar1);
      uVar1 = 0x2cba6338;
    }
    uVar2 = *(undefined4 *)(iRam20111700 + 0x1c);
    uVar1 = FUN_0c125c38(uVar1);
    func_0x0c4c9490(uVar2,uVar1);
  }
LAB_0c484f44:
  if (cRam20111708 != '\0') {
    uVar2 = *(undefined4 *)(iRam20111700 + 0x1c);
    uVar1 = FUN_0c125c38(0x2cba6304);
    func_0x0c4c9490(uVar2,uVar1);
    FUN_0c483e4c();
  }
  return;
}


