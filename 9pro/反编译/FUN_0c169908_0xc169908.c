// FUN_0c169908 @ 0xc169908  (thumb)

undefined8
FUN_0c169908(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  if ((param_4 == -1) && ((int)((uint)*(byte *)(param_3 + 5) << 0x1b) < 0)) {
    uVar5 = pair_page_event_cb();
  }
  else {
    uVar5 = FUN_0c14dd98(param_1);
  }
  if ((int)((ulonglong)uVar5 >> 0x20) != 6) {
    iVar3 = 0;
    puVar4 = (undefined4 *)(param_6 + -8);
    do {
      if (param_5 <= iVar3) {
        if (param_5 < 0) {
          FUN_0c485fe4(param_5);
        }
        iVar3 = FUN_0c14ac8a(param_1);
        if (-1 < iVar3) {
          return uVar5;
        }
        break;
      }
      piVar1 = (int *)puVar4[2];
      if (0xfffffff4 < (uint)puVar4[3]) {
        *piVar1 = *piVar1 + 1;
      }
      iVar2 = version_click_cb(param_1);
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 2;
    } while (-1 < iVar2);
    FUN_0c14c0d0(param_1);
  }
  return 0x600000000;
}


