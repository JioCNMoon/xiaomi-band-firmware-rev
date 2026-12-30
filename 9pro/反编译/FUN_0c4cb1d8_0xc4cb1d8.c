// FUN_0c4cb1d8 @ 0xc4cb1d8  (thumb)

void FUN_0c4cb1d8(int *param_1)

{
  int *piVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar5;
  int iVar6;
  undefined2 uStack_120;
  undefined2 uStack_11e;
  undefined2 uStack_11c;
  undefined2 uStack_11a;
  undefined1 uStack_118;
  undefined2 uStack_117;
  undefined4 uStack_115;
  undefined1 auStack_111 [2];
  undefined1 auStack_10f [2];
  undefined1 uStack_10d;
  undefined1 auStack_10c [2];
  undefined1 auStack_10a [2];
  undefined1 uStack_108;
  undefined1 auStack_107 [2];
  undefined1 auStack_105 [241];
  byte *pbVar4;
  
  uStack_118 = 0;
  uStack_117 = 0;
  uStack_115 = uStack_115 & 0xffffff00;
  func_0x0c4349c0((int)&uStack_115 + 1,0,0xfc);
  uStack_118 = 1;
  uStack_120 = 3;
  func_0x0c4349f0(&uStack_117,&uStack_120,2);
  uStack_11e = 0x8000;
  uStack_115 = 0x20a0102;
  uStack_120 = 2;
  func_0x0c4349f0(auStack_111,&uStack_120,2);
  func_0x0c4349f0(auStack_10f,&uStack_11e,2);
  uStack_120 = 2;
  uStack_11c = 3;
  uStack_10d = 3;
  func_0x0c4349f0(auStack_10c,&uStack_120,2);
  func_0x0c4349f0(auStack_10a,&uStack_11c,2);
  uStack_11a = 16000;
  uStack_108 = 4;
  uStack_120 = 2;
  func_0x0c4349f0(auStack_107,&uStack_120,2);
  func_0x0c4349f0(auStack_105,&uStack_11a,2);
  piVar1 = (int *)miwear_notify_unlock_data(2,0x16);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1[4] + 8) = 2;
    func_0x0c4349f0(piVar1[4] + 9,&uStack_118,0x15);
    iVar6 = piVar1[4];
    uVar2 = 0;
    pbVar4 = (byte *)(iVar6 + 8);
    do {
      pbVar3 = pbVar4 + 1;
      uVar2 = (uint)*(ushort *)(((*pbVar4 ^ uVar2) & 0xff) * 2 + 0x2c7b1d6c) ^ uVar2 >> 8;
      pbVar4 = pbVar3;
    } while (pbVar3 != (byte *)(iVar6 + 0x1e));
    *(short *)(iVar6 + 6) = (short)uVar2;
    if (*param_1 != 0) {
      FUN_0c0ec354();
    }
    iVar5 = param_1[9];
    iVar6 = *(int *)(iVar5 + 4);
    *piVar1 = iVar5;
    piVar1[1] = iVar6;
    **(int **)(iVar5 + 4) = (int)piVar1;
    *(int **)(iVar5 + 4) = piVar1;
    if (*param_1 != 0) {
      activity_widget_create();
    }
    FUN_0c4caa98(param_1);
  }
  return;
}


