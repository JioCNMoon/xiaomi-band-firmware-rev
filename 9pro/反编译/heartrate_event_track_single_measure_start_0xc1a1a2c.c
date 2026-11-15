// heartrate_event_track_single_measure_start @ 0xc1a1a2c  (thumb)

void heartrate_event_track_single_measure_start(int param_1,char *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  
  if (*param_2 == '\a') {
    if (param_2[8] != '\x19') {
      return;
    }
    *(char *)(param_1 + 0xd) = param_2[0x49];
    func_0x0c187988(param_1,0x2c5eba9c,0x19,0);
    func_0x0c187988(param_1,0x2c673014,0);
    func_0x0c187988(param_1,0x2c6418a8,0);
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x0c3f3ca6();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x20);
    uVar1 = uRam200be441;
    *(undefined1 *)(param_1 + 0xd) = uRam200be441;
    func_0x0c06b0e8(7,0x2c676c7c,0x2c6768b1,*(undefined4 *)(param_1 + 0x20),uVar1);
    uVar2 = func_0x0c3f3c8c();
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    func_0x0c3f78e4(uVar2,*(char *)(param_1 + 0xd) == '\x02');
    func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
    func_0x0c18795c(param_1,0x2c673014,0,0,0);
    func_0x0c18795c(param_1,0x2c6418a8,0,0,0);
  }
  if (*param_2 == '\x01') {
    uVar4 = (uint)(byte)param_2[10];
    if (uVar4 == 5) {
      *(char *)(param_1 + 0x2c) = param_2[0xe];
      uVar5 = func_0x0c18c804();
      *(undefined8 *)(param_1 + 0x18) = uVar5;
      func_0x0c187aaa(0x2c6763d8,*(undefined4 *)(param_1 + 0x28),(undefined8 *)(param_1 + 0x18));
    }
    else if ((uVar4 == 6) || (uVar4 - 2 < 2)) {
      cVar3 = '\0';
      *(undefined1 *)(param_1 + 0x2c) = 0;
      uVar5 = func_0x0c18c804();
      *(undefined8 *)(param_1 + 0x18) = uVar5;
      func_0x0c187aaa(0x2c6763d8,*(undefined4 *)(param_1 + 0x28),(undefined8 *)(param_1 + 0x18));
      if (param_2[10] == '\x03') {
        cVar3 = param_2[8];
      }
      else if (param_2[10] != '\x02') {
        return;
      }
      func_0x0c3f7a30(*(undefined4 *)(param_1 + 0x10),cVar3);
    }
  }
  return;
}


