// FUN_0c3364fc @ 0xc3364fc  (thumb)

int FUN_0c3364fc(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r6;
  undefined1 *unaff_r8;
  ushort *unaff_r9;
  undefined1 *unaff_r10;
  int unaff_r11;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_34;
  ushort *puStack_30;
  undefined2 uStack_2c;
  
  iVar2 = unaff_r4;
  iVar5 = unaff_r6;
  if (((param_1 == 0) || (iVar2 = unaff_r4, iVar5 = param_2, param_2 == 0)) ||
     (iVar2 = param_3, iVar5 = param_2, param_3 == 0)) {
    iStack_3c = iVar5;
    iStack_40 = iVar2;
    FUN_0c124180(0x2cb63d1c,0x4c4,0);
  }
  else {
    if (((*(int *)(param_2 + 0x14) == 0) || (*(int *)(param_2 + 0x18) == 0)) ||
       ((*(int *)(param_2 + 0x1c) == 0 || (*(int *)(param_2 + 0x20) == 0)))) {
      FUN_0c124180(0x2cb63d1c,0x4c5,0);
      goto LAB_0c3365da;
    }
    unaff_r11 = 0x201068a8;
    func_0x0c4c8980(0x201068a8,0,0x108);
    iRam201068c4 = param_2;
    iRam201068c8 = param_1;
    FUN_0c12a25c(0x201068ac,0,1);
    unaff_r8 = (undefined1 *)0xe623;
    unaff_r10 = (undefined1 *)0xe631;
    FUN_0c12a25c(0x201068b8,0);
    FUN_0c12a2b8(0x201068b8,0);
    (**(code **)(param_2 + 0x1c))(param_2);
    (**(code **)(param_2 + 0x18))(param_2,0);
    iRam201068a4 = 0x201068a8;
    cache_add_internal_no_lock(0x2010699c);
    unaff_r9 = (ushort *)0x20106cd0;
    iVar2 = 0;
    iStack_40 = param_3;
    iStack_3c = param_2;
    do {
      while( true ) {
        FUN_0c335b1c();
        param_2 = FUN_0c335da8();
        if (((undefined1 *)(uint)*unaff_r9 == unaff_r8) ||
           ((undefined1 *)(uint)*unaff_r9 == unaff_r10)) {
          FUN_0c130d20(5,0x2cb64098);
          wrist_list(1);
          goto LAB_0c3365f8;
        }
        iVar5 = iVar2 + 1;
        FUN_0c130d20(4,0x2cb64060,iVar5);
        wrist_list(0);
        if (iVar2 != 3) break;
LAB_0c3365da:
        if (param_2 == 0) {
          iVar2 = -1;
          goto LAB_0c336714;
        }
        iVar2 = 4;
      }
      iVar2 = iVar5;
    } while (iVar5 != 5);
LAB_0c3365f8:
    unaff_r9 = (ushort *)0x0;
    unaff_r8 = (undefined1 *)0x20106cc4;
    uRam20106cc4 = 0;
    puVar1 = (ushort *)func_0x0c4c7be0();
    FUN_0c130d20(4,0x2cb63edc,puVar1 == (ushort *)0x0);
    if (puVar1 == (ushort *)0x0) {
      uStack_34 = 0x10162;
      uStack_2c = 0;
      puStack_30 = puVar1;
      iVar2 = FUN_0c3358bc(iRam201068a4,&uStack_34,4);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cb63dac);
      }
      uVar4 = 1;
      uVar3 = 0x2ccbbbdc;
      goto LAB_0c33663a;
    }
  }
  uStack_2c = SUB42(unaff_r9,0);
  uStack_34 = CONCAT22((short)((uint)unaff_r9 >> 0x10),0x162);
  puStack_30 = unaff_r9;
  iVar2 = FUN_0c3358bc(iRam201068a4,&uStack_34,4);
  if (iVar2 == 0) {
    uVar4 = 0;
    uVar3 = 0x2cb45790;
  }
  else {
    FUN_0c130d20(3,0x2cb63dac);
    uVar4 = 0;
    uVar3 = 0x2cb45790;
  }
LAB_0c33663a:
  *unaff_r8 = uVar4;
  FUN_0c130d20(3,0x2cb640c0,uVar3);
  widget_update(uRam20106cc3);
  compass_data(uRam20106cc2);
  *(undefined1 *)(unaff_r11 + 0xf1) = 0;
  FUN_0c0e77f4(0x20106920,0x2cb640f4,1,0);
  FUN_0c3385a0(0x200cb370);
  *(undefined1 *)(unaff_r11 + 0x5c) = 1;
  *(undefined **)(unaff_r11 + 100) = &UNK_0c3f5a71;
  iVar2 = (**(code **)(iStack_3c + 0x14))(iStack_3c,&UNK_0c3f59e9);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb640f8,0x2cd0602c);
  }
  else {
    iVar2 = FUN_0c0e21ac(0x20106904,iStack_40,2);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb64130,0x2cd0602c,iVar2);
    }
    else {
      iVar2 = FUN_0c14a59c(0,0x201068d0,&UNK_0c3f6155,0x201068a8,0,0);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0c130d20(3,0x2cb64168,0x2cd0602c,iVar2);
    }
  }
LAB_0c336714:
  lv_cache_create(iRam201068a4 + 0xf4);
  FUN_0c14690c(0x201068ac);
  return iVar2;
}


