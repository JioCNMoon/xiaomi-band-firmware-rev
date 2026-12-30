// FUN_0c632630 @ 0xc632630  (thumb)

undefined4 FUN_0c632630(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 auStack_20 [12];
  
  iVar1 = FUN_0c2e8fd4(*param_3,auStack_20);
  if (-1 < iVar1) {
    pcVar3 = (char *)param_3[1];
    if (pcVar3 == (char *)0x0) {
      return 0xffffffff;
    }
    if (*pcVar3 == 'b') {
      iVar1 = func_0x0c4c9518(pcVar3,0x2cc08f10);
      if (iVar1 == 0) {
        uVar4 = 0xf1;
      }
      else {
        iVar1 = func_0x0c4c9518(pcVar3,0x2cc08f18);
        if (iVar1 == 0) {
          uVar4 = 0xf2;
        }
        else {
          iVar1 = func_0x0c4c9518(pcVar3,0x2cc08f20);
          if (iVar1 == 0) {
            uVar4 = 0xf3;
          }
          else {
            iVar1 = func_0x0c4c9518(pcVar3,0x2cc0aeb4);
            if (iVar1 != 0) {
              return 0xffffffff;
            }
            uVar4 = 0xf4;
          }
        }
      }
    }
    else {
      if (*pcVar3 != 'l') {
        return 0xffffffff;
      }
      iVar1 = func_0x0c4c9518(pcVar3,0x2cc08ef8);
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      else {
        iVar1 = func_0x0c4c9518(pcVar3,0x2cc08f00);
        if (iVar1 == 0) {
          uVar4 = 1;
        }
        else {
          iVar1 = func_0x0c4c9518(pcVar3,0x2cc08f08);
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          uVar4 = 2;
        }
      }
    }
    uVar2 = FUN_0c12bcd8(param_3[2]);
    if (uVar2 < 2) {
      if (uVar2 == 0) {
        FUN_0c2f0280(param_1,auStack_20,uVar4);
      }
      else {
        FUN_0c2f0244(param_1);
      }
      return 0;
    }
  }
  return 0xfffffffb;
}


