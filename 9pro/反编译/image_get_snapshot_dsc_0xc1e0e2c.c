// image_get_snapshot_dsc @ 0xc1e0e2c  (thumb)

void image_get_snapshot_dsc(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar2 = clearExcept(0x2c6242d6,2);
  piVar1 = piRam200b3750;
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c1d97ec(3,0x2c6840df,0xb3,0x2c684e98,0x2c684399,*puVar3);
  }
  else if (piRam200b3750[1] == 0) {
    FUN_0c1d97ec(3,0x2c6840df,0xbc,0x2c684e98,0x2c6843b2);
    FUN_0c2fdba4(iVar2);
  }
  else {
    FUN_0c1d8698();
    piVar1[1] = 0;
    *(undefined **)(*piVar1 + 0x54) = &UNK_0c25f7c9;
    *(undefined **)(*piVar1 + 0x58) = &UNK_0c25f7b1;
    func_0x0c4349c0(0x200bfcd0,0,0x120);
    iRam200bfcd0 = iVar2;
    capture_notify(param_1,0x200bfcd8);
    FUN_0c099a74(0x200bfcd8,&UNK_0c25f721,1,0,1,0);
    puRam200bfc1c = &UNK_0c25f701;
    uRam200bfc20 = 0x200bfcd8;
    sport_base(param_1,0x200bfd30,iVar2);
    FUN_0c0930c0(0x200bfd30,2,&UNK_0c25f761);
    piVar1 = piRam200bf2f4;
    if (((piRam200bf2f4 != (int *)0x0) &&
        (piVar4 = *(int **)(*piRam200bf2f4 + 0xc), piVar4 != (int *)0x0)) && (0 < *piVar4)) {
      FUN_0c435062(piRam200bf2f4);
      iRam200bfd8c = *piVar4;
      piRam200bfd90 = piVar1;
      sport_base(param_1,0x200bfd90);
      FUN_0c0930c0(0x200bfd90,1,&UNK_0c25f771);
      FUN_0c1d97ec(4,0x2c6840df,0xe7,0x2c684e98,0x2c6843cb);
    }
  }
  return;
}


