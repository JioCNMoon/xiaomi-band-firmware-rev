// notifications_send_open_notify_proto @ 0xc12bda4  (thumb)

uint notifications_send_open_notify_proto(int param_1)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10) << 0x1e;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  if ((uint)((iVar3 >> 0x1f) * -4) < (uint)*(byte *)(param_1 + 0x48)) {
    pcVar2 = *(code **)(param_1 + 0x1c);
    if ((pcVar2 == (code *)0x0) ||
       (uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x24),pcVar2,0,0,0), uVar1 == 0xffffffff)) {
      uVar1 = 2;
      goto LAB_0c12bdda;
    }
    if (2 < uVar1) {
      uVar1 = 1;
      goto LAB_0c12bdda;
    }
    if (uVar1 != 0) goto LAB_0c12bdda;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  uVar1 = 0;
  *(char *)(param_1 + 0x48) = (char)(iVar3 >> 0x1f) * -4;
  *(undefined4 *)(param_1 + 0x4c) = 0;
LAB_0c12bdda:
  *(undefined4 *)(param_1 + 0x168) = 1;
  return uVar1;
}


