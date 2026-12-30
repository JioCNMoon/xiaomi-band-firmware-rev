// backIn @ 0xc223624  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void backIn(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 != 0) {
    iVar2 = FUN_0c071170(4);
    piVar1 = _FUN_0c223800;
    *_FUN_0c223800 = iVar2;
    if (iVar2 == 0) {
      FUN_0c06b0e8(3,0x2c69ce28,0x2c6923b3,0x2c69e646,param_4);
    }
    else {
      FUN_0c066740(iVar2,4);
      uRam200a3956 = uRam200cb408;
      if (cRam200cb06c == '\x02') {
        uRam200a3956 = (ushort)bRam200cb3e8;
      }
      FUN_0c3c8980(&UNK_0c29ed7d);
      iVar2 = FUN_0c21f860();
      if (iVar2 != 0) {
        uRam200a3fc0 = 1;
      }
      iVar2 = FUN_0c1bef90(0x2c69e898,param_2);
      pag_main_anim_state_changed_cb();
      FUN_0c1baf58(iVar2,0x66,300);
      outline_pad(iVar2,0,100);
      *(undefined1 *)(iVar2 + 0x38) = 0;
      FUN_0c1bb38a(iVar2);
      shadow_ofs_y(iVar2,(int)(short)uRam200a3956);
      FUN_0c1c2f3a(iVar2,0xff222222,0);
      *(undefined4 *)(iVar2 + 0x24) = 0xffe5e5e5;
      FUN_0c1bb38a(iVar2);
      FUN_0c1c0d2c(iVar2,0,0x30000);
      FUN_0c1bafe2(iVar2,2,0,0x5a);
      FUN_0c1c309a(iVar2,0x1e,0);
      *(int *)*piVar1 = iVar2;
      uVar3 = FUN_0c1deba0(param_2);
      ingore_call_or_msg(uVar3,0x2c69ce51);
      FUN_0c1bafe2(uVar3,2,0,0x196);
      *(undefined4 *)(*piVar1 + 8) = uVar3;
      uVar3 = FUN_0c1bf09c(param_2);
      FUN_0c1baf58(uVar3,0x66,0x5a);
      FUN_0c435086(uVar3,0);
      FUN_0c1bba44(uVar3,2);
      close_sync_timer(uVar3,&UNK_0c2a3935,7,0);
      FUN_0c1bafd8(uVar3,5);
      uVar3 = FUN_0c1deba0(param_2);
      ingore_call_or_msg(uVar3,0x2c69ce71);
      FUN_0c1bafe2(uVar3,2,0,10);
      *(undefined4 *)(*piVar1 + 4) = uVar3;
      uVar3 = FUN_0c1bf09c(param_2);
      FUN_0c1baf58(uVar3,0x66,0x5a);
      FUN_0c435086(uVar3,0);
      FUN_0c1bba44(uVar3,2);
      close_sync_timer(uVar3,&UNK_0c2a3845,7,0);
      FUN_0c1bafd8(uVar3,2);
      FUN_0c21fbfc();
      uVar3 = FUN_0c1deba0(iVar2);
      ingore_call_or_msg(uVar3,0x2c69ce90);
      FUN_0c1bafe2(uVar3,2,0,0xe7);
    }
  }
  return;
}


