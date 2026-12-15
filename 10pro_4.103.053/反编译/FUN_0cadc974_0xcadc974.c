// FUN_0cadc974 @ 0xcadc974  (thumb)

void FUN_0cadc974(int param_1,undefined4 *param_2,char *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iStack_40;
  int aiStack_3c [10];
  
  piVar7 = &iStack_40;
  if (*param_3 == '\0') {
    *(undefined1 *)(param_1 + 0x28) = 0xff;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)(param_1 + 1) = 8;
  }
  else {
    func_0x0cbbb510(aiStack_3c,0,0x24);
    puVar4 = param_2 + -1;
    do {
      puVar4 = puVar4 + 1;
      uVar1 = *puVar4;
      if (uVar1 < 8) {
        aiStack_3c[uVar1] = aiStack_3c[uVar1] + 1;
      }
    } while (puVar4 != param_2 + 2);
    iVar2 = 0;
    iVar3 = 8;
    iVar5 = 0;
    do {
      piVar7 = piVar7 + 1;
      iVar6 = *piVar7;
      if (iVar2 < iVar6) {
        iVar3 = iVar5;
      }
      iVar5 = iVar5 + 1;
      if (iVar2 < iVar6) {
        iVar2 = iVar6;
      }
    } while (iVar5 != 9);
    if (iVar3 - 7U < 2) {
      *(undefined1 *)(param_1 + 0x28) = 0xff;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined1 *)(param_1 + 1) = 8;
    }
    else {
      *(char *)(param_1 + 1) = (char)iVar3;
      *(float *)(param_1 + 0x2c) = (float)(longlong)iVar2 / 3.0;
      *(char *)(param_1 + 0x28) = (char)iVar3;
      *param_4 = 10;
    }
    *param_3 = '\0';
    *param_2 = 8;
    param_2[1] = 8;
    param_2[2] = 8;
  }
  return;
}


