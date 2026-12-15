// FUN_0c812bc4 @ 0xc812bc4  (thumb)

/* WARNING: Possible PIC construction at 0x0c812c70: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c812c82: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c812c94: Changing call to branch */

void FUN_0c812bc4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x44);
  switch(param_2) {
  case 2:
    FUN_0ca4ef40(6,0,0x2ccad25c,0x2ccac298);
    return;
  case 9:
    FUN_0ca4ef40(6,0,0x2ccad2b8,0x2ccac298);
    break;
  case 10:
    FUN_0ca4ef40(6,0,0x2ccad2d0,0x2ccac298);
    return;
  case 0x12:
    FUN_0ca4ef40(6,0,0x2cc881e0,0x2ccac298);
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 8);
      if (iVar3 != 0) {
        uVar1 = FUN_0ca41974(0x2ccad524);
        FUN_0c5f97ec(iVar3,uVar1);
      }
      iVar3 = *(int *)(iVar2 + 0xc);
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar2 + 0x10);
        if (iVar3 == 0) {
          iVar3 = *(int *)(iVar2 + 0x14);
          if (iVar3 == 0) {
            iVar3 = *(int *)(iVar2 + 0x18);
            if (iVar3 == 0) {
              return;
            }
            uVar1 = FUN_0ca41974(0x2ccad588);
          }
          else {
            uVar1 = FUN_0ca41974(0x2ccad56c);
          }
        }
        else {
          uVar1 = FUN_0ca41974(0x2ccad550);
        }
      }
      else {
        uVar1 = FUN_0ca41974(0x2ccad538);
      }
      (*(code *)0x1c075625)(iVar3,uVar1);
      return;
    }
    break;
  case 0x15:
    FUN_0ca4ef40(6,0,0x2ccad278,0x2ccac298);
    return;
  case 0x16:
    FUN_0ca4ef40(6,0,0x2ccad298,0x2ccac298);
    return;
  }
  return;
}


