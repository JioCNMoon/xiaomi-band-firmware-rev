// FUN_0c4ee928 @ 0xc4ee928  (thumb)

void FUN_0c4ee928(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined1 auStack_17c [228];
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  
  func_0x0c4c8980(&uStack_1c0,0,0x1a0);
  if (param_5 != 0) {
    uStack_1c0 = *(undefined4 *)(param_5 + 4);
    uStack_1bc = *(undefined4 *)(param_5 + 8);
    uStack_1b8 = *(undefined4 *)(param_5 + 0xc);
    uStack_1b4 = *(undefined4 *)(param_5 + 0x10);
    uStack_1b0 = *(undefined4 *)(param_5 + 0x14);
    uStack_1ac = *(undefined4 *)(param_5 + 0x18);
    uStack_1a8 = *(undefined4 *)(param_5 + 0x1c);
    uStack_1a4 = *(undefined4 *)(param_5 + 0x20);
    uStack_1a0 = *(undefined4 *)(param_5 + 0x24);
    uStack_19c = *(undefined4 *)(param_5 + 0x28);
    uStack_198 = *(undefined4 *)(param_5 + 0x2c);
    uStack_194 = *(undefined4 *)(param_5 + 0x30);
    uStack_190 = *(undefined4 *)(param_5 + 0x34);
    uStack_18c = *(undefined4 *)(param_5 + 0x38);
    uStack_188 = *(undefined4 *)(param_5 + 0x3c);
    uStack_184 = *(undefined4 *)(param_5 + 0x40);
    uStack_180 = FUN_0c4ba58c(7);
  }
  iVar2 = FUN_0c4c7514(0x78);
  if (*(int *)(iVar2 + 0x10) != 0) {
    func_0x0c4c8db0(auStack_17c,*(int *)(iVar2 + 0x10),0xdc);
  }
  uStack_98 = FUN_0c4ba58c(10);
  uVar1 = FUN_0c4ba58c(2);
  uStack_88 = FUN_0c4ba58c(3);
  uStack_90 = uVar1;
  FUN_0c4ee2c0(param_1,param_2,param_3,param_4,&uStack_1c0);
  return;
}


