// FUN_0c312914 @ 0xc312914  (thumb)

int FUN_0c312914(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  
  iVar1 = FUN_0c313318(param_1,0x2cc96c58);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb5b404,0x2cd00ab4,0x5b);
  }
  else {
    piVar4 = (int *)0x2cd00ae8;
    iVar2 = 0x2cb5b3f8;
    do {
      iVar2 = func_0x0c4c9518(iVar2,iVar1);
      if (iVar2 == 0) {
        iVar2 = FUN_0c313318(param_1,0x2ccbbda8);
        if (iVar2 != 0) {
          iVar1 = iVar2;
        }
        iVar2 = screen_init(0x20);
        if (iVar2 == 0) {
          FUN_0c130d20(3,0x2cb5b45c,0x2cd00ab4,0x6c);
          return 0;
        }
        *(int *)(iVar2 + 0x14) = iVar1;
        *(int *)(iVar2 + 4) = piVar4[1];
        *(undefined4 *)(iVar2 + 8) = param_1;
        iVar1 = FUN_0c313360(param_1,0x2cc0dbf4,1);
        if (iVar1 != 0) {
          iVar1 = 1;
        }
        *(char *)(iVar2 + 0x19) = (char)iVar1;
        if (((*(undefined4 **)(iVar2 + 4) != (undefined4 *)0x0) &&
            (pcVar3 = (code *)**(undefined4 **)(iVar2 + 4), pcVar3 != (code *)0x0)) &&
           (iVar1 = (*pcVar3)(iVar2,param_2), iVar1 < 0)) {
          FUN_0c130d20(3,0x2cb5b48c,0x2cd00ab4,0x77,*(undefined4 *)(iVar2 + 0x14),iVar1);
          aod_alarm_cb(iVar2);
          return 0;
        }
        FUN_0c130d20(6,0x2cb5b4b4,0x2cd00ab4,0x7c,*(undefined4 *)(iVar2 + 0x14));
        return iVar2;
      }
      piVar4 = piVar4 + 2;
      iVar2 = *piVar4;
    } while (iVar2 != 0);
    FUN_0c130d20(3,0x2cb5b430,0x2cd00ab4,0x61);
  }
  return 0;
}


