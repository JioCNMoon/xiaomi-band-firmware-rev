// notify_find_phone_mode_change @ 0xc194858  (thumb)

void notify_find_phone_mode_change(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined3 uStack_90;
  undefined1 uStack_8d;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 uStack_82;
  undefined1 uStack_81;
  undefined1 uStack_80;
  undefined1 auStack_54 [24];
  undefined4 uStack_3c;
  undefined1 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined4 uStack_1c;
  char cStack_14;
  
  uVar1 = func_0x0c441070(0x2c674c98);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  FUN_0c18795c(param_1,0x2c674c78,0,0,0);
  uVar4 = 0;
  uVar5 = 2;
  uVar2 = 1000;
  uVar3 = 0;
  uVar1 = FUN_0c187a54(param_1);
  *(undefined4 *)(param_1 + 0x2c4) = uVar1;
  func_0x0c4349c0(auStack_54,0,0x44);
  func_0x0c4349c0(&uStack_90,0,0x3c);
  func_0x0c0675c0(auStack_54,0x2c6ba1d2,0x18);
  on_signal(0x2c6724a8,&UNK_0c20f4e7,auStack_54,1,uVar2,uVar3,uVar4,uVar5);
  func_0x0c0675c0(auStack_54,0x2c6bb27d,0x18);
  on_signal(0x2c6724a8,&UNK_0c20f4e7,auStack_54,1);
  func_0x0c0675c0(auStack_54,0x2c5dc876,0x18);
  on_signal(0x2c6724a8,&UNK_0c20f4e7,auStack_54,1);
  func_0x0c0675c0(auStack_54,0x2c63f2f0,0x18);
  on_signal(0x2c6724c3,&UNK_0c20f4e7,auStack_54,1);
  func_0x0c06b0e8(6,0x2c673712,0x2c670e35,0x2c6730f8,cStack_14,uStack_24);
  if (cStack_14 != '\0') {
    _uStack_90 = CONCAT13(uStack_20,(int3)uStack_24);
    uStack_8c = uStack_1c;
    uStack_88 = uStack_3c;
    uStack_81 = uStack_34;
    uStack_82 = uStack_30;
    uStack_80 = uStack_2c;
    func_0x0c0e5ad0(&uStack_90);
    func_0x0c06b0e8(6,0x2c67372a,0x2c670e35,0x2c6730f8,uStack_80,uStack_82,uStack_81);
  }
  uRam200be44c = func_0x0c065a9c(0x2c6492ff,0,10);
  return;
}


