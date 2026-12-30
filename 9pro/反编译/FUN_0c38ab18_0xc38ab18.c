// FUN_0c38ab18 @ 0xc38ab18  (thumb)

void FUN_0c38ab18(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  FUN_0c38aa70();
  if (*(int *)(param_1 + 0x24c) == *(int *)(param_1 + 0x250)) {
    FUN_0c398e48(1,0x2c7433e5,0x2c74335b);
  }
  else {
    puVar3 = *(uint **)(param_2 + 4);
    if ((int)*puVar3 < 0) {
      FUN_0c398e48(2,0x2c7433e5,0x2c7433f2);
    }
    else {
      iVar1 = func_0x0c434c78(puVar3[1],0x2c67cf2a);
      iStack_24 = 0;
      iStack_20 = 0;
      uStack_1c = 0;
      alarm_start_wake_up_itlg_reminder
                (&iStack_24,*(int *)(param_1 + 0x250) - *(int *)(param_1 + 0x24c) >> 2);
      FUN_0c3832f8(param_1,&iStack_24);
      uVar2 = *puVar3;
      uVar4 = iStack_20 - iStack_24 >> 4;
      if (uVar4 == 0) {
        FUN_0c398e48(2,0x2c7433e5,0x2c74340d);
      }
      else {
        if (uVar4 <= uVar2) {
          FUN_0c398e48(2,0x2c7433e5,0x2c743424);
          uVar2 = uVar4 - 1;
        }
        if ((*(byte *)(param_1 + 600) & 0xfd) == 0) {
          FUN_0c1c2ca0(*(undefined4 *)(param_1 + 0x14),(int)*(short *)(iStack_24 + uVar2 * 0x10 + 4)
                      );
        }
        else {
          FUN_0c1c26b4(*(undefined4 *)(param_1 + 0x14),(int)*(short *)(iStack_24 + uVar2 * 0x10),
                       iVar1 == 0);
        }
      }
      FUN_0c187518(&iStack_24);
    }
  }
  return;
}


