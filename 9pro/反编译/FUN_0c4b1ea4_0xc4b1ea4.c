// FUN_0c4b1ea4 @ 0xc4b1ea4  (thumb)

undefined4
FUN_0c4b1ea4(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  if ((param_1 < (char *)0x200eb050) || ((char *)0x200eb168 < param_1)) {
    return 2;
  }
  uVar5 = param_4;
  uVar1 = func_0x0c4349d0();
  if ((*param_1 != '\x01') && (*param_1 != '\x04')) {
    uVar5 = 3;
    goto LAB_0c4b1efa;
  }
  *param_1 = '\x02';
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0xc) = param_3;
    *(undefined4 *)(param_1 + 0x10) = param_4;
  }
  if (param_5 == 0) {
    param_5 = 1;
  }
  if (pcRam200eb180 == (char *)0x0) {
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    pcRam200eb180 = param_1;
LAB_0c4b1ef0:
    func_0x0c4346d8(param_5);
  }
  else {
    uVar2 = func_0x0c434938();
    uVar6 = CONCAT44(pcRam200eb180,uVar2);
    if (*(uint *)(pcRam200eb180 + 8) < uVar2) {
      pcVar3 = pcRam200eb180;
      if (uVar2 != 1) {
        func_0x0c434630(0x12,0x2c7ad59f,uVar2,*(uint *)(pcRam200eb180 + 8),uVar5);
        uVar2 = 0x2c7ad5c9;
        uVar6 = FUN_0c064b8a(0x2c7ad766,0x172);
        goto LAB_0c4b1f2e;
      }
    }
    else {
LAB_0c4b1f2e:
      pcVar3 = (char *)((ulonglong)uVar6 >> 0x20);
      if (param_5 < (uint)uVar6) {
        *(uint *)(pcVar3 + 8) = (uint)uVar6 - param_5;
        *(char **)(param_1 + 4) = pcRam200eb180;
        pcRam200eb180 = param_1;
        func_0x0c4348b0();
        goto LAB_0c4b1ef0;
      }
    }
    param_5 = param_5 - uVar2;
    for (pcVar4 = *(char **)(pcVar3 + 4); pcVar4 != (char *)0x0; pcVar4 = *(char **)(pcVar4 + 4)) {
      uVar2 = *(uint *)(pcVar4 + 8);
      if (param_5 <= uVar2) {
        *(uint *)(pcVar4 + 8) = uVar2 - param_5;
        break;
      }
      param_5 = param_5 - uVar2;
      pcVar3 = pcVar4;
    }
    *(char **)(pcVar3 + 4) = param_1;
    *(char **)(param_1 + 4) = pcVar4;
  }
  *(uint *)(param_1 + 8) = param_5;
  uVar5 = 0;
LAB_0c4b1efa:
  func_0x0c4347c8(uVar1);
  return uVar5;
}


