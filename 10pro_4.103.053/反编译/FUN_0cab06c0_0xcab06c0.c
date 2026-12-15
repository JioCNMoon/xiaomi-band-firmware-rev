// FUN_0cab06c0 @ 0xcab06c0  (thumb)

void FUN_0cab06c0(int *param_1,char *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  ushort uStack_2c;
  undefined2 auStack_2a [3];
  
  if (*param_2 == '\x01') {
    uVar2 = FUN_0caaf2b4(0x2cd075e0);
    if (2 < uVar2) {
      FUN_0c1e805c(0x2cd079f8,*(undefined2 *)((int)param_1 + 6));
    }
    iVar4 = 0;
    iVar5 = (int)param_1 + 0x77;
    do {
      cVar1 = param_2[iVar4 + 1];
      func_0x0cbbb388(&uStack_2c,param_2 + iVar4 + 2,2);
      uVar2 = (uint)uStack_2c;
      iVar7 = iVar4 + 4;
      iVar4 = uVar2 + iVar4 + 3;
      pcVar6 = param_2 + iVar7;
      switch(cVar1) {
      case '\x01':
        uVar2 = FUN_0caaf2b4(0x2cd075e0);
        if (2 < uVar2) {
          FUN_0c1e805c(0x2cd07a1c,param_2[iVar7],pcVar6[1],pcVar6[2]);
        }
        break;
      case '\x02':
        if (uVar2 == 2) {
          func_0x0cbbb388(auStack_2a,pcVar6,2);
          *(undefined2 *)(param_1 + 0x1c) = auStack_2a[0];
          uVar2 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar2) {
            FUN_0c1e805c(0x2cd07a40,(short)param_1[0x1c]);
          }
        }
        break;
      case '\x03':
        if (uVar2 == 2) {
          func_0x0cbbb388(auStack_2a,pcVar6,2);
          *(undefined2 *)((int)param_1 + 0x72) = auStack_2a[0];
          uVar2 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar2) {
            FUN_0c1e805c(0x2cd07a58,*(undefined2 *)((int)param_1 + 0x72));
          }
        }
        break;
      case '\x04':
        if (uVar2 == 2) {
          func_0x0cbbb388(auStack_2a,pcVar6,2);
          *(undefined2 *)(param_1 + 0x1d) = auStack_2a[0];
          uVar2 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar2) {
            FUN_0c1e805c(0x2cd07a74,auStack_2a[0]);
          }
        }
        break;
      case '\x05':
        if (uVar2 == 1) {
          func_0x0cbbb388(auStack_2a,pcVar6,1);
          *(char *)((int)param_1 + 0x76) = (char)auStack_2a[0];
          uVar2 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar2) {
            FUN_0c1e805c(0x2cd07a98,(int)(char)auStack_2a[0]);
          }
        }
        break;
      case '\x06':
        func_0x0cbbb510(iVar5,0,0x80);
        if (uVar2 == 0) {
          func_0x0cbbb0c0(iVar5,0x2cc55624);
        }
        else {
          if (0x7e < uVar2) {
            uVar2 = 0x7f;
          }
          func_0x0cbbb388(iVar5,pcVar6,uVar2);
        }
        uVar2 = FUN_0caaf2b4(0x2cd075e0);
        if (2 < uVar2) {
          FUN_0c1e805c(0x2cd07ab8,iVar5);
        }
        break;
      case '\a':
        if (uVar2 == 3) {
          uVar2 = param_1[0x3e] | (uint)(byte)param_2[iVar7] << 0x18;
          param_1[0x3e] = uVar2;
          uVar2 = uVar2 | (uint)(byte)pcVar6[1] << 0x10;
          param_1[0x3e] = uVar2;
          param_1[0x3e] = uVar2 | (uint)(byte)pcVar6[2] << 8;
          uVar2 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar2) {
            FUN_0c1e805c(0x2cd07adc,param_2[iVar7],pcVar6[1],pcVar6[2]);
          }
        }
      }
    } while (iVar4 < param_3 + -1);
    FUN_0caafc1c(param_1);
    FUN_0cab05a8(param_1);
    if ((*(char *)((int)param_1 + 0x6b) == '\0') && ((code *)param_1[5] != (code *)0x0)) {
      (*(code *)param_1[5])(*(undefined2 *)((int)param_1 + 6));
    }
    *(undefined1 *)((int)param_1 + 0x6b) = 1;
    return;
  }
  if (*param_2 == '\x03') {
    uVar2 = FUN_0caaf2b4(0x2cd075e0);
    if (2 < uVar2) {
      FUN_0c1e805c(0x2cd07b04);
    }
    FUN_0caafc1c(param_1);
    piVar3 = (int *)FUN_0caaf8c4(2,1);
    if (piVar3 != (int *)0x0) {
      *(undefined1 *)(piVar3[4] + 8) = 4;
      *(undefined2 *)(piVar3[4] + 6) =
           *(undefined2 *)((uint)*(byte *)(piVar3[4] + 8) * 2 + 0x2ce466f0);
      if (*param_1 != 0) {
        FUN_0c1e80b8();
      }
      iVar5 = param_1[10];
      iVar4 = *(int *)(iVar5 + 4);
      *piVar3 = iVar5;
      piVar3[1] = iVar4;
      **(int **)(iVar5 + 4) = (int)piVar3;
      *(int **)(iVar5 + 4) = piVar3;
      if (*param_1 != 0) {
        FUN_0c1e80ec();
      }
      FUN_0caafda0(param_1);
    }
    if ((*(char *)((int)param_1 + 0x6b) != '\0') && ((code *)param_1[5] != (code *)0x0)) {
      (*(code *)param_1[5])(*(undefined2 *)((int)param_1 + 6),1);
    }
    *(undefined1 *)((int)param_1 + 0x6b) = 0;
    return;
  }
  return;
}


