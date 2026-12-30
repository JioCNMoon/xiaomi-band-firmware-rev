// FUN_0c263e88 @ 0xc263e88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c263e88(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = FUN_0c25f978(param_2,param_3);
  if (iVar2 != 0) {
    uVar6 = 2U - param_4 & 0xff;
    uVar1 = (undefined1)(2U - param_4);
    *(undefined1 *)(iVar2 + 5) = uVar1;
    if (param_3 - 0x19U < 3) {
      if (param_3 == 0x19) {
        iVar5 = FUN_0c261ac4(param_2,0x19);
        iVar4 = FUN_0c261ac4(param_2,0x1a);
        if (iVar4 == 0) {
          if (iVar5 == 0) {
            FUN_0c06b0e8(3,0x2c6b58e0,0x2c6bf31a,_FUN_0c263f60);
          }
          else {
            *(undefined1 *)(iVar5 + 5) = uVar1;
          }
        }
        else if (iVar5 == 0) {
          *(undefined1 *)(iVar4 + 5) = uVar1;
        }
        else {
          *(undefined1 *)(iVar5 + 5) = uVar1;
        }
      }
      else if ((param_4 != 0) && (iVar5 = FUN_0c25f978(param_2,0x19), iVar5 != 0)) {
        *(undefined1 *)(iVar5 + 5) = 1;
      }
      uVar3 = FUN_0c260900(iVar2,param_3,4);
      FUN_0c263ca8(param_1,param_3,uVar6,uVar3);
    }
    else {
      uVar3 = FUN_0c260900(iVar2,param_3,4);
      FUN_0c263ca8(param_1,param_3,uVar6,uVar3);
      if (param_3 == 9) {
        FUN_0c263c34(param_1,param_2,iVar2,0);
        return;
      }
    }
    FUN_0c263c34(param_1,param_2,iVar2,1);
  }
  return;
}


