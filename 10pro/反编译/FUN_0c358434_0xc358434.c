// FUN_0c358434 @ 0xc358434  (thumb)

int FUN_0c358434(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb6f9a0);
    iVar2 = -0x16;
  }
  else {
    puVar1 = (undefined4 *)screen_init(0x60);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[10] = 300000;
      *puVar1 = 5;
      puVar1[0xb] = param_2;
      puVar1[3] = 0x2cd0bcb0;
      *(undefined1 *)(puVar1 + 2) = 0;
      puRam201090a8 = puVar1;
      iVar2 = FUN_0c35c6fc();
      if (iVar2 == 0x73) {
        FUN_0c130d20(6,0x2cb6f9dc,0x73);
        pressure_reminder();
        func_0x0c4c8980(&fStack_48,0,0x28);
        iVar2 = FUN_0c31afe0(0x2cb6fa00,0);
        if (iVar2 == 0) {
          FUN_0c130d20(3,0x2cb6fa1c,0);
        }
        fStack_24 = (float)(longlong)iVar2;
        iVar3 = FUN_0c31b204(0x2cb6fa50,&fStack_48,0x28);
        if (iVar3 < 0) {
          FUN_0c130d20(3,0x2cb6fa6c);
        }
        uVar4 = FUN_0c67ddfc(fStack_48);
        FUN_0c67ddfc(fStack_28);
        FUN_0c67ddfc(fStack_2c);
        FUN_0c67ddfc(fStack_30);
        uVar5 = FUN_0c67ddfc(fStack_34);
        uVar6 = FUN_0c67ddfc(fStack_38);
        uVar7 = FUN_0c67ddfc(fStack_3c);
        uVar8 = FUN_0c67ddfc(fStack_40);
        uVar9 = FUN_0c67ddfc(fStack_44);
        uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
        FUN_0c130d20(6,0x2cb6faa0,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar9,uVar8,uVar7,uVar6
                     ,uVar5);
        uVar4 = FUN_0c67ddfc(fStack_24);
        iVar3 = iVar2;
        FUN_0c130d20(6,0x2cb6fae0,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar2);
        if (iVar2 == 0) {
          iVar2 = 1000;
        }
        iRam200cc45c = (int)fStack_48;
        iRam200cc460 = (int)fStack_44;
        iRam200cc464 = (int)fStack_40;
        iRam200cc468 = (int)fStack_3c;
        iRam200cc46c = (int)fStack_38;
        iRam200cc470 = (int)fStack_34;
        iRam200cc474 = (int)fStack_30;
        iRam200cc478 = (int)fStack_2c;
        iRam200cc47c = (int)fStack_28;
        iRam200cc480 = iVar2;
        FUN_0c130d20(6,0x2cb6fb08,iVar2,0x200cc45c,iVar3,uVar10,uVar8);
        iVar2 = FUN_0c0e9c78(puVar1,param_1);
        if (-1 < iVar2) {
          FUN_0c130d20(6,0x2cb6fb30);
          return iVar2;
        }
      }
      else {
        FUN_0c130d20(3,0x2cb6f9b8,iVar2);
        iVar2 = -1;
      }
      aod_alarm_cb(puVar1);
      return iVar2;
    }
    iVar2 = -0xc;
  }
  return iVar2;
}


