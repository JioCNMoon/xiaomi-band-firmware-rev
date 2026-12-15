// FUN_0c7c6e20 @ 0xc7c6e20  (thumb)

/* WARNING: Possible PIC construction at 0x0c7c6e7a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7c6eac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7c6f66: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7c6e7e) */
/* WARNING: Removing unreachable block (ram,0x0c7c6e92) */
/* WARNING: Removing unreachable block (ram,0x0c7c6e9e) */
/* WARNING: Removing unreachable block (ram,0x0c7c6fea) */
/* WARNING: Removing unreachable block (ram,0x0c7c6ff6) */
/* WARNING: Removing unreachable block (ram,0x0c7c7000) */
/* WARNING: Removing unreachable block (ram,0x0c7c6f52) */
/* WARNING: Removing unreachable block (ram,0x0c7c6fa8) */
/* WARNING: Removing unreachable block (ram,0x0c7c704e) */
/* WARNING: Removing unreachable block (ram,0x0c7c6fb4) */
/* WARNING: Removing unreachable block (ram,0x0c7c6fbe) */
/* WARNING: Removing unreachable block (ram,0x0c7c6ea6) */
/* WARNING: Removing unreachable block (ram,0x0c7c6f6a) */
/* WARNING: Removing unreachable block (ram,0x0c7c6eb0) */
/* WARNING: Removing unreachable block (ram,0x0c7c7020) */
/* WARNING: Removing unreachable block (ram,0x0c7c6ed4) */
/* WARNING: Removing unreachable block (ram,0x0c7c6ef2) */
/* WARNING: Removing unreachable block (ram,0x0c7c700a) */
/* WARNING: Removing unreachable block (ram,0x0c7c6efa) */
/* WARNING: Removing unreachable block (ram,0x0c7c7032) */
/* WARNING: Removing unreachable block (ram,0x0c7c6f00) */
/* WARNING: Removing unreachable block (ram,0x0c7c6f70) */
/* WARNING: Removing unreachable block (ram,0x0c7c6f76) */
/* WARNING: Removing unreachable block (ram,0x0c7c6f78) */
/* WARNING: Removing unreachable block (ram,0x0c7c6f7a) */
/* WARNING: Removing unreachable block (ram,0x0c7c6f02) */
/* WARNING: Removing unreachable block (ram,0x0c7c6f0a) */
/* WARNING: Recovered jumptable eliminated as dead code */

void FUN_0c7c6e20(undefined4 param_1,short *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  iVar1 = FUN_0c76bbe4();
  if ((iVar1 != 0) && (*param_2 != 6)) {
    FUN_0ca4ef40(6,0,0x2cc9e418,0x2cca1904,0x2cde6064,*param_2);
    return;
  }
  FUN_0c795de4(param_1,0,0,param_2);
  uVar2 = func_0x0c5965a8();
  switch(*param_2) {
  case 3:
  case 4:
    if (*(byte *)(param_2 + 0x13) == 0) {
      uVar3 = 0x2cc9e330;
    }
    else {
      uVar3 = 0x2cc9e384;
      if (*(byte *)(param_2 + 0x13) - 2 < 2) {
        uVar3 = 0x2cc9e35c;
      }
    }
    lVar5 = FUN_0c76ba24(1);
    if (lVar5 == 2) {
      uVar4 = 0x2e;
    }
    else {
      uVar4 = 0x18;
    }
    break;
  case 5:
    if (*(byte *)(param_2 + 0x13) == 0) {
      uVar4 = 0x18;
      uVar3 = 0x2cc9e330;
    }
    else {
      uVar3 = 0x2cc9e384;
      uVar4 = 0x18;
      if (*(byte *)(param_2 + 0x13) - 2 < 2) {
        uVar3 = 0x2cc9e35c;
      }
    }
    break;
  case 6:
    uVar4 = 0x3d;
    uVar3 = 0x2cc9e3e4;
    break;
  case 7:
  case 8:
    uVar4 = 0x46;
    uVar3 = 0x2cc9e3b4;
    break;
  default:
    uVar4 = 0x18;
    uVar3 = 0;
  }
  func_0x0c5963e8(uVar2,uVar3);
  (*(code *)0x1c02afdd)(uVar2,2,0,uVar4);
  return;
}


