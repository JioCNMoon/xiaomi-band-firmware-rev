// FUN_0c1e2be4 @ 0xc1e2be4  (thumb)

int FUN_0c1e2be4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  piVar1 = (int *)(*(code *)**(undefined4 **)(param_1 + 0x10))
                            (*(undefined4 **)(param_1 + 0x10) + 4,0x14);
  if (piVar1 == (int *)0x0) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar2 + 0x88) == '\0') {
      *(undefined1 *)(iVar2 + 0x88) = 1;
      FUN_0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar2 + 0x88) = 0;
      if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar2 + 0xdc))(param_1);
      }
    }
  }
  else {
    piVar1[3] = (int)(piVar1 + 3);
    piVar1[4] = (int)(piVar1 + 3);
    piVar1[1] = 0;
    *piVar1 = 0;
    piVar1[2] = 0;
    *(undefined1 *)(piVar1 + 1) = 0;
    iVar2 = FUN_0c1dc2e8(param_1,param_7,param_3,param_4,param_5,param_6,param_7,param_8);
    piVar1[2] = iVar2;
    if ((iVar2 != 0) &&
       (uVar5 = FUN_0c1d2dc8(param_1,iVar2), iVar2 = (int)(uVar5 >> 0x20), piVar3 = (int *)uVar5,
       iVar2 != 6)) {
      if ((0xfffffff4ffffffff < uVar5) && (iVar4 = *piVar3, *piVar3 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar2,piVar3,iVar2);
      }
      uVar6 = FUN_0c1e1988(param_1,0x32,param_3,param_4,0x32);
      iVar4 = (int)((ulonglong)uVar6 >> 0x20);
      iVar2 = (int)uVar6;
      if (iVar4 != 6) {
        *piVar1 = iVar2;
        if (iVar4 != -1) {
          return iVar2;
        }
        *(int **)(iVar2 + 0x20) = piVar1;
        return iVar2;
      }
    }
    FUN_0c1ba308(*(undefined4 *)(param_1 + 0x10),piVar1);
  }
  return 0;
}


