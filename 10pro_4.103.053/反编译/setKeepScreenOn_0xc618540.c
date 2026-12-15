// setKeepScreenOn @ 0xc618540  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
setKeepScreenOn(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,char param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar2 = iRam201057e0;
  if (iRam201057e0 == 0) {
    return 0xffffffff;
  }
  uVar5 = param_1;
  uVar6 = param_3;
  uVar7 = param_5;
  FUN_0ca4ef40(6,0,0x2cc4b47c,0x2cc4a27c,0x2cdc6a40,param_1,param_3,param_5);
  if (*(char *)(iVar2 + 200) == '\0') {
    FUN_0ca4ef40(6,0,0x2cc4b4cc,0x2cc4a27c,0x2cdc6a40,uVar5,uVar6,uVar7);
  }
  else {
    iVar3 = FUN_0c54c764(0x2cc4a394,1);
    if (iVar3 == 0) {
      FUN_0ca4ef40(6,0,_FUN_0c6186f0,0x2cc4a27c,0x2cdc6a40,uVar5,uVar6,uVar7);
    }
    else {
      if (*(char *)(iVar2 + 0x1f1) == '\0') {
        if (*(int *)(iVar2 + 0x208) != 0) {
          FUN_0ca57f88();
        }
        iVar3 = FUN_0ca57fd4(param_3);
        *(int *)(iVar2 + 0x208) = iVar3;
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,_FUN_0c6186f8,0x2cc4a27c,0x2cdc6a40,uVar5,uVar6,uVar7);
        }
        else {
          func_0x0c595e30(iVar3,param_2,param_3);
          *(undefined4 *)(iVar2 + 0x20c) = param_3;
          *(undefined4 *)(iVar2 + 0x204) = param_1;
          if (*(int *)(iVar2 + 0x210) != 0) {
            FUN_0ca57f88();
          }
          iVar3 = FUN_0ca57fd4(param_5);
          *(int *)(iVar2 + 0x210) = iVar3;
          if (iVar3 != 0) {
            func_0x0c595e30(iVar3,param_4,param_5);
            if (param_6 != '\0') {
              param_6 = '\x01';
            }
            bVar1 = *(byte *)(iVar2 + 0x1f2);
            uVar4 = (uint)bVar1;
            *(undefined4 *)(iVar2 + 0x214) = param_5;
            *(char *)(iVar2 + 0x218) = param_6;
            if (-1 < (int)(uVar4 << 0x1f)) {
              uVar5 = 0x2cc4b470;
              if ((bVar1 & 2) != 0) {
                uVar5 = 0x2cc7963c;
              }
              *(byte *)(iVar2 + 0x1f2) = bVar1 | 1;
              FUN_0ca4ef40(6,0,_FUN_0c6186e4,0x2cc4a27c,0x2cdc6a40,uVar5);
              uVar4 = (uint)*(byte *)(iVar2 + 0x1f2);
            }
            if (uVar4 != 3) {
              if (*(int *)(iVar2 + 0x22c) != 0) {
                return 0;
              }
              uVar5 = func_0x0c596ed8(0xc617ced,5000);
              *(undefined4 *)(iVar2 + 0x22c) = uVar5;
              func_0x0c597040(uVar5,1);
              return 0;
            }
            FUN_0c618124(iVar2 + 0xb4);
            return 0;
          }
          FUN_0ca4ef40(3,0,_FUN_0c6186fc,0x2cc4a27c,0x2cdc6a40);
          FUN_0ca57f88(*(undefined4 *)(iVar2 + 0x208));
          *(undefined4 *)(iVar2 + 0x208) = 0;
          *(undefined4 *)(iVar2 + 0x20c) = 0;
          *(undefined4 *)(iVar2 + 0x204) = 0;
        }
        return 0xffffffff;
      }
      FUN_0ca4ef40(6,0,_FUN_0c6186ec,0x2cc4a27c,0x2cdc6a40,*(char *)(iVar2 + 0x1f1),uVar6,uVar7);
    }
  }
  return 0;
}


