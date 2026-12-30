// FUN_0c2e9db0 @ 0xc2e9db0  (thumb)

int FUN_0c2e9db0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_148 [296];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb52bd8,0x2ccfe700);
    }
  }
  else {
    iVar1 = screen_init(600);
    if (iVar1 == 0) {
      iVar1 = FUN_0c3042a4(3);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb52bf4,0x2ccfe700);
      }
    }
    else {
      *(undefined2 *)(iVar1 + 0x24c) = 0xff;
      iVar2 = screen_init(0x38);
      if (iVar2 == 0) {
        iVar2 = FUN_0c3042a4(3);
        if (iVar2 != 0) {
          FUN_0c130d20(3,0x2cb52c18,0x2ccfe700);
        }
      }
      else {
        *(undefined4 *)(iVar2 + 0x34) = param_4;
        iVar5 = iVar1 + 0xc4;
        *(undefined4 *)(iVar2 + 0x30) = param_3;
        *(int *)(iVar1 + 0x250) = iVar2;
        iVar3 = FUN_0c22178c(param_1,iVar5,0);
        if (iVar3 == 0) {
          *(byte *)(iVar1 + 0x24d) = *(byte *)(iVar1 + 0x24d) | 2;
          iVar3 = FUN_0c223568(param_1,auStack_148,param_2,0);
          if ((iVar3 == 0) || (iVar3 == -2)) {
            iVar3 = FUN_0c2217ac(iVar5,param_2);
            if (iVar3 == 0) {
              *(int *)(iVar1 + 0xc4) = iVar1;
              iVar3 = FUN_0c22092c(iVar5,4,&UNK_0c3a9985);
              if (iVar3 == 0) {
                iVar2 = FUN_0c3042a4(7);
                if (iVar2 == 0) {
                  return iVar1;
                }
                FUN_0c130d20(7,0x2cb52cec,0x2ccfe700,iVar1);
                return iVar1;
              }
              iVar5 = FUN_0c3042a4(3);
              if (iVar5 != 0) {
                uVar4 = FUN_0c21e1b4(iVar3);
                FUN_0c130d20(3,0x2cb52cc0,0x2ccfe700,uVar4);
              }
            }
            else {
              iVar5 = FUN_0c3042a4(3);
              if (iVar5 != 0) {
                uVar4 = FUN_0c21e1b4(iVar3);
                FUN_0c130d20(3,0x2cb52c94,0x2ccfe700,uVar4);
              }
            }
          }
          else {
            iVar5 = FUN_0c3042a4(3);
            if (iVar5 != 0) {
              uVar4 = FUN_0c21e1b4(iVar3);
              FUN_0c130d20(3,0x2cb52c68,0x2ccfe700,uVar4);
            }
          }
        }
        else {
          iVar5 = FUN_0c3042a4(3);
          if (iVar5 != 0) {
            uVar4 = FUN_0c21e1b4(iVar3);
            FUN_0c130d20(3,0x2cb52c3c,0x2ccfe700,uVar4);
          }
        }
        aod_alarm_cb(iVar2);
      }
      aod_alarm_cb(iVar1);
    }
  }
  return 0;
}


