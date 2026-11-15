// alarm_confirm_cb @ 0xc134570  (thumb)

int alarm_confirm_cb(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uStack_3c;
  int aiStack_38 [2];
  int iStack_30;
  
  iVar2 = 0x2b;
  do {
    if (param_3 == 0) {
      return iVar2;
    }
    uVar6 = param_3;
    if (3 < param_3) {
      uVar6 = 4;
    }
    iVar2 = (**(code **)(iRam200a1a08 + 0x28))(param_1,&uStack_3c,4);
    if (iVar2 == 4) {
      if (cRam200bd728 == '\0') {
        iVar2 = func_0x0c2fe30c(0x2c5d9df8,1);
        if (-1 < iVar2) {
          iVar1 = func_0x0c2ff458(iVar2,0x200bd724);
          if (iVar1 == 4) {
            cRam200bd728 = '\x01';
          }
          func_0x0c2fdba4(iVar2);
        }
        if (cRam200bd728 == '\0') {
          FUN_0c1309d0(aiStack_38);
          on_create(param_1,0x2c656987);
          uRam200bd724 = (((aiStack_38[0] + iStack_30 + uRam200bd724) * 0x41c64e6d + 0x3039) *
                          0x41c64e6d + 0x3039) * 0x41c64e6d + 0x3039;
          cRam200bd728 = '\x01';
        }
      }
      uRam200bd724 = uRam200bd724 * 0x41c64e6d + 0x3039;
      uStack_3c = uRam200bd724 >> 0x10 | uRam200bd724 * 0x10000;
    }
    else if (iVar2 != 0) {
      return iVar2;
    }
    puVar3 = param_2 + uVar6;
    uVar4 = uStack_3c;
    puVar5 = param_2;
    do {
      param_2 = puVar5 + 1;
      *puVar5 = (char)uVar4;
      uVar4 = uVar4 >> 8;
      puVar5 = param_2;
    } while (param_2 != puVar3);
    iVar2 = 0;
    param_3 = param_3 - uVar6;
  } while( true );
}


