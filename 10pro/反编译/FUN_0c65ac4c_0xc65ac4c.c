// FUN_0c65ac4c @ 0xc65ac4c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c65ac4c(char *param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar5;
  undefined1 *puVar4;
  
  iVar5 = param_3 * 2 + 1;
  iVar2 = FUN_0c6560d4(iVar5);
  if (iVar2 == 0) {
    if (2 < bRam20127571) {
      FUN_0c130d20(4,0x2cc17a6c);
      return;
    }
  }
  else {
    FUN_0c6560fc(iVar2,0,iVar5);
    uVar1 = _FUN_0c65ad78;
    if (param_3 != 0) {
      puVar4 = param_2;
      iVar5 = iVar2;
      do {
        puVar3 = puVar4 + 1;
        FUN_0c12a8bc(iVar5,3,uVar1,*puVar4,param_4);
        iVar5 = iVar5 + 2;
        puVar4 = puVar3;
      } while (puVar3 != param_2 + param_3);
    }
    if (*param_1 == 'S') {
      if (((param_1[1] == 'E') && (param_1[2] == 'N')) && (param_1[3] == 'D')) {
        iVar5 = FUN_0c65a47c();
        if (iVar5 == 1) {
          if (2 < bRam20127571) {
            FUN_0c130d20(4,0x2cc17a84,param_3,iVar2);
          }
        }
        else if (2 < bRam20127571) {
          FUN_0c130d20(4,0x2cc17a9c,param_3,iVar2);
        }
      }
    }
    else if (((*param_1 == 'R') && (param_1[1] == 'E')) &&
            ((param_1[2] == 'C' && (param_1[3] == 'V')))) {
      iVar5 = FUN_0c65a47c();
      if (iVar5 == 1) {
        if (2 < bRam20127572) {
          FUN_0c130d20(4,0x2cc17ab8,param_3,iVar2);
        }
      }
      else if (2 < bRam20127572) {
        FUN_0c130d20(4,0x2cc17ad0,param_3,iVar2);
      }
    }
    FUN_0c6560e0(iVar2);
  }
  return;
}


