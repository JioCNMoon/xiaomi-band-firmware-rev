// activity_service_boot_ready @ 0xc1ca350  (FUN_0c3a2658)

undefined4 activity_service_boot_ready(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  switch(*(undefined2 *)(param_3 + 6)) {
  case 0xc:
    return *(undefined4 *)(param_3 + 0x20);
  case 0xd:
  case 0x10:
  case 0x2d:
  case 0x31:
    return *(undefined4 *)(*(int *)(param_3 + 0x20) + 0x30);
  case 0xe:
    puVar2 = *(undefined4 **)(param_3 + 0x20);
    break;
  default:
    goto LAB_0c1ca388;
  case 0x29:
    puVar2 = *(undefined4 **)(param_3 + 0x20);
    if (puVar2 == (undefined4 *)0x0) {
      return param_1;
    }
    if (*(char *)((int)puVar2 + 0x11) != '\0') {
      FUN_0c1ca20c(param_1,0x2cb3ad20);
      return 0;
    }
  }
  if (puVar2[1] == -1) {
    uVar1 = activity_service_boot_ready(param_1,0,*puVar2);
    return uVar1;
  }
LAB_0c1ca388:
  return param_1;
}


