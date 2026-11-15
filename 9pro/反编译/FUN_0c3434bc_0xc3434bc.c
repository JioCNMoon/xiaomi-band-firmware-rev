//  @ 0xc3434bc  (thumb)

void FUN_0c3434bc(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  char *pcVar7;
  
  if (param_1 == 8) {
    if (param_2 != (char *)0x0) {
      cVar1 = *param_2;
      iVar2 = iRam200ad654;
      if (cVar1 == '\x01') {
        for (; iVar2 != 0x200ad650; iVar2 = *(int *)(iVar2 + 4)) {
          iVar5 = *(int *)(param_2 + 8);
          if ((*(int *)(iVar2 + 8) == 0) ||
             (pcVar6 = *(code **)(*(int *)(iVar2 + 8) + 4), pcVar6 == (code *)0x0)) {
            iVar5 = FUN_0c3413d0(3);
            if (iVar5 != 0) {
              func_0x0c06b0e8(3,0x2c6ff38e,0x2c704a52);
            }
          }
          else {
            (*pcVar6)(*(undefined4 *)(iVar2 + 0x14),iVar5,*(undefined1 *)(iVar5 + 7),
                      *(undefined1 *)(iVar5 + 6));
          }
        }
      }
      else if (cVar1 == '\x02') {
        for (; iVar2 != 0x200ad650; iVar2 = *(int *)(iVar2 + 4)) {
          iVar5 = *(int *)(param_2 + 8);
          if ((*(int *)(iVar2 + 8) == 0) ||
             (pcVar6 = *(code **)(*(int *)(iVar2 + 8) + 8), pcVar6 == (code *)0x0)) {
            iVar5 = FUN_0c3413d0(3);
            if (iVar5 != 0) {
              func_0x0c06b0e8(3,0x2c6ff3b4,0x2c704a52);
            }
          }
          else {
            (*pcVar6)(*(undefined4 *)(iVar2 + 0x14),iVar5,*(undefined1 *)(iVar5 + 6),
                      *(undefined2 *)(iVar5 + 8),iVar5 + 10);
          }
        }
      }
      else if (cVar1 == '\0') {
        iVar5 = *(int *)(iRam200ad654 + 4);
        while (iVar2 != 0x200ad650) {
          pcVar7 = *(char **)(param_2 + 8);
          if ((*(undefined4 **)(iVar2 + 8) == (undefined4 *)0x0) ||
             (pcVar6 = (code *)**(undefined4 **)(iVar2 + 8), pcVar6 == (code *)0x0)) {
            iVar3 = FUN_0c3413d0(3);
            if (iVar3 != 0) {
              func_0x0c06b0e8(3,0x2c6ff32f,0x2c704a52);
            }
          }
          else {
            (*pcVar6)(*(undefined4 *)(iVar2 + 0x14),*(undefined1 *)(iVar2 + 0xc),*pcVar7);
          }
          if (*pcVar7 != '\x01') {
            iVar3 = FUN_0c3413d0(7);
            if (iVar3 != 0) {
              func_0x0c06b0e8(7,0x2c6ff355);
            }
            FUN_0c34125c(iVar2);
          }
          iVar2 = iVar5;
          iVar5 = *(int *)(iVar5 + 4);
        }
      }
      else {
        iVar2 = FUN_0c3413d0(4);
        if (iVar2 != 0) {
          func_0x0c06b0e8(4,0x2c6ff3da);
        }
      }
      if (*(int *)(param_2 + 4) != 0) {
        func_0x0c070790(*(undefined4 *)(param_2 + 8));
      }
      func_0x0c070790(param_2);
      return;
    }
    iVar2 = FUN_0c3413d0(3,0,8);
    if (iVar2 == 0) {
      return;
    }
    uVar4 = 0x2c6ff30b;
  }
  else {
    iVar2 = FUN_0c3413d0(3,param_2,param_1);
    if (iVar2 == 0) {
      return;
    }
    uVar4 = 0x2c6ff2db;
  }
  func_0x0c06b0e8(3,uVar4);
  return;
}


