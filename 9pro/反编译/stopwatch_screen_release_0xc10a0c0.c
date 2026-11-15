// stopwatch_screen_release @ 0xc10a0c0  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint stopwatch_screen_release(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  switch(param_2) {
  case 0:
    *(undefined1 *)(iVar3 + 0x51) = 0;
    break;
  case 1:
    func_0x0c0f7fc0(iVar3,0);
    *(undefined1 *)(iVar3 + 0x51) = 1;
    goto code_r0x0c10a110;
  case 2:
    func_0x0c0f9008(param_1,0);
code_r0x0c10a110:
    param_2 = 0;
    break;
  case 3:
    param_2 = (uint)(*(int *)(iVar3 + 8) + *(int *)(iVar3 + 0xc)) >> 10;
    break;
  case 4:
    param_2 = *(int *)(iVar3 + 8) + *(int *)(iVar3 + 0xc) & 0x3ff;
    break;
  case 5:
    uVar1 = *(undefined1 *)(iVar3 + 0x51);
    *(undefined1 *)(iVar3 + 0x51) = 1;
    if (param_3 == 0) {
      func_0x0c0f7fc0(iVar3);
      func_0x0c0f9e4e(param_1);
      *(undefined1 *)(iVar3 + 0x51) = uVar1;
    }
    else {
      iVar2 = *(int *)(iVar3 + 0xc) + param_3 * 0x400;
      func_0x0c0f7fc0(iVar3,iVar2);
      if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
        func_0x0c0f9e4e(param_1);
      }
      *(undefined1 *)(iVar3 + 0x51) = uVar1;
      if (iVar2 < 1) goto code_r0x0c10a110;
    }
    param_2 = (uint)(*(char *)(iVar3 + 0x4d) == '\b');
    break;
  case 6:
    param_2 = (uint)*(byte *)(iVar3 + 0x53) << 2;
    if (param_3 < 0) {
      param_3 = param_3 + 3;
    }
    *(char *)(iVar3 + 0x53) = (char)(param_3 >> 2);
    break;
  case 7:
    param_2 = (uint)*(byte *)(iVar3 + 0x54) << 2;
    if (param_3 < 0) {
      param_3 = param_3 + 3;
    }
    *(char *)(iVar3 + 0x54) = (char)(param_3 >> 2);
    break;
  default:
    param_2 = 0xffffffff;
    break;
  case 9:
    param_2 = (uint)*(byte *)(iVar3 + 0x51);
    break;
  case 10:
    if ((*(char *)(iVar3 + 0x4e) != '\x01') && (*(int *)(iVar3 + 0x14) == 0)) {
      param_2 = 0xb;
    }
    if (param_3 != 0) {
      *(char *)(iVar3 + 0x4f) = (char)param_3;
    }
    if (param_4 != 0) {
      if (param_4 < 0) {
        param_4 = param_4 + 3;
      }
      *(char *)(iVar3 + 0x50) = (char)(param_4 >> 2);
    }
    iVar3 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar3 + 0x4e) != '\x01') {
      func_0x0c0f9d14(param_1,iVar3);
    }
    goto code_r0x0c10a1fc;
  case 0xb:
    if (*(char *)(iVar3 + 0x4e) == '\x01') {
      param_2 = 10;
    }
    else if (*(int *)(iVar3 + 0x14) != 0) {
      param_2 = 10;
    }
    if (param_3 != 0) {
      if (param_3 < 0) {
        param_3 = param_3 + 3;
      }
      *(char *)(iVar3 + 0x53) = (char)(param_3 >> 2);
    }
    if (param_4 != 0) {
      if (param_4 < 0) {
        param_4 = param_4 + 3;
      }
      *(char *)(iVar3 + 0x54) = (char)(param_4 >> 2);
    }
    if (param_5 != 0) {
      *(char *)(iVar3 + 0x55) = (char)param_5;
    }
    iVar3 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar3 + 0x4e) != '\0') {
      func_0x0c0f8182(iVar3);
    }
code_r0x0c10a1fc:
    *(undefined4 *)(iVar3 + 0x14) = 0;
  }
  return param_2;
}


