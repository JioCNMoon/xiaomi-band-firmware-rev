// FUN_0c07bfc8 @ 0xc07bfc8  (thumb)

void FUN_0c07bfc8(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  FUN_0c078744();
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 0) {
    uVar4 = FUN_0c0a9e18(0x2010317c);
    do {
      if (uVar4 == 0) {
        FUN_0c0a9fa0(2,0x2cb34904,0x13a,0x2cce0468,0x2cb34960);
        return;
      }
      if (*(int *)(uVar4 + 0x2d0) != 0) {
        iVar2 = 0;
        piVar3 = (int *)(*(int *)(uVar4 + 0x2b4) + -4);
        do {
          piVar3 = piVar3 + 1;
          iVar2 = iVar2 + 1;
          if (param_1 == *piVar3) {
            bVar1 = *(byte *)(param_1 + 0x33);
            if (param_1 == *(int *)(uVar4 + 0x2b8)) {
              if ((bVar1 & 0x10) != 0) goto LAB_0c07c030;
              uVar6 = 1;
            }
            else {
              uVar6 = bVar1 & 0x10;
              if ((bVar1 & 0x10) != 0) {
                return;
              }
            }
            goto LAB_0c07bff8;
          }
        } while (*(int *)(uVar4 + 0x2d0) != iVar2);
      }
      uVar4 = FUN_0c0a9e38(0x2010317c,uVar4);
    } while( true );
  }
  uVar4 = *(byte *)(param_1 + 0x33) & 0x10;
  uVar6 = uVar4;
  if ((*(byte *)(param_1 + 0x33) & 0x10) == 0) {
LAB_0c07bff8:
    *(byte *)(param_1 + 0x33) = *(byte *)(param_1 + 0x33) | 0x10;
    iVar2 = FUN_0c09dbc4();
    if (param_1 == iVar2) {
      FUN_0c09dbb0(0);
    }
    iVar2 = func_0x0c0c7dd0(param_1,0x24,0);
    if (iVar2 == 0) {
      *(byte *)(param_1 + 0x33) = *(byte *)(param_1 + 0x33) & 0xef;
    }
    else {
      FUN_0c07bcf0(param_1);
    }
    if ((iVar5 == 0) || ((int)((uint)*(byte *)(iVar5 + 0x33) << 0x1b) < 0)) goto LAB_0c07c02a;
  }
  else {
    uVar4 = *(byte *)(iVar5 + 0x33) & 0x10;
    uVar6 = uVar4;
    if ((*(byte *)(iVar5 + 0x33) & 0x10) != 0) {
      return;
    }
  }
  FUN_0c07bad4(iVar5);
  func_0x0c0c7dd0(iVar5,0x25,0);
  func_0x0c0c7dd0(iVar5,0x27,0);
LAB_0c07c02a:
  if (uVar6 == 0) {
    return;
  }
LAB_0c07c030:
  FUN_0c0a9fa0(2,0x2cb34904,0x51,0x2cce04a8,0x2cb34970);
  *(undefined4 *)(uVar4 + 0x2b8) = 0;
  return;
}


