//  @ 0xc1966fe  (thumb)

void FUN_0c1966fe(int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [10];
  undefined1 uStack_6e;
  
  *(undefined1 *)(param_1 + 0xb8) = param_4;
  *(undefined1 *)(param_1 + 0x58) = 1;
  func_0x0c4349f0(param_1 + 0x60,param_2 + 8,0x58);
  cVar1 = *(char *)(param_2 + 10);
  if (cVar1 == '\x01') {
    puVar3 = (undefined4 *)FUN_0c17fd9c(0x5b8);
    if (puVar3 != (undefined4 *)0x0) {
      func_0x0c474bcc(puVar3,0x2c673da0,0);
      puVar3[0x16c] = 0;
      *puVar3 = 0x2c674998;
      puVar3[0x16d] = 0;
    }
    *(undefined4 **)(param_1 + 0x1c) = puVar3;
    uVar4 = func_0x0c441070(0x2c673004);
    *(undefined4 *)(param_1 + 0x24) = uVar4;
    func_0x0c06b0e8(7,0x2c673bdf,0x2c670e35,0x2c6730f8,uVar4,*(undefined4 *)(param_1 + 0x20));
    reminder_start(*(undefined4 *)(param_1 + 0x1c));
    iVar5 = (**(code **)(**(int **)(param_1 + 0x1c) + 8))(*(int **)(param_1 + 0x1c),param_2);
    if (iVar5 != 0) {
      FUN_0c18795c(param_1,0x2c66bf40,0,0,0);
      FUN_0c18795c(param_1,0x2c674ca0,0,0,0);
      FUN_0c18795c(param_1,0x2c674ca0,0,0,1);
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x108) + 8) != '\0') {
        FUN_0c18795c(param_1,0x2c674c80,0,0,0);
        FUN_0c18795c(param_1,0x2c674cb0,0,0,0);
      }
    }
    uRam200be44e = *(undefined2 *)(param_2 + 8);
    cRam200a1a94 = 3;
    *(undefined1 *)(param_1 + 0x62) = 3;
    uRam200a1a95 = 1;
    FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x24),param_1 + 0x58);
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0c187a16(param_1);
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    uVar4 = 240000;
    if (*(char *)(param_1 + 0xc0) != '\x01') {
      uVar4 = 150000;
    }
    uVar4 = FUN_0c187a54(param_1,*(char *)(param_1 + 0xc0),uVar4,0,uVar4,0,1,0);
    uVar2 = uRam200be44e;
    *(undefined4 *)(param_1 + 0x10) = uVar4;
    *(undefined1 *)(param_1 + 0x55) = 0;
    func_0x0c06b0e8(6,0x2c673daa,0x2c670e35,0x2c6730f8,uVar2);
    return;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    func_0x0c06b0e8(3,0x2c673dbf,0x2c670e35,0x2c6730f8);
    return;
  }
  if (cVar1 == '\x03') {
    func_0x0c06b0e8(6,0x2c673dd6,0x2c670e35,0x2c6730f8,uRam200be44e);
    cRam200a1a94 = 0;
    func_0x0c4349f0(auStack_78,param_2,0x60);
    uStack_6e = 2;
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x20))(*(int **)(param_1 + 0x1c),auStack_78);
    iStack_84 = 0;
    iStack_80 = 0;
    uStack_7c = 0;
    func_0x0c464008(*(undefined4 *)(param_1 + 0x1c),&iStack_84);
    uVar4 = on_pause(param_2);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x50))(*(int **)(param_1 + 0x1c),uVar4,param_2);
    unsubscribe_uorb(*(undefined4 *)(param_1 + 0x1c));
    iVar5 = iStack_80;
    *(undefined4 *)(param_1 + 0x1c) = uVar4;
    for (iVar8 = iStack_84 + 1; iVar5 != iVar8 + -1; iVar8 = iVar8 + 0xc) {
      iVar6 = iVar8;
      if ((int)((uint)*(byte *)(iVar8 + -1) << 0x1f) < 0) {
        iVar6 = *(int *)(iVar8 + 7);
      }
      func_0x0c064a70(iVar6);
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0c187a16(param_1);
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    iVar5 = param_1 + 0x58;
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x108) + 8) == '\0') {
      FUN_0c187988(param_1,0x2c674c80,0);
      FUN_0c187988(param_1,0x2c674cb0,0);
      *(undefined1 *)(param_1 + 0xb8) = 7;
      uVar7 = 0x11;
    }
    else {
      FUN_0c18795c(param_1,0x2c674c80,0,0,0);
      FUN_0c18795c(param_1,0x2c674cb0,0,0,0);
      *(undefined1 *)(param_1 + 0xb8) = 7;
      uVar7 = 0x10;
    }
    *(undefined1 *)(param_1 + 0x62) = uVar7;
    FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x24),iVar5);
    if (*(char *)(param_2 + 0xe) != '\0') {
      func_0x0c06b0e8(6,0x2c673df2,0x2c670e35,0x2c6730f8);
      *(undefined1 *)(param_1 + 0xb8) = 7;
      *(undefined1 *)(param_1 + 0x62) = 0x13;
      FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x24),iVar5);
    }
    *(undefined1 *)(param_1 + 0xb8) = 4;
    *(undefined1 *)(param_1 + 0x62) = 0xf;
    FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x24),iVar5);
    *(undefined1 *)(param_1 + 0xb8) = 9;
    *(undefined1 *)(param_1 + 0x62) = 0x12;
    FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x24),iVar5);
    recover_dnd_mode(&iStack_84);
    return;
  }
  if (cVar1 != '\t') {
    if (cVar1 == '\x02') {
      *(undefined1 *)(param_1 + 0xb8) = 4;
      *(undefined1 *)(param_1 + 0x62) = 0xe;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x24),param_1 + 0x58);
    }
    on_resume(param_1,param_2);
    return;
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  if ((cRam200a1a94 == '\x03') && (*(char *)(param_1 + 0x55) != '\0')) {
    if (*(char *)(param_1 + 0x68) == '\x03') {
      uVar4 = 300000;
    }
    else {
      if (*(char *)(param_1 + 0x68) != '\x01') goto LAB_0c196a12;
      uVar4 = 3600000;
    }
    *(undefined4 *)(param_1 + 0x6c) = uVar4;
  }
LAB_0c196a12:
  FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x24),param_1 + 0x58);
  func_0x0c06b0e8(6,0x2c673e1a,0x2c670e35,0x2c6730f8,uRam200be44e,*(undefined1 *)(param_1 + 0x68),
                  *(undefined4 *)(param_1 + 0x6c));
  cRam200a1a94 = 2;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  uRam200be44e = 0;
  uRam200a1a95 = 5;
  update_pressure2(param_1);
  return;
}


