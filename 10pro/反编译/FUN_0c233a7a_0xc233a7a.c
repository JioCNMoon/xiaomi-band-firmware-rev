// FUN_0c233a7a @ 0xc233a7a  (thumb)

void FUN_0c233a7a(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  int iStack_490;
  undefined1 auStack_48c [12];
  undefined1 auStack_480 [12];
  undefined1 auStack_474 [68];
  undefined1 auStack_430 [516];
  undefined1 auStack_22c [520];
  
  iVar1 = xcE(param_2,0x2cb40408,auStack_48c,auStack_430,&uStack_49c,auStack_480,auStack_22c,
              &uStack_498,auStack_474,&iStack_490,&uStack_494);
  if (iVar1 != 9) {
    return;
  }
  uVar5 = FUN_0c25a198(auStack_474);
  iVar1 = FUN_0c2611c0(auStack_480,0x2cb40434);
  if (iVar1 == 0) {
    iVar1 = FUN_0c2611c0(auStack_480,0x2cb40438);
    if (iVar1 == 0) {
      iVar1 = FUN_0c2611c0(auStack_480,0x2cb4043c);
      iVar2 = FUN_0c2611c0(auStack_48c,0x2cb40434);
      if (iVar2 == 0) {
        iVar2 = FUN_0c2611c0(auStack_48c,0x2cb40438);
        if (iVar2 == 0) {
          iVar2 = FUN_0c2611c0(auStack_48c,0x2cb4043c);
          if (iVar2 == 0) {
            return;
          }
          uVar3 = 0x20;
        }
        else {
          uVar3 = 0x10;
        }
      }
      else {
        uVar3 = 8;
      }
      if (iVar1 == 0) {
        return;
      }
      uVar4 = 0x20;
      goto LAB_0c233b60;
    }
    iVar1 = FUN_0c2611c0(auStack_48c,0x2cb40434);
    uVar4 = 0x10;
  }
  else {
    iVar1 = FUN_0c2611c0(auStack_48c,0x2cb40434);
    uVar4 = 8;
  }
  if (iVar1 == 0) {
    iVar1 = FUN_0c2611c0(auStack_48c,0x2cb40438);
    if (iVar1 == 0) {
      iVar1 = FUN_0c2611c0(auStack_48c,0x2cb4043c);
      if (iVar1 == 0) {
        return;
      }
      uVar3 = 0x20;
    }
    else {
      uVar3 = 0x10;
    }
  }
  else {
    uVar3 = 8;
  }
LAB_0c233b60:
  iVar1 = FUN_0c2338fc(auStack_430,auStack_22c,uVar3,uVar4,uStack_49c,uStack_498);
  if (iVar1 != 0) {
    if (iStack_490 != 0) {
      iStack_490 = 1;
    }
    *(undefined8 *)(iVar1 + 0x10) = uVar5;
    *(char *)(iVar1 + 0x18) = (char)iStack_490;
    *(undefined4 *)(iVar1 + 0x1c) = uStack_494;
    FUN_0c250408(param_4 + 4,*(undefined4 *)(param_4 + 8),iVar1,iVar1 + 0x20);
    return;
  }
  return;
}


