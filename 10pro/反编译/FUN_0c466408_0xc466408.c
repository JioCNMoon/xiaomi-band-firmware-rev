// FUN_0c466408 @ 0xc466408  (thumb)

void FUN_0c466408(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_4c [6];
  undefined2 uStack_46;
  undefined4 uStack_40;
  
  iVar1 = FUN_0c9daf58(iRam20110ea8,iRam20110eac,iRam20110ea0);
  if (iRam20110eb0 == 0) goto LAB_0c466470;
  switch(*param_1) {
  case 2:
    if ((*(int *)(param_1 + 0xc) != iRam20110eac || *(int *)(param_1 + 8) != iRam20110ea8) ||
       (*(int *)(param_1 + 0x10) != iRam20110ea0)) goto LAB_0c466470;
    break;
  case 3:
    if (*(int *)(param_1 + 0xc) != iRam20110eac || *(int *)(param_1 + 8) != iRam20110ea8)
    goto LAB_0c466470;
    break;
  case 4:
    uVar3 = (uint)(byte)param_1[0x1c];
    if (uVar3 != 0) {
      iVar1 = 0;
      iVar2 = *(int *)(param_1 + 0x18);
      do {
        while (*(int *)(iVar2 + iVar1 * 8 + 4) == iRam20110eac &&
               *(int *)(iVar2 + iVar1 * 8) == iRam20110ea8) {
          FUN_0c4056b0();
          func_0x0c4c8980(auStack_4c,0,0x2c);
          uStack_40 = 0x20110eb8;
          uStack_46 = 0x14;
          (*pcRam200eb6e0)(auStack_4c);
          uVar3 = (uint)(byte)param_1[0x1c];
          iVar1 = iVar1 + 1;
          if ((int)uVar3 <= iVar1) goto LAB_0c466470;
          iVar2 = *(int *)(param_1 + 0x18);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)uVar3);
    }
    goto LAB_0c466470;
  case 5:
    break;
  case 6:
    if (((iVar1 != 0) &&
        (*(int *)(param_1 + 0xc) == iRam20110eac && *(int *)(param_1 + 8) == iRam20110ea8)) &&
       (*(int *)(param_1 + 0x10) == iRam20110ea0)) {
      func_0x0c4c8de8();
      uRam20110ebc = uRam20110e9c;
      iRam20110eb0 = 0;
      iRam20110eb8 = iVar1;
      func_0x0c4c8980(auStack_4c,0,0x2c);
      uStack_46 = 0x14;
      uStack_40 = 0x20110eb8;
      (*pcRam200eb6e4)(auStack_4c);
    }
  default:
    goto LAB_0c466470;
  }
  FUN_0c4056b0();
  func_0x0c4c8980(auStack_4c,0,0x2c);
  uStack_46 = 0x14;
  uStack_40 = 0x20110eb8;
  (*pcRam200eb6e0)(auStack_4c);
LAB_0c466470:
  FUN_0c465f3c(param_1);
  return;
}


