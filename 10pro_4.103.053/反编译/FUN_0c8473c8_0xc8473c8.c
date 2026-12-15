// FUN_0c8473c8 @ 0xc8473c8  (thumb)

/* WARNING: Possible PIC construction at 0x0c847436: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c84743a) */

void FUN_0c8473c8(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  
  if ((iRam20116254 != 0) && (cRam20116250 != '\0')) {
    if (*(char *)(iRam20116254 + 0xa0c) == '\0') {
      if (*(int *)(iRam20116254 + 0xa18) != 0) {
        func_0x0c596ec8();
        *(undefined4 *)(iRam20116254 + 0xa18) = 0;
      }
    }
    else {
      iVar3 = *(int *)(iRam20116254 + 4);
      if (iVar3 != 0) {
        iVar3 = func_0x0c597318();
      }
      iVar2 = iRam20116254;
      if (*(int *)(iRam20116254 + 0xa1c) == iVar3) {
        bVar4 = *(char *)(iRam20116254 + 0xa20) + 1;
        *(byte *)(iRam20116254 + 0xa20) = bVar4;
        if (1 < bVar4) {
          FUN_0ca4ef40(6,0,0x2ccbb7c4,0x2ccbb310);
          iVar3 = iRam20116254;
          if ((iRam20116254 != 0) && (*(int *)(iRam20116254 + 0xa18) != 0)) goto SUB_0c596ec8;
          pcVar1 = (char *)(iRam20116254 + 0xa15);
          *(undefined1 *)(iRam20116254 + 0xa0c) = 0;
          if (*pcVar1 == '\0') {
            *(undefined1 *)(iVar3 + 0xa15) = 1;
            (*(code *)0x1c05f925)(0xc846dfd);
            return;
          }
        }
      }
      else {
        *(int *)(iRam20116254 + 0xa1c) = iVar3;
        *(undefined1 *)(iVar2 + 0xa20) = 0;
      }
    }
    return;
  }
SUB_0c596ec8:
  (*(code *)0x1c064fb5)();
  return;
}


