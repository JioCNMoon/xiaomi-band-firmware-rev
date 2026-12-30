// FUN_0c5e8f84 @ 0xc5e8f84  (thumb)

void FUN_0c5e8f84(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined *puStack_78;
  undefined *puStack_74;
  undefined *puStack_70;
  undefined1 auStack_6c [36];
  undefined *puStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined1 auStack_3c [40];
  
  pcVar2 = (code *)*puRam200eb688;
  uVar1 = FUN_0c5e0db4();
  (*pcVar2)(uVar1,0);
  FUN_0c9b6f1c(0);
  func_0x0c4c93c0(param_1,0);
  uVar1 = func_0x0c4c81e0(param_1,0);
  chartDataSetsParse();
  func_0x0c4c8628(uVar1,0x14e,0x1e0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c91b0(uVar1,4);
  func_0x0c4c91b0(uVar1,0x10);
  uRam200de320 = FUN_0c9a0594(uVar1);
  FUN_0c9a13dc(uRam200de320,0);
  FUN_0c9a141c(uRam200de320,1);
  func_0x0c4c8628(uRam200de320,0x150,0x1e0);
  func_0x0c4c8980(auStack_6c,0,0x24);
  puStack_78 = &UNK_0c6a83c5;
  puStack_74 = &UNK_0c6a70fd;
  puStack_70 = &UNK_0c6a8f35;
  func_0x0c4c8980(auStack_3c,0,0x24);
  puStack_48 = &UNK_0c6a745d;
  puStack_44 = &UNK_0c6a70dd;
  puStack_40 = &UNK_0c6a8e71;
  uRam200de328 = FUN_0c9a05b0(uRam200de320,&puStack_78);
  uRam200de324 = FUN_0c9a05b0(uRam200de320,&puStack_48);
  FUN_0c9a0878(uRam200de320);
  if (param_2 == 0x66) {
    FUN_0c130d20(6,0x2cbf9ecc,0x2cbf71b0,0x2cd43544);
    FUN_0c9a32b8(uRam200de320,uRam200de328,0);
  }
  else {
    FUN_0c130d20(6,0x2cbf9ef0,0x2cbf71b0,0x2cd43544);
    FUN_0c9a32b8(uRam200de320,uRam200de324,0);
  }
  FUN_0c9a0d28(uRam200de320);
  FUN_0c5e8b20(1);
  miwear_local_bind_with_remote(1);
  return;
}


