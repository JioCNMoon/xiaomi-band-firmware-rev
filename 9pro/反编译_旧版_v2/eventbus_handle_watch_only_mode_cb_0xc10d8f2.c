// eventbus_handle_watch_only_mode_cb @ 0xc10d8f2  (thumb)

void eventbus_handle_watch_only_mode_cb
               (undefined4 *param_1,int param_2,int *param_3,undefined2 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  char cStack_20;
  byte bStack_1f;
  char cStack_1c;
  byte bStack_1b;
  undefined2 uStack_1a;
  
  uStack_1a = param_4;
  if ((((param_2 == 0) && (param_3 != (int *)0x0)) && (param_3[1] != 0)) &&
     (pbVar3 = (byte *)*param_3, pbVar3 != (byte *)0x0)) {
    bVar1 = *pbVar3;
    uVar4 = bVar1 & 0xf;
    if (((int)((0x830U >> uVar4) << 0x1f) < 0) || ((bVar1 & 0xe0) != 0)) {
      if ((bVar1 & 0xa0) == 0) {
        iVar5 = 9;
        bRam200bbcec = (byte)uVar4;
      }
      else {
        iVar5 = 7;
        bRam200bbcec = bVar1;
      }
    }
    else {
      if (2 < uVar4 - 1) goto LAB_0c10d904;
      iVar5 = 0xb;
      bRam200bbcec = (byte)uVar4;
    }
    uVar6 = 0;
    if (param_3[1] != iVar5) goto LAB_0c10d906;
    func_0x0c4349f0(&cStack_20,pbVar3 + 3,2);
    uStack_1a = uRam200bcd4c;
    uVar2 = uRam200bcd54;
    func_0x0c4349f0(&cStack_1c,&uStack_1a,2);
    if ((*(char *)(*param_3 + 1) != '\a') || (bStack_1b == 1)) {
      if (cRam200bbcea != '\0') {
        if (cRam200bbcea != '\x01') goto LAB_0c10d906;
        if ((cStack_1c == cStack_20) && (bStack_1b == bStack_1f)) {
          uRam200bbcfa = uStack_1a;
          uRam200bbcf8 = uVar2;
          goto LAB_0c10d906;
        }
        goto LAB_0c10d904;
      }
      if (bStack_1f <= bStack_1b) {
        if (((cStack_1c == cStack_20) && (bStack_1b == bStack_1f)) &&
           ((cRam200a1914 = cRam200bbcea, cRam200bbb5f == '\0' || (cRam200bbcee == '\0')))) {
          uRam200bbce5 = 1;
        }
        goto LAB_0c10d906;
      }
    }
    uVar6 = 0x3a;
  }
  else {
LAB_0c10d904:
    uVar6 = 0xff;
  }
LAB_0c10d906:
  *(undefined2 *)(param_1 + 1) = uVar6;
  func_0x0c480384(*param_1);
  return;
}


