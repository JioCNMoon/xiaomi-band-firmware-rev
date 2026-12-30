// FUN_0c8580b4 @ 0xc8580b4  (thumb)

void FUN_0c8580b4(int *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*param_2 == '\0') {
    FUN_0c85475c(3,0x2cca509c,0x2cb2e78c,0xd6);
    return;
  }
  iVar5 = *param_1;
  iVar4 = param_1[1];
  if (0 < iVar4) {
    iVar3 = 0;
    do {
      iVar1 = func_0x0c4c9518(*(undefined4 *)(iVar5 + iVar3 * 8),param_2);
      if (iVar1 == 0) {
        iVar3 = iVar5 + iVar3 * 8;
        if (iVar3 != 0) {
          FUN_0c85475c(2,0x2cca50c4,0x2cb2e78c,0xdd,param_2);
          *(undefined4 *)(iVar3 + 4) = param_3;
          return;
        }
        break;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != iVar4);
  }
  if (param_1[2] == iVar4) {
    iVar3 = iVar4 + (iVar4 >> 1) + 4;
    iVar5 = power_event_report_callback(iVar5,iVar3 * 8);
    if (iVar5 == 0) {
      FUN_0c85475c(3,0x2cca50fc,0x2cb2e78c,0xe6,param_2,param_3);
      return;
    }
    iVar4 = param_1[1];
    *param_1 = iVar5;
    param_1[2] = iVar3;
  }
  param_1[1] = iVar4 + 1;
  uVar2 = FUN_0c1306b4(param_2);
  *(undefined4 *)(iVar5 + iVar4 * 8) = uVar2;
  *(undefined4 *)(iVar5 + iVar4 * 8 + 4) = param_3;
  return;
}


