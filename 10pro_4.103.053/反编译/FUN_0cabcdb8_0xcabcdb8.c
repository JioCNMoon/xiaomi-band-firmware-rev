// FUN_0cabcdb8 @ 0xcabcdb8  (thumb)

void FUN_0cabcdb8(undefined4 param_1,char *param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort uStack_2e;
  uint auStack_2c [2];
  
  uStack_2e = 0;
  FUN_0caaf6cc(param_1,1);
  iVar2 = FUN_0cab2c14(param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_0caaf2b4(0x2cd0c4e0);
    if (iVar2 == 0) {
      return;
    }
    FUN_0c1e805c(0x2cd0cce4,0x2ce46f18,param_1);
    return;
  }
  iVar2 = *(int *)(iVar2 + 0x26c);
  if (*(char *)(iVar2 + 0x42) == '\0') {
    if (*(char *)(iVar2 + 0x40) == '\0') {
      uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
      if (uVar3 < 2) {
        return;
      }
      FUN_0c1e805c(0x2cd0cff4,param_3);
      return;
    }
    if (4 < param_3) {
      if (*param_2 != '\0') {
        uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
        if (uVar3 < 2) {
          return;
        }
        FUN_0c1e805c(0x2cd0d038,*param_2,param_3);
        return;
      }
      func_0x0cbbb388(auStack_2c,param_2 + 1,4);
      if (*(uint *)(iVar2 + 0x38) != auStack_2c[0]) {
        uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
        if (uVar3 < 2) {
          return;
        }
        FUN_0c1e805c(0x2cd0d088,*(undefined4 *)(iVar2 + 0x38),auStack_2c[0],param_3);
        return;
      }
      if (*(char *)(iVar2 + 0x41) != '\0') {
        *(undefined1 *)(iVar2 + 0x41) = 0;
        uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
        if (1 < uVar3) {
          FUN_0c1e805c(0x2cd0d0dc);
        }
      }
    }
  }
  auStack_2c[0] = auStack_2c[0] & 0xffffff00;
  do {
    if (param_3 <= uStack_2e) {
      return;
    }
    while( true ) {
      if (*(char *)(iVar2 + 0x41) != '\0') {
        *(undefined1 *)(iVar2 + 0x41) = 0;
        uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
        if (uVar3 < 2) {
          return;
        }
        FUN_0c1e805c(0x2cd0d114,param_3);
        return;
      }
      uVar3 = (uint)*(byte *)(iVar2 + 0x42);
      if (*(byte *)(iVar2 + 0x43) != uVar3) {
        uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
        if (4 < uVar3) {
          if (*(byte *)(iVar2 + 0x43) < 8) {
            uVar6 = *(undefined4 *)((uint)*(byte *)(iVar2 + 0x43) * 4 + 0x2ce46ee4);
          }
          else {
            uVar6 = 0x2cc55624;
          }
          if (*(byte *)(iVar2 + 0x42) < 8) {
            uVar5 = *(undefined4 *)((uint)*(byte *)(iVar2 + 0x42) * 4 + 0x2ce46ee4);
          }
          else {
            uVar5 = 0x2cc55624;
          }
          FUN_0c1e805c(0x2cd0d154,uStack_2e,param_3,uVar6,uVar5);
        }
        uVar3 = (uint)*(byte *)(iVar2 + 0x42);
      }
      *(char *)(iVar2 + 0x43) = (char)uVar3;
      uVar1 = (**(code **)(uVar3 * 8 + 0x2ce46fe0))
                        (iVar2 + 0x34,iVar2 + 0x10,iVar2,param_2,&uStack_2e,param_3,auStack_2c);
      *(undefined1 *)(iVar2 + 0x42) = uVar1;
      if ((auStack_2c[0] & 0xff) != 2) break;
      FUN_0cabc964(iVar2,0);
      if (param_3 <= uStack_2e) {
        return;
      }
    }
    if ((auStack_2c[0] & 0xff) == 1) {
      iVar4 = FUN_0caaf2b4(0x2cd0c4e0);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd0cc98);
      }
      FUN_0cabc58c(iVar2);
      FUN_0cabc7b4(iVar2);
    }
  } while( true );
}


