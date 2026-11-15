//  @ 0xc10a0be  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0c10a0be(undefined4 param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = param_4 >> 0x10;
  iVar4 = *(int *)(uVar2 + 0x10);
  switch(param_2) {
  case 0:
    *(undefined1 *)(iVar4 + 0x51) = 0;
    break;
  case 1:
    func_0x0c0f7fc0(iVar4,0);
    *(undefined1 *)(iVar4 + 0x51) = 1;
    goto code_r0x0c10a110;
  case 2:
    func_0x0c0f9008(uVar2,0);
code_r0x0c10a110:
    param_2 = 0;
    break;
  case 3:
    param_2 = (uint)(*(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc)) >> 10;
    break;
  case 4:
    param_2 = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc) & 0x3ff;
    break;
  case 5:
    uVar1 = *(undefined1 *)(iVar4 + 0x51);
    *(undefined1 *)(iVar4 + 0x51) = 1;
    if (param_3 == 0) {
      func_0x0c0f7fc0(iVar4);
      func_0x0c0f9e4e(uVar2);
      *(undefined1 *)(iVar4 + 0x51) = uVar1;
    }
    else {
      iVar3 = *(int *)(iVar4 + 0xc) + param_3 * 0x400;
      func_0x0c0f7fc0(iVar4,iVar3);
      if (0 < *(int *)(*(int *)(uVar2 + 0x10) + 0xc)) {
        func_0x0c0f9e4e(uVar2);
      }
      *(undefined1 *)(iVar4 + 0x51) = uVar1;
      if (iVar3 < 1) goto code_r0x0c10a110;
    }
    param_2 = (uint)(*(char *)(iVar4 + 0x4d) == '\b');
    break;
  case 6:
    param_2 = (uint)*(byte *)(iVar4 + 0x53) << 2;
    if (param_3 < 0) {
      param_3 = param_3 + 3;
    }
    *(char *)(iVar4 + 0x53) = (char)(param_3 >> 2);
    break;
  case 7:
    param_2 = (uint)*(byte *)(iVar4 + 0x54) << 2;
    if (param_3 < 0) {
      param_3 = param_3 + 3;
    }
    *(char *)(iVar4 + 0x54) = (char)(param_3 >> 2);
    break;
  default:
    param_2 = 0xffffffff;
    break;
  case 9:
    param_2 = (uint)*(byte *)(iVar4 + 0x51);
    break;
  case 10:
    if ((*(char *)(iVar4 + 0x4e) != '\x01') && (*(int *)(iVar4 + 0x14) == 0)) {
      param_2 = 0xb;
    }
    if (param_3 != 0) {
      *(char *)(iVar4 + 0x4f) = (char)param_3;
    }
    if (param_4 != 0) {
      if ((int)param_4 < 0) {
        param_4 = param_4 + 3;
      }
      *(char *)(iVar4 + 0x50) = (char)((int)param_4 >> 2);
    }
    iVar4 = *(int *)(uVar2 + 0x10);
    if (*(char *)(iVar4 + 0x4e) != '\x01') {
      func_0x0c0f9d14(uVar2,iVar4);
    }
    goto code_r0x0c10a1fc;
  case 0xb:
    if (*(char *)(iVar4 + 0x4e) == '\x01') {
      param_2 = 10;
    }
    else if (*(int *)(iVar4 + 0x14) != 0) {
      param_2 = 10;
    }
    if (param_3 != 0) {
      if (param_3 < 0) {
        param_3 = param_3 + 3;
      }
      *(char *)(iVar4 + 0x53) = (char)(param_3 >> 2);
    }
    if (param_4 != 0) {
      if ((int)param_4 < 0) {
        param_4 = param_4 + 3;
      }
      *(char *)(iVar4 + 0x54) = (char)((int)param_4 >> 2);
    }
    if (param_5 != 0) {
      *(char *)(iVar4 + 0x55) = (char)param_5;
    }
    iVar4 = *(int *)(uVar2 + 0x10);
    if (*(char *)(iVar4 + 0x4e) != '\0') {
      func_0x0c0f8182(iVar4);
    }
code_r0x0c10a1fc:
    *(undefined4 *)(iVar4 + 0x14) = 0;
  }
  return param_2;
}


