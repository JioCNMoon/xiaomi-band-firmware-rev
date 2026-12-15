// FUN_0c765e38 @ 0xc765e38  (thumb)

/* WARNING: Possible PIC construction at 0x0c765ea6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c765f2a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c765eaa) */
/* WARNING: Removing unreachable block (ram,0x0c765f2e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c765e38(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar2 = func_0x0c596998();
  cVar1 = func_0x0c597408(param_1);
  cRam2010e01b = cVar1;
  iVar3 = func_0x0c597210(iRam2010e010,0xffffffff);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,_FUN_0c765f4c,0x2cbe2cf8);
    return;
  }
  iVar4 = func_0x0c597210(iVar3,0);
  if (iVar4 != 0) {
    iVar4 = func_0x0c597210(iVar4,0);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,_FUN_0c765f54,0x2cbe2cf8);
    }
    else if (iVar2 == 7) {
      if (cVar1 == '\x02') {
        uVar6 = 1;
        uRam2010e01a = 1;
        func_0x0c5964b8(iRam2010e010,0x10);
        uVar5 = FUN_0ca41974(0x2cc8b628);
        func_0x0c595c20(iVar4,uVar5);
      }
      else {
        iVar3 = iRam2010e010;
        if (cVar1 == '\x03') {
          uVar6 = 0x10;
          uRam2010e01a = 1;
        }
        else {
          if (cVar1 != '\x01') {
            return;
          }
          uVar6 = 0x10;
          uRam2010e01a = 1;
        }
      }
      (*(code *)0x1c029345)(iVar3,uVar6);
      return;
    }
    return;
  }
  FUN_0ca4ef40(3,0,_FUN_0c765f50,0x2cbe2cf8);
  return;
}


