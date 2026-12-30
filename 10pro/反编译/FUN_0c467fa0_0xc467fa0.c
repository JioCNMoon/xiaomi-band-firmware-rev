// FUN_0c467fa0 @ 0xc467fa0  (thumb)

void FUN_0c467fa0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_60 [68];
  
  iVar1 = func_0x0c4c86e0(param_2,0);
  if (iVar1 == 0) {
    uVar3 = 0x2ccba458;
  }
  else {
    iVar1 = func_0x0c4c81d8();
    if (iVar1 == 1) {
      iVar1 = func_0x0c4c86e0(param_2,0);
      if (iVar1 == 0) {
        uVar3 = 0x2cbb9c88;
      }
      else {
        iVar1 = func_0x0c4c86e0(iVar1,0);
        if (iVar1 != 0) {
          uVar3 = FUN_0c125c38(0x2cb9da5c);
          func_0x0c4c9490(iVar1,uVar3);
          return;
        }
        uVar3 = 0x2cb41aa0;
      }
    }
    else {
      iVar1 = func_0x0c4c8df0(param_4);
      if ((iVar1 <= param_3) ||
         (puVar2 = (undefined4 *)func_0x0c4c9050(param_4), puVar2 == (undefined4 *)0x0)) {
        return;
      }
      if (param_3 != 0) {
        iVar1 = 0;
        do {
          puVar2 = (undefined4 *)func_0x0c4c8810(param_4,puVar2);
          iVar1 = iVar1 + 1;
          if (puVar2 == (undefined4 *)0x0) {
            return;
          }
        } while (param_3 != iVar1);
      }
      iVar1 = func_0x0c4c86e0(param_2,0);
      if (iVar1 == 0) {
        uVar3 = 0x2cb9da70;
      }
      else {
        func_0x0c4c9570(iVar1,&UNK_0c52827d);
        func_0x0c4c83f0(iVar1,&UNK_0c52827d,7,puVar2);
        uVar3 = func_0x0c4c86e0(iVar1,0);
        FUN_0c462f94(uVar3,puVar2[8]);
        iVar4 = func_0x0c4c86e0(iVar1,1);
        if (iVar4 == 0) {
          uVar3 = 0x2cb9da7c;
        }
        else {
          func_0x0c4c9490(iVar4,puVar2[3]);
          iVar4 = func_0x0c4c86e0(iVar1,2);
          if (iVar4 == 0) {
            uVar3 = 0x2cb9da88;
          }
          else {
            func_0x0c4c9490(iVar4,puVar2[4]);
            iVar5 = FUN_0c46fb88(*puVar2,puVar2[1]);
            if (iVar5 == 0) {
              func_0x0c4c8a70(iVar4,0xffffff,0);
            }
            else {
              func_0x0c4c8a70(iVar4,puVar2[0xd],0);
            }
            iVar4 = func_0x0c4c86e0(iVar1,3);
            if (iVar4 == 0) {
              uVar3 = 0x2cb9da94;
            }
            else {
              func_0x0c4c9490(iVar4,puVar2[5]);
              iVar1 = func_0x0c4c86e0(iVar1,4);
              if (iVar1 != 0) {
                FUN_0c465344(puVar2[0xb],0,auStack_60,0x40);
                func_0x0c4c9490(iVar1,auStack_60);
                return;
              }
              uVar3 = 0x2cb9daa0;
            }
          }
        }
      }
    }
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21ed0,uVar3);
  return;
}


