// on_scan_started_callback @ 0xc212be0  (thumb)

void on_scan_started_callback(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *unaff_r4;
  undefined4 *unaff_r6;
  
  *(undefined1 *)(param_1 + 0x2de) = 10;
  FUN_0c433b5c(param_1,0x17);
  FUN_0c1bafe2(param_1,1,6,0x88);
  *(int *)*unaff_r4 = param_1;
  iVar1 = arc_opa();
  *(undefined1 *)(iVar1 + 0x2de) = 10;
  FUN_0c433b5c(iVar1,0x3b);
  FUN_0c1bafe2(iVar1,2);
  *(int *)(*unaff_r4 + 4) = iVar1;
  iVar1 = arc_opa();
  *(undefined1 *)(iVar1 + 0x2de) = 10;
  FUN_0c433b5c(iVar1,0x3b);
  FUN_0c1bafe2(iVar1,3,0xfffffffa,0x88);
  *(int *)(*unaff_r4 + 8) = iVar1;
  FUN_0c20ef40();
  FUN_0c20ef40();
  uVar2 = FUN_0c3c83e0();
  FUN_0c3c83fc(uVar2,0x2c698549);
  FUN_0c1baf42(uVar2,0x6c,0x8b);
  uVar2 = FUN_0c3c83e0();
  FUN_0c3c83fc(uVar2,0x2c698549);
  FUN_0c1baf42(uVar2,0xd6,0x8b);
  if (*unaff_r4 != 0) {
    if (cRam200caa98 == '\0') {
      uVar4 = 1;
      uVar2 = *(undefined4 *)(*unaff_r4 + 4);
    }
    else {
      puVar3 = (undefined4 *)FUN_0c06e718();
      text_color(*(undefined4 *)*unaff_r4,puVar3[2]);
      text_color(*(undefined4 *)(*unaff_r4 + 4),puVar3[1]);
      uVar4 = *puVar3;
      uVar2 = *(undefined4 *)(*unaff_r4 + 8);
    }
    text_color(uVar2,uVar4);
  }
  uVar2 = FUN_0c20ec64(*unaff_r6,0x2c689de2,0xff277af7);
  FUN_0c1bafe2(uVar2,5,0,0xfffffffc);
  FUN_0c1bba44(uVar2,2);
  close_sync_timer(uVar2,&UNK_0c29498d,7,0);
  uVar4 = *unaff_r6;
  *(undefined4 *)(*unaff_r4 + 0xc) = uVar2;
  uVar2 = FUN_0c1debbc(uVar4);
  FUN_0c433b20();
  FUN_0c1b913a(uVar2,0x132);
  FUN_0c1bafe2(uVar2,2,0,0x4c);
  FUN_0c1c308a(uVar2,2,0);
  uVar4 = async_cb();
  FUN_0c1c303a(uVar2,uVar4,0);
  FUN_0c1bba44(uVar2,1);
  uVar4 = *unaff_r6;
  *(undefined4 *)(*unaff_r4 + 0x10) = uVar2;
  FUN_0c1bea14(uVar4,0xc);
  return;
}


