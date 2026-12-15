// FUN_0cabb784 @ 0xcabb784  (thumb)

undefined4 FUN_0cabb784(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 uStack_59;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [32];
  
  uStack_54 = (undefined2)param_4;
  uStack_59 = param_3;
  uStack_58 = param_4;
  uStack_50 = param_4;
  uStack_4c = param_4;
  uStack_48 = param_4;
  uStack_44 = param_4;
  iVar1 = FUN_0cab2c14();
  if (iVar1 == 0) {
    iVar1 = FUN_0caaf2b4(0x2cd0745c);
    if (iVar1 != 0) {
      FUN_0c1e805c(0x2cd0c1ac,0x2ce46e88,param_1);
    }
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x274);
    uVar2 = FUN_0caaf2b4(0x2cd0745c);
    if (1 < uVar2) {
      FUN_0c1e805c(0x2cd0c2c4,0x2ce46e88);
    }
    if (*(int *)(iVar1 + 0x4c) != 0) {
      FUN_0c1e7488();
      FUN_0c1e7398(*(undefined4 *)(iVar1 + 0x4c));
      *(undefined4 *)(iVar1 + 0x4c) = 0;
    }
    uVar2 = FUN_0caaf2b4(0x2cd0745c);
    if (2 < uVar2) {
      FUN_0c1e805c(0x2cd0c2e0,0x2ce46e88,param_1,*(undefined1 *)(iVar1 + 0x41),
                   *(undefined1 *)(iVar1 + 0x42),*(undefined1 *)(iVar1 + 0x43),
                   *(undefined1 *)(iVar1 + 0x44),*(undefined1 *)(iVar1 + 0x45),
                   *(undefined1 *)(iVar1 + 0x46));
    }
    iVar5 = iVar1 + 0x41;
    iVar3 = FUN_0ca4ed90(iVar5,&uStack_58,6);
    if (iVar3 != 0) {
      iVar6 = iVar1 + 0x31;
      iVar3 = FUN_0ca4ed90(iVar6,&uStack_50,0x10);
      if (iVar3 != 0) {
        uVar2 = (uint)(*(char *)(iVar1 + 0x30) == '\x03');
        if (uVar2 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = 0x18;
        }
        *(char *)(iVar1 + uVar2 * 0x18) = *(char *)(iVar1 + 0x30);
        func_0x0cbbb388(iVar3 + 0x11 + iVar1,iVar5,6);
        func_0x0cbbb388(iVar1 + iVar3 + 1,iVar6,0x10);
        FUN_0ca46938(auStack_40,0x20,0x2cbe8de4,*(undefined4 *)(uVar2 * 4 + 0x2ce46edc));
        iVar3 = FUN_0c1e76d4(auStack_40,iVar1 + iVar3,0x18);
        func_0x0cbbb510(iVar5,0,6);
        func_0x0cbbb510(iVar6,0,0x10);
        if (iVar3 == 0) {
          uVar2 = FUN_0caaf2b4(0x2cd0745c);
          if (uVar2 < 4) {
            uVar2 = FUN_0caaf2b4(0x2cd0745c);
          }
          else {
            if (*(char *)(iVar1 + 0x30) == '\x02') {
              uVar4 = 0x2ccc9b40;
            }
            else {
              uVar4 = 0x2cbe53a4;
            }
            FUN_0c1e805c(0x2cd0c350,uVar4);
            uVar2 = FUN_0caaf2b4(0x2cd0745c);
          }
          if (uVar2 < 5) {
            iVar1 = FUN_0cab2c14(param_1);
          }
          else {
            FUN_0c1e805c(0x2cd0c174,0x2ce46eac,0xe,1);
            iVar1 = FUN_0cab2c14(param_1);
          }
          if (iVar1 == 0) {
            iVar1 = FUN_0caaf2b4(0x2cd0745c);
            if (iVar1 != 0) {
              FUN_0c1e805c(0x2cd0c1ac,0x2ce46eac,param_1);
            }
          }
          else {
            FUN_0cab2fe8(iVar1,0xe,&uStack_59,1);
          }
          return 0;
        }
        iVar1 = FUN_0caaf2b4(0x2cd0745c);
        if (iVar1 != 0) {
          FUN_0c1e805c(0x2cd0c31c,iVar3);
        }
      }
    }
  }
  return 0xffffffff;
}


