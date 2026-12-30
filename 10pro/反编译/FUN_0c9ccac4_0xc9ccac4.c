// FUN_0c9ccac4 @ 0xc9ccac4  (thumb)

void FUN_0c9ccac4(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 uStack_42c;
  undefined1 uStack_42a;
  undefined1 auStack_428 [1028];
  
  uVar6 = (uint)*(byte *)(param_1 + 0x5c);
  uStack_42c = (undefined1)param_4;
  uStack_42a = (undefined1)(param_4 >> 0x10);
  iVar9 = *(int *)(param_1 + 0x68);
  if (uVar6 != 0) {
    if ((param_4 & 0xff) == 0) {
      iVar5 = *(int *)(param_1 + 0x60);
      iVar7 = 0;
      iVar8 = 0;
      do {
        while( true ) {
          puVar1 = (uint *)(iVar5 + iVar8);
          iVar3 = iVar8 * 3;
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + 4;
          if (*puVar1 != (param_2 & 0xffff)) break;
          iVar5 = *(int *)(param_1 + 100);
          *(undefined1 *)(iVar5 + iVar3) = uStack_42c;
          iVar5 = iVar5 + iVar3;
          *(undefined4 *)(iVar5 + 4) = param_3;
          *(undefined1 *)(iVar5 + 8) = uStack_42a;
          uVar6 = (uint)*(byte *)(param_1 + 0x5c);
          if ((int)uVar6 <= iVar7) goto LAB_0c9ccb2a;
          iVar5 = *(int *)(param_1 + 0x60);
        }
      } while (iVar7 < (int)uVar6);
      cVar2 = *(char *)(iVar9 + 0x20);
      goto joined_r0x0c9ccbc2;
    }
    if ((param_4 & 0xff) == 1) {
      iVar7 = 0;
      do {
        if (*(uint *)(*(int *)(param_1 + 0x60) + iVar7 * 4) == (param_2 & 0xffff)) {
          iVar8 = *(int *)(param_1 + 100);
          *(undefined1 *)(iVar8 + iVar7 * 0xc) = uStack_42c;
          iVar8 = iVar8 + iVar7 * 0xc;
          *(undefined1 *)(iVar8 + 8) = uStack_42a;
          if (*(int *)(iVar8 + 4) != 0) {
            aod_alarm_cb();
            *(undefined4 *)(iVar8 + 4) = 0;
          }
          iVar5 = func_0x0ca00c88(param_3);
          iVar5 = async_complete_screen_state_change(iVar5 + 1);
          *(int *)(iVar8 + 4) = iVar5;
          if (iVar5 == 0) {
            FUN_0c130d20(3,0x2ccb2f18,0x2cb8991c,0x2cdbdf78);
            uVar6 = (uint)*(byte *)(param_1 + 0x5c);
          }
          else {
            uVar4 = func_0x0ca00c88(param_3);
            func_0x0ca01220(iVar5,param_3,uVar4);
            uVar6 = (uint)*(byte *)(param_1 + 0x5c);
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)uVar6);
    }
  }
LAB_0c9ccb2a:
  cVar2 = *(char *)(iVar9 + 0x20);
joined_r0x0c9ccbc2:
  if (cVar2 == '\0') {
    iVar7 = *(int *)(iVar9 + 0x48);
  }
  else {
    uVar4 = codePointAt();
    iVar7 = FUN_0c9d575c(*(undefined4 *)(iVar9 + 0x48),uVar4);
  }
  if (iVar7 == 0) {
    FUN_0c130d20(3,0x2ccb2f3c,0x2cb8991c,0x2cdbdf78);
    return;
  }
  func_0x0ca00c08(auStack_428,0,0x400);
  if (*(char *)(param_1 + 0x5c) == '\0') {
    FUN_0c12a8bc(auStack_428,0x400,0x2cb417c4,iVar7);
    cVar2 = *(char *)(*(int *)(param_1 + 0x68) + 0x1c);
  }
  else {
    FUN_0c9cf06c(auStack_428,0x400,iVar7,*(char *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 100));
    cVar2 = *(char *)(*(int *)(param_1 + 0x68) + 0x1c);
  }
  if (cVar2 == '\0') {
    func_0x0ca01328(*(undefined4 *)(param_1 + 0x38),auStack_428);
    cVar2 = *(char *)(iVar9 + 0x1c);
  }
  else {
    if (cVar2 == '\x01') {
      FUN_0c98eeb4(*(undefined4 *)(param_1 + 0x38),auStack_428);
    }
    cVar2 = *(char *)(iVar9 + 0x1c);
  }
  if ((cVar2 == '\x01') && (iVar9 = FUN_0c9b2f3c(), iVar9 == 1)) {
    FUN_0c99000c(*(undefined4 *)(param_1 + 0x38));
  }
  return;
}


