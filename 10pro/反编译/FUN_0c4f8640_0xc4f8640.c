// FUN_0c4f8640 @ 0xc4f8640  (thumb)

void FUN_0c4f8640(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0c4f5bc2(param_2,param_3);
  if (iVar1 != 0) {
    *(char *)(iVar1 + 5) = (char)(2U - param_4);
    if (param_3 - 0xdU < 3) {
      if (param_3 == 0xd) {
        if (param_4 == 0) {
          iVar3 = FUN_0c4f7738(param_2,0xe);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 5) = 2;
          }
          iVar3 = FUN_0c4f7738(param_2,0xf);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 5) = 2;
          }
        }
        else {
          iVar3 = FUN_0c4f7738(param_2,0xe);
          if (iVar3 == 0) {
            FUN_0c130d20(3,0x2cbbe4a0,0x2cb7aa24,0x2cd2b8e4);
          }
          else {
            iVar4 = FUN_0c4f7d2c();
            if ((iVar4 == 0) && (iVar4 = FUN_0c4f7d2c(iVar3), iVar4 == 0)) {
              *(undefined1 *)(iVar3 + 5) = 1;
            }
          }
        }
      }
      else if ((param_4 != 0) && (iVar3 = FUN_0c4f5bc2(param_2,0xd), iVar3 != 0)) {
        *(undefined1 *)(iVar3 + 5) = 1;
      }
    }
    uVar2 = FUN_0c4f7af4(iVar1,param_3,4);
    FUN_0c4f5d24(param_1,param_3,2U - param_4 & 0xff,uVar2);
    FUN_0c4f8138(param_1,param_2,iVar1,1);
  }
  return;
}


