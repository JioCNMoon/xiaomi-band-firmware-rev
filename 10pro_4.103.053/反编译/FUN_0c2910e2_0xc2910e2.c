// FUN_0c2910e2 @ 0xc2910e2  (thumb)

void FUN_0c2910e2(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  
  iVar1 = FUN_0ca46c20(param_2,0x2cbe7a24,auStack_48c,auStack_430,&uStack_49c,auStack_480,
                       auStack_22c,&uStack_498,auStack_474,&iStack_490,&uStack_494);
  if (iVar1 != 9) {
    return;
  }
  uVar5 = FUN_0c2b73b4(auStack_474);
  iVar1 = FUN_0c2be414(auStack_480,0x2cbe7a50);
  if (iVar1 == 0) {
    iVar1 = FUN_0c2be414(auStack_480,0x2cbe7a54);
    if (iVar1 == 0) {
      iVar1 = FUN_0c2be414(auStack_480,0x2cbe7a58);
      iVar2 = FUN_0c2be414(auStack_48c,0x2cbe7a50);
      if (iVar2 == 0) {
        iVar2 = FUN_0c2be414(auStack_48c,0x2cbe7a54);
        if (iVar2 == 0) {
          iVar2 = FUN_0c2be414(auStack_48c,0x2cbe7a58);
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
      goto LAB_0c2911c8;
    }
    iVar1 = FUN_0c2be414(auStack_48c,0x2cbe7a50);
    uVar4 = 0x10;
  }
  else {
    iVar1 = FUN_0c2be414(auStack_48c,0x2cbe7a50);
    uVar4 = 8;
  }
  if (iVar1 == 0) {
    iVar1 = FUN_0c2be414(auStack_48c,0x2cbe7a54);
    if (iVar1 == 0) {
      iVar1 = FUN_0c2be414(auStack_48c,0x2cbe7a58);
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
LAB_0c2911c8:
  iVar1 = FUN_0c290efc(auStack_430,auStack_22c,uVar3,uVar4,uStack_49c,uStack_498);
  if (iVar1 != 0) {
    if (iStack_490 != 0) {
      iStack_490 = 1;
    }
    *(undefined8 *)(iVar1 + 0x10) = uVar5;
    *(char *)(iVar1 + 0x18) = (char)iStack_490;
    *(undefined4 *)(iVar1 + 0x1c) = uStack_494;
    FUN_0c2ad9a8(param_4 + 4,*(undefined4 *)(param_4 + 8),iVar1,iVar1 + 0x20);
    return;
  }
  return;
}


