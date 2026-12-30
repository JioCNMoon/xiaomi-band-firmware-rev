// FUN_0c212c64 @ 0xc212c64  (thumb)

void FUN_0c212c64(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *unaff_r4;
  undefined4 *unaff_r6;
  
  FUN_0c3c83fc(param_1,0x2c698549);
  FUN_0c1baf42();
  uVar1 = FUN_0c3c83e0();
  FUN_0c3c83fc(uVar1,0x2c698549);
  FUN_0c1baf42(uVar1,0xd6,0x8b);
  if (*unaff_r4 != 0) {
    if (cRam200caa98 == '\0') {
      uVar3 = 1;
      uVar1 = *(undefined4 *)(*unaff_r4 + 4);
    }
    else {
      puVar2 = (undefined4 *)FUN_0c06e718();
      text_color(*(undefined4 *)*unaff_r4,puVar2[2]);
      text_color(*(undefined4 *)(*unaff_r4 + 4),puVar2[1]);
      uVar3 = *puVar2;
      uVar1 = *(undefined4 *)(*unaff_r4 + 8);
    }
    text_color(uVar1,uVar3);
  }
  uVar1 = FUN_0c20ec64(*unaff_r6,0x2c689de2,0xff277af7);
  FUN_0c1bafe2(uVar1,5,0,0xfffffffc);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c29498d,7,0);
  uVar3 = *unaff_r6;
  *(undefined4 *)(*unaff_r4 + 0xc) = uVar1;
  uVar1 = FUN_0c1debbc(uVar3);
  FUN_0c433b20();
  FUN_0c1b913a(uVar1,0x132);
  FUN_0c1bafe2(uVar1,2,0,0x4c);
  FUN_0c1c308a(uVar1,2,0);
  uVar3 = async_cb();
  FUN_0c1c303a(uVar1,uVar3,0);
  FUN_0c1bba44(uVar1,1);
  uVar3 = *unaff_r6;
  *(undefined4 *)(*unaff_r4 + 0x10) = uVar1;
  FUN_0c1bea14(uVar3,0xc);
  return;
}


