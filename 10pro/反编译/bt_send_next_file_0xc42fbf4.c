// bt_send_next_file @ 0xc42fbf4  (FUN_0c3a2658)

undefined4 bt_send_next_file(int param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  char *pcVar3;
  char cVar4;
  undefined4 uVar5;
  
  sVar1 = func_0x0c4c9038(*(undefined4 *)(param_1 + 0x34));
  if (sVar1 == -1) {
    *param_2 = 0;
    param_2[1] = 0;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    uVar2 = func_0x0c4c9038(uVar5);
    pcVar3 = (char *)func_0x0c4c7db8(uVar5,uVar2);
    if (pcVar3 != (char *)0x0) {
      cVar4 = *pcVar3 + -0x30;
      if (pcVar3[1] != '\0') {
        cVar4 = pcVar3[1] + -0x30 + cVar4 * '\n';
      }
      *(char *)((int)param_2 + 3) = cVar4;
      *param_2 = *(undefined2 *)(param_1 + 0x3e);
      *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 0x40);
      return 1;
    }
    func_0x0c130d20(6,0x2cb94118,0x2cb93db8,0x2cd1e028,param_4);
    *param_2 = 0;
    param_2[1] = 0;
  }
  return 0;
}


