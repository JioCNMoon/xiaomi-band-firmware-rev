// on_scan_failed_callback @ 0xc212b68  (thumb)

void on_scan_failed_callback(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    uVar4 = 0x2c698273;
  }
  else {
    piRam200cac2c = (int *)FUN_0c071170(0x18);
    if (piRam200cac2c != (int *)0x0) {
      FUN_0c06b0e8(6,0x2c69851f,0x2c7ad4c0,0x2c699570);
      iRam200cabc4 = param_2;
      uVar4 = FUN_0c0645e0(0x2c69853c);
      iVar1 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_2,uVar4,1,0,0);
      uVar4 = async_cb();
      FUN_0c1f01a2(iVar1,uVar4);
      piRam200cac2c[5] = iVar1;
      iVar1 = iRam200cabc4;
      if (iRam200cabc4 != 0) {
        iVar2 = arc_opa(iRam200cabc4);
        *(undefined1 *)(iVar2 + 0x2de) = 10;
        FUN_0c433b5c(iVar2,0x17);
        FUN_0c1bafe2(iVar2,1,6,0x88);
        *piRam200cac2c = iVar2;
        iVar2 = arc_opa(iVar1);
        *(undefined1 *)(iVar2 + 0x2de) = 10;
        FUN_0c433b5c(iVar2,0x3b);
        FUN_0c1bafe2(iVar2,2,0,0x88);
        piRam200cac2c[1] = iVar2;
        iVar2 = arc_opa(iVar1);
        *(undefined1 *)(iVar2 + 0x2de) = 10;
        FUN_0c433b5c(iVar2,0x3b);
        FUN_0c1bafe2(iVar2,3,0xfffffffa,0x88);
        piRam200cac2c[2] = iVar2;
        FUN_0c20ef40(iVar1,2);
        FUN_0c20ef40(iVar1,0xa2);
        uVar4 = FUN_0c3c83e0(iVar1);
        FUN_0c3c83fc(uVar4,0x2c698549);
        FUN_0c1baf42(uVar4,0x6c,0x8b);
        uVar4 = FUN_0c3c83e0(iVar1);
        FUN_0c3c83fc(uVar4,0x2c698549);
        FUN_0c1baf42(uVar4,0xd6,0x8b);
      }
      if (piRam200cac2c != (int *)0x0) {
        if (cRam200caa98 == '\0') {
          uVar4 = 1;
          iVar1 = piRam200cac2c[1];
        }
        else {
          puVar3 = (undefined4 *)FUN_0c06e718();
          text_color(*piRam200cac2c,puVar3[2]);
          text_color(piRam200cac2c[1],puVar3[1]);
          uVar4 = *puVar3;
          iVar1 = piRam200cac2c[2];
        }
        text_color(iVar1,uVar4);
      }
      iVar2 = FUN_0c20ec64(iRam200cabc4,0x2c689de2,0xff277af7);
      FUN_0c1bafe2(iVar2,5,0,0xfffffffc);
      FUN_0c1bba44(iVar2,2);
      close_sync_timer(iVar2,&UNK_0c29498d,7,0);
      iVar1 = iRam200cabc4;
      piRam200cac2c[3] = iVar2;
      iVar2 = FUN_0c1debbc(iVar1);
      FUN_0c433b20();
      FUN_0c1b913a(iVar2,0x132);
      FUN_0c1bafe2(iVar2,2,0,0x4c);
      FUN_0c1c308a(iVar2,2,0);
      uVar4 = async_cb();
      FUN_0c1c303a(iVar2,uVar4,0);
      FUN_0c1bba44(iVar2,1);
      iVar1 = iRam200cabc4;
      piRam200cac2c[4] = iVar2;
      FUN_0c1bea14(iVar1,0xc);
      return;
    }
    uVar4 = 0x2c6984e5;
    piRam200cac2c = (int *)0x0;
  }
  FUN_0c06b0e8(3,uVar4,0x2c6923b3,0x2c699570);
  return;
}


