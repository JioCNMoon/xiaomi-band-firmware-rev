// FUN_0c1e7068 @ 0xc1e7068  (thumb)

undefined4 FUN_0c1e7068(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 uStack_59;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [23];
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(char *)(param_3 + 4) != '\x01') {
    FUN_0ca4ef40(6,0,0x2cbcfe48,0x2cbcb8a4);
    uVar1 = uRam200cee28;
    uStack_1c = 0;
    uStack_29 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_24 = 0;
    iVar2 = FUN_0cab2c14();
    if (iVar2 == 0) {
      iVar2 = FUN_0caaf2b4(0x2cd0745c);
      if (iVar2 != 0) {
        FUN_0c1e805c(0x2cd0c1ac,0x2ce46e68,uVar1);
      }
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x274);
      uVar3 = FUN_0caaf2b4(0x2cd0745c);
      if (3 < uVar3) {
        FUN_0c1e805c(0x2cd0c158,0x2ce46e68);
      }
      if (*(int *)(iVar2 + 0x4c) != 0) {
        FUN_0c1e7488();
        FUN_0c1e7398(*(undefined4 *)(iVar2 + 0x4c));
        *(undefined4 *)(iVar2 + 0x4c) = 0;
      }
      iVar4 = FUN_0ca4ed90(iVar2 + 0x41,&uStack_28,6);
      if (iVar4 != 0) {
        iVar4 = FUN_0ca4ed90(iVar2 + 0x31,&uStack_20);
        if (iVar4 != 0) {
          func_0x0cbbb510(iVar2 + 0x41,0,6);
          func_0x0cbbb510(iVar2 + 0x31,0,0x10);
          uVar3 = FUN_0caaf2b4(0x2cd0745c);
          if (uVar3 < 5) {
            iVar2 = FUN_0cab2c14(uVar1);
          }
          else {
            FUN_0c1e805c(0x2cd0c174,0x2ce46eac,0xe,1);
            iVar2 = FUN_0cab2c14(uVar1);
          }
          if (iVar2 == 0) {
            iVar2 = FUN_0caaf2b4(0x2cd0745c);
            if (iVar2 != 0) {
              FUN_0c1e805c(0x2cd0c1ac,0x2ce46eac,uVar1);
            }
          }
          else {
            FUN_0cab2fe8(iVar2,0xe,&uStack_29,1);
          }
          return 0;
        }
      }
    }
    return 0xffffffff;
  }
  FUN_0ca4ef40(6,0,0x2cbcfe24,0x2cbcb8a4);
  uVar1 = uRam200cee28;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  uStack_59 = 1;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_44 = 0;
  iVar2 = FUN_0cab2c14();
  if (iVar2 == 0) {
    iVar2 = FUN_0caaf2b4(0x2cd0745c);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd0c1ac,0x2ce46e88,uVar1);
    }
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x274);
    uVar3 = FUN_0caaf2b4(0x2cd0745c);
    if (1 < uVar3) {
      FUN_0c1e805c(0x2cd0c2c4,0x2ce46e88);
    }
    if (*(int *)(iVar2 + 0x4c) != 0) {
      FUN_0c1e7488();
      FUN_0c1e7398(*(undefined4 *)(iVar2 + 0x4c));
      *(undefined4 *)(iVar2 + 0x4c) = 0;
    }
    uVar3 = FUN_0caaf2b4(0x2cd0745c);
    if (2 < uVar3) {
      FUN_0c1e805c(0x2cd0c2e0,0x2ce46e88,uVar1,*(undefined1 *)(iVar2 + 0x41),
                   *(undefined1 *)(iVar2 + 0x42),*(undefined1 *)(iVar2 + 0x43),
                   *(undefined1 *)(iVar2 + 0x44),*(undefined1 *)(iVar2 + 0x45),
                   *(undefined1 *)(iVar2 + 0x46));
    }
    iVar6 = iVar2 + 0x41;
    iVar4 = FUN_0ca4ed90(iVar6,&uStack_58,6);
    if (iVar4 != 0) {
      iVar7 = iVar2 + 0x31;
      iVar4 = FUN_0ca4ed90(iVar7,&uStack_50,0x10);
      if (iVar4 != 0) {
        uVar3 = (uint)(*(char *)(iVar2 + 0x30) == '\x03');
        if (uVar3 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = 0x18;
        }
        *(char *)(iVar2 + uVar3 * 0x18) = *(char *)(iVar2 + 0x30);
        func_0x0cbbb388(iVar4 + 0x11 + iVar2,iVar6,6);
        func_0x0cbbb388(iVar2 + iVar4 + 1,iVar7,0x10);
        FUN_0ca46938(auStack_40,0x20,0x2cbe8de4,*(undefined4 *)(uVar3 * 4 + 0x2ce46edc));
        iVar4 = FUN_0c1e76d4(auStack_40,iVar2 + iVar4,0x18);
        func_0x0cbbb510(iVar6,0,6);
        func_0x0cbbb510(iVar7,0,0x10);
        if (iVar4 == 0) {
          uVar3 = FUN_0caaf2b4(0x2cd0745c);
          if (uVar3 < 4) {
            uVar3 = FUN_0caaf2b4(0x2cd0745c);
          }
          else {
            if (*(char *)(iVar2 + 0x30) == '\x02') {
              uVar5 = 0x2ccc9b40;
            }
            else {
              uVar5 = 0x2cbe53a4;
            }
            FUN_0c1e805c(0x2cd0c350,uVar5);
            uVar3 = FUN_0caaf2b4(0x2cd0745c);
          }
          if (uVar3 < 5) {
            iVar2 = FUN_0cab2c14(uVar1);
          }
          else {
            FUN_0c1e805c(0x2cd0c174,0x2ce46eac,0xe,1);
            iVar2 = FUN_0cab2c14(uVar1);
          }
          if (iVar2 == 0) {
            iVar2 = FUN_0caaf2b4(0x2cd0745c);
            if (iVar2 != 0) {
              FUN_0c1e805c(0x2cd0c1ac,0x2ce46eac,uVar1);
            }
          }
          else {
            FUN_0cab2fe8(iVar2,0xe,&uStack_59,1);
          }
          return 0;
        }
        iVar2 = FUN_0caaf2b4(0x2cd0745c);
        if (iVar2 != 0) {
          FUN_0c1e805c(0x2cd0c31c,iVar4);
        }
      }
    }
  }
  return 0xffffffff;
}


