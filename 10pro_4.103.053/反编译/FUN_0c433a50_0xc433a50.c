// FUN_0c433a50 @ 0xc433a50  (thumb)

void FUN_0c433a50(int param_1,int param_2)

{
  undefined3 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  *(char *)(param_1 + 0x98) = (char)param_2;
  if (*(int *)(param_1 + 0x9c) != 0) {
    iVar2 = func_0x0c597788();
    if (iVar2 != 0) {
      func_0x0c595dd0();
    }
    iVar6 = 0;
    func_0x0c597748(*(undefined4 *)(param_1 + 0x9c));
    *(undefined4 *)(param_1 + 0x9c) = 0;
    iVar2 = func_0x0c596478(*(undefined4 *)(param_1 + 8));
    if (iVar2 != 0) {
      do {
        uVar4 = func_0x0c597210(*(undefined4 *)(param_1 + 8),iVar6);
        iVar3 = func_0x0c596490(uVar4,0x8000000);
        if (iVar3 == 0) {
          func_0x0c5964b8(uVar4,1);
        }
        else {
          func_0x0c5964b8(uVar4,0x8000000);
        }
        iVar6 = iVar6 + 1;
      } while (iVar2 != iVar6);
    }
  }
  if (param_2 != 0) {
    func_0x0c5964f0(0);
    uVar4 = func_0x0c5965a8(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0x9c) = uVar4;
    func_0x0c5964f0(1);
    if (*(int *)(param_1 + 0x9c) != 0) {
      iVar2 = func_0x0c597058(*(undefined4 *)(param_1 + 8),0x10);
      if (iVar2 == 0) {
        func_0x0c597748(*(undefined4 *)(param_1 + 0x9c));
        *(undefined4 *)(param_1 + 0x9c) = 0;
      }
      else {
        uVar4 = *(undefined4 *)(param_1 + 0x9c);
        uVar1 = func_0x0c596c88(2);
        func_0x0c5964d0(uVar4,uVar1,0);
        uVar4 = *(undefined4 *)(param_1 + 0x9c);
        iVar6 = func_0x0c597298(uVar4);
        if (iVar6 == 0) {
          func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cc1b81c,0x2cbda5e4);
        }
        else {
          iVar6 = func_0x0c596478();
          func_0x0c5973a8(uVar4,iVar6 + -1);
        }
        func_0x0c597290(*(undefined4 *)(param_1 + 0x9c),9,0);
        func_0x0c5963e8(*(undefined4 *)(param_1 + 0x9c),iVar2);
        func_0x0c596cf0(*(undefined4 *)(param_1 + 0x9c),0x40000);
        uVar5 = func_0x0c596478(*(undefined4 *)(param_1 + 8));
        if (1 < uVar5) {
          iVar2 = 0;
          do {
            uVar4 = func_0x0c597210(*(undefined4 *)(param_1 + 8),iVar2);
            iVar6 = func_0x0c596490(uVar4,1);
            if (iVar6 == 0) {
              func_0x0c596cf0(uVar4,1);
            }
            else {
              func_0x0c596cf0(uVar4,0x8000000);
            }
            iVar2 = iVar2 + 1;
          } while (uVar5 - 1 != iVar2);
        }
      }
    }
  }
  return;
}


