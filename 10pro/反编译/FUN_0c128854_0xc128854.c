// FUN_0c128854 @ 0xc128854  (thumb)

code * FUN_0c128854(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  if (*(char *)(param_1 + 0x88) != '\0') {
    return (code *)0xfffffff0;
  }
  iVar1 = 0;
  puVar3 = *(undefined4 **)(param_1 + 0x9c);
  if (*(short *)(param_1 + 0xa0) != 0) {
    do {
      (*(code *)*puVar3)();
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0xa0));
  }
  pcVar2 = *(code **)(param_1 + 100);
  if (pcVar2 != (code *)0x0) {
    pcVar2 = (code *)(*pcVar2)(*(undefined4 *)(param_1 + 0x68));
    if ((int)pcVar2 < 0) {
      return pcVar2;
    }
    FbI(param_1);
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  if (*(int *)(param_1 + 0x74) == 0) {
    if (*(int *)(param_1 + 0x78) == 0) goto LAB_0c1288ae;
    iVar1 = *(int *)(param_1 + 0x7c);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x7c);
  }
  if (iVar1 == 0) {
    aod_alarm_cb();
    aod_alarm_cb(*(undefined4 *)(param_1 + 0x78));
  }
  else {
    aod_alarm_cb();
  }
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
LAB_0c1288ae:
  FUN_0c127abc(param_1);
  return pcVar2;
}


