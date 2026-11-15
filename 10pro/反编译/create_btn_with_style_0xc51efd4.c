// create_btn_with_style @ 0xc51efd4  (FUN_0c3a2658)

void create_btn_with_style(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 auStack_48 [2];
  undefined1 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_28;
  undefined8 uStack_20;
  
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (puVar2 != (undefined4 *)0x0) {
    uRam20118974 = 1;
    func_0x0c130d20(6,0x2cbc600c,0x2cbc5fe8,0x2cd2dad8,*puVar2,*(undefined2 *)(puVar2 + 1));
    func_0x0c130d20(6,0x2cbc6044,0x2cbc5fe8,0x2cd2dad8,CONCAT44(uRam20118cc4,uRam20118cc0));
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    puStack_4c = (undefined4 *)0x0;
    iVar1 = func_0x0c603830();
    uStack_5c = *(undefined4 *)(iVar1 + 8);
    iVar1 = func_0x0c603830();
    uStack_58 = *(undefined4 *)(iVar1 + 0x20);
    uStack_50 = 2;
    iVar1 = func_0x0c603830();
    auStack_48[0] = *(undefined4 *)(iVar1 + 0xc);
    uStack_40 = 2;
    uStack_38 = func_0x0c67ddb8(*puVar2);
    iVar1 = func_0x0c603830();
    uStack_30 = *(undefined4 *)(iVar1 + 0x18);
    uStack_28 = 2;
    uStack_20 = func_0x0c67ddb8(*(undefined2 *)(puVar2 + 1));
    puStack_4c = auStack_48;
    (**(code **)(iRam20118cb8 + 0x18))
              (uRam20118cbc,*(code **)(iRam20118cb8 + 0x18),uRam20118cc0,uRam20118cc4,&uStack_60);
  }
  return;
}


