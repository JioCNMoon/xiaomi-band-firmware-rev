// on_notification_hr_destroy @ 0xc1a8ba0  (thumb)

void on_notification_hr_destroy(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uStack_50;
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
  undefined2 uStack_1c;
  char cStack_1a;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  if (*(char *)(param_2 + 0x2f) == '\0') {
    fVar2 = *(float *)(param_2 + 0x28);
    fVar5 = *(float *)(param_1 + 0x25c);
    *(float *)(param_1 + 0x25c) = fVar2;
    fVar2 = fVar2 - fVar5;
    *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(param_2 + 0x18);
    fVar3 = *(float *)(param_2 + 0x34);
    fVar5 = *(float *)(param_1 + 0x260);
    *(float *)(param_1 + 0x260) = fVar3;
    fVar1 = *(float *)(param_1 + 0x264);
    fVar4 = *(float *)(param_2 + 0x38);
    *(float *)(param_1 + 0x264) = fVar4;
    *(float *)(param_1 + 0x218) = *(float *)(param_1 + 0x218) + fVar2;
    *(float *)(param_1 + 0x21c) = *(float *)(param_1 + 0x21c) + (fVar3 - fVar5);
    *(float *)(param_1 + 0x220) = *(float *)(param_1 + 0x220) + (fVar4 - fVar1);
    fRam200be6d8 = fRam200be6d8 + fVar2;
    func_0x0c4349c0(&uStack_50,0,0x40);
    uStack_50 = func_0x0c18c804();
    uStack_48 = *(undefined4 *)(param_1 + 0x214);
    uStack_2c = *(undefined4 *)(param_1 + 0x218);
    uStack_24 = *(undefined4 *)(param_1 + 0x21c);
    uStack_20 = *(undefined4 *)(param_1 + 0x220);
    uStack_44 = func_0x0c4866c8(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
    uStack_40 = func_0x0c4866c8(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
    uStack_3c = *(undefined4 *)(param_2 + 0x18);
    uStack_18 = *(undefined4 *)(param_1 + 0x22c);
    uStack_38 = *(undefined4 *)(param_2 + 0x1c);
    uStack_34 = *(undefined4 *)(param_2 + 0x20);
    uStack_14 = *(undefined1 *)(param_1 + 0x230);
    uStack_30 = *(undefined4 *)(param_2 + 0x24);
    uStack_1c = *(undefined2 *)(param_2 + 0x2c);
    cStack_1a = *(char *)(param_2 + 0x2e);
    if (cStack_1a != '\0') {
      cStack_1a = '\x01';
    }
    uStack_28 = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)(param_1 + 0x284) = uStack_28;
    uVar6 = func_0x0c18c7c4();
    *(undefined8 *)(param_1 + 0x60) = uVar6;
    *(short *)(param_1 + 0x74) = (short)(int)(*(float *)(param_2 + 0x20) * 60.0);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x30);
    func_0x0c486028(*(undefined4 *)(param_2 + 0x38));
    func_0x0c486028(*(undefined4 *)(param_2 + 0x34));
    func_0x0c486028(*(undefined4 *)(param_2 + 0x18));
    func_0x0c486028(*(undefined4 *)(param_2 + 0x28));
    func_0x0c06b0e8(7,0x2c678df2,0x2c676d30);
    func_0x0c486028(uStack_30);
    func_0x0c486028(uStack_34);
    func_0x0c486028(uStack_38);
    func_0x0c486028(uStack_28);
    func_0x0c486028(uStack_20);
    func_0x0c486028(uStack_24);
    func_0x0c486028(uStack_3c);
    func_0x0c486028(uStack_2c);
    func_0x0c06b0e8(7,0x2c678e20,0x2c676d30);
    func_0x0c187aaa(0x2c676430,*(undefined4 *)(param_1 + 0x1c4),&uStack_50);
  }
  else {
    func_0x0c06b0e8(3,0x2c678de1,0x2c676d30);
  }
  return;
}


