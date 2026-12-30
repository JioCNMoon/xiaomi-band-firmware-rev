// widget_update @ 0xc19536c  (thumb)

void widget_update(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = *(int *)(param_1 + 0x2b8);
  iVar2 = *(int *)(param_1 + 700);
  while (iVar3 != iVar2) {
    iVar2 = iVar2 + -0xc;
    func_0x0c0761d8(iVar2);
  }
  *(int *)(param_1 + 700) = iVar3;
  puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x1c) + 0x28))();
  FUN_0c187a24(param_1,*(undefined4 *)(param_1 + 0x2c4));
  if (*(char *)(param_1 + 0x57) != '\0') {
    func_0x0c4349c0(&uStack_60,0,0x48);
    uStack_58 = 4;
    uStack_60 = create_worldclock_list();
    uStack_54 = *puVar1;
    uStack_50 = puVar1[1];
    uStack_4c = puVar1[2];
    uStack_48 = puVar1[3];
    uStack_44 = puVar1[4];
    uStack_40 = puVar1[5];
    uStack_3c = puVar1[6];
    uStack_38 = puVar1[7];
    uStack_34 = puVar1[8];
    uStack_30 = puVar1[9];
    uStack_2c = puVar1[10];
    uStack_28 = puVar1[0xb];
    uStack_24 = puVar1[0xc];
    uStack_20 = puVar1[0xd];
    uStack_1c = puVar1[0xe];
    FUN_0c187aaa(0x2c674c98,*(undefined4 *)(param_1 + 0x20),&uStack_60);
    func_0x0c06b0e8(6,0x2c673887,0x2c670e35,0x2c6730f8);
  }
  parse_uorb(param_1);
  return;
}


