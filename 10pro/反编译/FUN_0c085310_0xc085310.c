// FUN_0c085310 @ 0xc085310  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c085310(int param_1,undefined4 *param_2)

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
     (iVar2 = FUN_0c0a7814(&iStack_4c,*param_2,*(undefined4 *)(param_1 + 8)), iVar2 != 0)) {
    piVar4 = *(int **)(param_1 + 4);
    uVar1 = *(ushort *)(*piVar4 + 8);
    uStack_30 = (uint)uVar1;
    if (param_2[1] == 0) {
      iStack_38 = (iStack_44 - iStack_4c) + 1;
      iStack_34 = (iStack_40 - iStack_48) + 1;
      uStack_24 = CONCAT22(CONCAT11(*(undefined1 *)(param_2 + 5),
                                    *(undefined1 *)((int)param_2 + 0x17)),
                           *(undefined2 *)((int)param_2 + 0x15));
      iStack_2c = 0;
      if ((param_2[6] != 0) && (*(char *)(param_2 + 7) != '\x01')) {
        iStack_2c = param_2[6];
      }
      FUN_0c07e380(piVar4,iStack_4c - piVar4[1],iStack_48 - piVar4[2]);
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
      iVar2 = FUN_0c0a7814(&iStack_4c,&iStack_4c,param_2[4]);
      if ((iVar2 != 0) && ((param_2[8] == 0 || (iVar2 = FUN_0c0a7814(&iStack_4c), iVar2 != 0)))) {
        uStack_1b = *(undefined1 *)(param_2 + 5);
        iStack_38 = (iStack_44 - iStack_4c) + 1;
        uStack_1a = *(undefined1 *)(param_2 + 10);
        uStack_1c = *(undefined1 *)(param_2 + 3);
        iStack_34 = (iStack_40 - iStack_48) + 1;
        iVar5 = param_2[1];
        iStack_20 = param_2[2];
        iVar2 = FUN_0c0a9518();
        uStack_24 = iVar5 + (iVar2 + 7 >> 3) * (iStack_4c - *(int *)param_2[4]) +
                            iStack_20 * (iStack_48 - ((int *)param_2[4])[1]);
        iStack_2c = param_2[6];
        if (iStack_2c != 0) {
          if (*(char *)(param_2 + 7) == '\x01') {
            iStack_2c = 0;
          }
          else {
            piVar3 = (int *)param_2[8];
            iStack_28 = param_2[9];
            if (iStack_28 == 0) {
              iStack_28 = (piVar3[2] - *piVar3) + 1;
            }
            iStack_2c = iStack_2c + iStack_28 * (iStack_48 - piVar3[1]) + (iStack_4c - *piVar3);
          }
        }
        uStack_3c = FUN_0c07e380(piVar4,iStack_4c - piVar4[1],iStack_48 - piVar4[2]);
        switch((char)piVar4[5]) {
        case '\x0f':
          FUN_0c08a6e0(&uStack_3c,3);
          break;
        case '\x10':
          FUN_0c0868e4(&uStack_3c);
          break;
        case '\x11':
          FUN_0c08a6e0(&uStack_3c,4);
          break;
        case '\x12':
        case '\x14':
          FUN_0c088f58(&uStack_3c);
        }
      }
    }
  }
  return;
}


