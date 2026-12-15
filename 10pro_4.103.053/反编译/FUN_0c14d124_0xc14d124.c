// FUN_0c14d124 @ 0xc14d124  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c14d124(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  
  if (*(byte *)(param_2 + 5) < 3) {
    return;
  }
  if (((param_2[6] == 0) || (*(char *)(param_2 + 7) != '\0')) &&
     (iVar2 = FUN_0c172e1c(&iStack_4c,*param_2,*(undefined4 *)(param_1 + 8)), iVar2 != 0)) {
    piVar4 = *(int **)(param_1 + 4);
    iStack_28 = param_2[1];
    uVar1 = *(ushort *)(*piVar4 + 8);
    uStack_30 = (uint)uVar1;
    if (iStack_28 == 0) {
      iStack_38 = (iStack_44 - iStack_4c) + 1;
      iStack_34 = (iStack_40 - iStack_48) + 1;
      uStack_24 = CONCAT13(*(undefined1 *)(param_2 + 5),*(undefined3 *)((int)param_2 + 0x15));
      iStack_2c = 0;
      if ((param_2[6] != 0) && (*(char *)(param_2 + 7) != '\x01')) {
        iStack_2c = param_2[6];
      }
      FUN_0c1460a0(piVar4,iStack_4c - piVar4[1],iStack_48 - piVar4[2]);
      switch((char)piVar4[5]) {
      case '\x0f':
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case '\x10':
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case '\x11':
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case '\x12':
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    else {
      iVar2 = FUN_0c172e1c(&iStack_4c,&iStack_4c,param_2[4]);
      if ((iVar2 != 0) && ((param_2[8] == 0 || (iVar2 = FUN_0c172e1c(&iStack_4c), iVar2 != 0)))) {
        uStack_1b = *(undefined1 *)(param_2 + 5);
        iStack_38 = (iStack_44 - iStack_4c) + 1;
        uStack_1a = *(undefined1 *)(param_2 + 10);
        uStack_1c = *(undefined1 *)(param_2 + 3);
        iStack_34 = (iStack_40 - iStack_48) + 1;
        iVar5 = param_2[1];
        iStack_20 = param_2[2];
        iVar2 = FUN_0c174ca4();
        uStack_24 = iVar5 + (iVar2 + 7 >> 3) * (iStack_4c - *(int *)param_2[4]) +
                            iStack_20 * (iStack_48 - ((int *)param_2[4])[1]);
        iVar2 = param_2[6];
        iStack_28 = 0;
        iStack_2c = iVar2;
        if ((iVar2 != 0) && (iStack_2c = 0, *(char *)(param_2 + 7) != '\x01')) {
          piVar3 = (int *)param_2[8];
          iStack_28 = param_2[9];
          if (iStack_28 == 0) {
            iStack_28 = (piVar3[2] - *piVar3) + 1;
          }
          iStack_2c = iVar2 + iStack_28 * (iStack_48 - piVar3[1]) + (iStack_4c - *piVar3);
        }
        uStack_3c = FUN_0c1460a0(piVar4,iStack_4c - piVar4[1],iStack_48 - piVar4[2]);
        switch((char)piVar4[5]) {
        case '\x0f':
          FUN_0c152514(&uStack_3c,3);
          break;
        case '\x10':
          FUN_0c14e704(&uStack_3c);
          break;
        case '\x11':
          FUN_0c152514(&uStack_3c,4);
          break;
        case '\x12':
        case '\x14':
          FUN_0c150d88(&uStack_3c);
        }
      }
    }
  }
  return;
}


