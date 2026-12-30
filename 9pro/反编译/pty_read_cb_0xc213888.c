// pty_read_cb @ 0xc213888  (thumb)

void pty_read_cb(int param_1,int param_2,int param_3,short *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0c06b0e8(6,0x2c692f88,0x2c69902c,0x2c6991d3,param_3);
  if (param_1 == 0) {
    uVar3 = 0x2c79a33d;
  }
  else if (param_2 == 0) {
    uVar3 = 0x2c7599a2;
  }
  else {
    if (param_4 != (short *)0x0) {
      iVar5 = (int)*param_4;
      iVar1 = bts_remove_bond(iVar5);
      if (iVar1 <= param_3) {
        if (param_3 != iVar1) {
          return;
        }
        FUN_0c06b0e8(6,0x2c698855,0x2c69902c,0x2c6991d3,param_3,param_3);
        return;
      }
      puVar2 = (undefined4 *)bts_set_page_scan_parameters(iVar5,param_3);
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
      FUN_0c06b0e8(6,0x2c6987e3,0x2c69902c,0x2c6991d3,param_3,iVar5,iVar1,
                   *(undefined1 *)(puVar2 + 5),puVar2[3],puVar2[4],puVar2[6],*puVar2,puVar2[2]);
      FUN_0c20f678(param_2);
      FUN_0c2134b0(param_2,puVar2,(int)*param_4);
      get_local_address(param_2,puVar2);
      FUN_0c1ffd8c(param_2,puVar2);
      FUN_0c20f678(param_2);
      FUN_0c1c11e4(param_2,&UNK_0c28e88d);
      close_sync_timer(param_2,&UNK_0c28e88d,7,puVar2);
      if (*(int *)(param_2 + 0x28) == 0) {
        uVar3 = 0x2c692fb3;
      }
      else {
        if (*(int *)(param_2 + 0x2c) != 0) {
          FUN_0c1bafe2(*(int *)(param_2 + 0x28),1,0x10);
          watch_sport_swim_outdoor
                    (*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x28),0xd,0,8);
          iVar1 = *(int *)(param_2 + 0x34);
          if (iVar1 == 0) {
            return;
          }
          if (*(int *)(param_2 + 0x30) == 0) {
            return;
          }
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            watch_sport_swim_outdoor(iVar1,*(undefined4 *)(param_2 + 0x2c),0xf,0,8);
            uVar3 = 0x11;
            uVar4 = 0xfffffffd;
          }
          else {
            watch_sport_swim_outdoor(iVar1,*(undefined4 *)(param_2 + 0x2c),0xd,0,8);
            uVar3 = 0x14;
            uVar4 = 3;
          }
          watch_sport_swim_outdoor
                    (*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),uVar3,uVar4,0);
          return;
        }
        uVar3 = 0x2c692fc4;
      }
      uVar4 = 0x2c69973a;
      goto LAB_0c2138ae;
    }
    uVar3 = 0x2c67de8d;
  }
  uVar4 = 0x2c6991d3;
LAB_0c2138ae:
  FUN_0c06b0e8(3,0x2c63b1de,0x2c695608,uVar4,uVar3);
  return;
}


