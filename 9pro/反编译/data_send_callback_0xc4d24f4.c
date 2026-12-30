// data_send_callback @ 0xc4d24f4  (thumb)

void data_send_callback(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  undefined1 uStack_19;
  
  piVar5 = *(int **)(param_1 + 0x21c);
  uVar1 = FUN_0c4c73a8(piVar5);
  uVar2 = FUN_0c4ca1c8(0x2c7b4a10);
  if (1 < uVar2) {
    draw_alipay_select_list(0x2c7b4a24,0x2c7b4fc0);
  }
  if (*(char *)(param_1 + 0xf8) == '\x04') {
    iVar4 = FUN_0c4c7288(piVar5);
    if (iVar4 == 2) {
      *(undefined1 *)(param_1 + 0x1c8) = 0;
      iVar4 = *piVar5;
      pcVar6 = *(code **)(iVar4 + 0x218);
      if (pcVar6 != (code *)0x0) {
        *(undefined1 *)(iVar4 + 0x1c4) = 4;
        uVar3 = FUN_0c4c73a8(piVar5);
        (*pcVar6)(uVar3,iVar4 + 0x1c4);
      }
      uStack_19 = 6;
      FUN_0c4c6878(uVar1,0x12,3,&uStack_19);
      FUN_0c4c72bc(piVar5);
      return;
    }
    *(undefined1 *)(param_1 + 0x1c8) = 3;
    iVar4 = *piVar5;
    pcVar6 = *(code **)(iVar4 + 0x218);
    if (pcVar6 != (code *)0x0) {
      *(undefined1 *)(iVar4 + 0x1c4) = 4;
      uVar1 = FUN_0c4c73a8(piVar5);
      (*pcVar6)(uVar1,iVar4 + 0x1c4);
      FUN_0c4c72bc(piVar5);
      return;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x1c8) = 3;
    iVar4 = *piVar5;
    pcVar6 = *(code **)(iVar4 + 0x218);
    if (pcVar6 != (code *)0x0) {
      *(undefined1 *)(iVar4 + 0x1c4) = 4;
      uVar1 = FUN_0c4c73a8(piVar5);
      (*pcVar6)(uVar1,iVar4 + 0x1c4);
    }
  }
  FUN_0c4c72bc(piVar5);
  return;
}


