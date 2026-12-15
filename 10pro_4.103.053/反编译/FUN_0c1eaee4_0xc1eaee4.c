// FUN_0c1eaee4 @ 0xc1eaee4  (thumb)

void FUN_0c1eaee4(undefined4 param_1,undefined4 param_2,char *param_3,uint param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uStack_2e;
  uint auStack_2c [4];
  
  uVar2 = FUN_0c1dd2d4(param_1,0,2);
  uStack_2e = 0;
  FUN_0caaf6cc(uVar2,1);
  iVar3 = FUN_0cab2c14(uVar2);
  if (iVar3 == 0) {
    iVar3 = FUN_0caaf2b4(0x2cd0c4e0);
    if (iVar3 == 0) {
      return;
    }
    FUN_0c1e805c(0x2cd0cce4,0x2ce46f18,uVar2);
    return;
  }
  iVar3 = *(int *)(iVar3 + 0x26c);
  if (*(char *)(iVar3 + 0x42) == '\0') {
    if (*(char *)(iVar3 + 0x40) == '\0') {
      uVar4 = FUN_0caaf2b4(0x2cd0c4e0);
      if (uVar4 < 2) {
        return;
      }
      FUN_0c1e805c(0x2cd0cff4,param_4);
      return;
    }
    if (4 < param_4) {
      if (*param_3 != '\0') {
        uVar4 = FUN_0caaf2b4(0x2cd0c4e0);
        if (uVar4 < 2) {
          return;
        }
        FUN_0c1e805c(0x2cd0d038,*param_3,param_4);
        return;
      }
      func_0x0cbbb388(auStack_2c,param_3 + 1,4);
      if (*(uint *)(iVar3 + 0x38) != auStack_2c[0]) {
        uVar4 = FUN_0caaf2b4(0x2cd0c4e0);
        if (uVar4 < 2) {
          return;
        }
        FUN_0c1e805c(0x2cd0d088,*(undefined4 *)(iVar3 + 0x38),auStack_2c[0],param_4);
        return;
      }
      if (*(char *)(iVar3 + 0x41) != '\0') {
        *(undefined1 *)(iVar3 + 0x41) = 0;
        uVar4 = FUN_0caaf2b4(0x2cd0c4e0);
        if (1 < uVar4) {
          FUN_0c1e805c(0x2cd0d0dc);
        }
      }
    }
  }
  auStack_2c[0] = auStack_2c[0] & 0xffffff00;
  do {
    if (param_4 <= uStack_2e) {
      return;
    }
    while( true ) {
      if (*(char *)(iVar3 + 0x41) != '\0') {
        *(undefined1 *)(iVar3 + 0x41) = 0;
        uVar4 = FUN_0caaf2b4(0x2cd0c4e0);
        if (uVar4 < 2) {
          return;
        }
        FUN_0c1e805c(0x2cd0d114,param_4);
        return;
      }
      uVar4 = (uint)*(byte *)(iVar3 + 0x42);
      if (*(byte *)(iVar3 + 0x43) != uVar4) {
        uVar4 = FUN_0caaf2b4(0x2cd0c4e0);
        if (4 < uVar4) {
          if (*(byte *)(iVar3 + 0x43) < 8) {
            uVar2 = *(undefined4 *)((uint)*(byte *)(iVar3 + 0x43) * 4 + 0x2ce46ee4);
          }
          else {
            uVar2 = 0x2cc55624;
          }
          if (*(byte *)(iVar3 + 0x42) < 8) {
            uVar6 = *(undefined4 *)((uint)*(byte *)(iVar3 + 0x42) * 4 + 0x2ce46ee4);
          }
          else {
            uVar6 = 0x2cc55624;
          }
          FUN_0c1e805c(0x2cd0d154,uStack_2e,param_4,uVar2,uVar6);
        }
        uVar4 = (uint)*(byte *)(iVar3 + 0x42);
      }
      *(char *)(iVar3 + 0x43) = (char)uVar4;
      uVar1 = (**(code **)(uVar4 * 8 + 0x2ce46fe0))
                        (iVar3 + 0x34,iVar3 + 0x10,iVar3,param_3,&uStack_2e,param_4,auStack_2c);
      *(undefined1 *)(iVar3 + 0x42) = uVar1;
      if ((auStack_2c[0] & 0xff) != 2) break;
      FUN_0cabc964(iVar3,0);
      if (param_4 <= uStack_2e) {
        return;
      }
    }
    if ((auStack_2c[0] & 0xff) == 1) {
      iVar5 = FUN_0caaf2b4(0x2cd0c4e0);
      if (iVar5 != 0) {
        FUN_0c1e805c(0x2cd0cc98);
      }
      FUN_0cabc58c(iVar3);
      FUN_0cabc7b4(iVar3);
    }
  } while( true );
}


