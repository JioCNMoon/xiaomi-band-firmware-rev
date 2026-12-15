// FUN_0c19f0c0 @ 0xc19f0c0  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0c19f0c0(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  switch(param_2) {
  case 0:
    *(undefined1 *)(iVar3 + 0x51) = 0;
    goto code_r0x0c19f13a;
  case 1:
    FUN_0c1b0f5c(iVar3,0);
    *(undefined1 *)(iVar3 + 0x51) = 1;
    goto code_r0x0c19f13a;
  case 2:
    FUN_0c1aad10(param_1,0);
code_r0x0c19f13a:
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
      FUN_0c1b0f5c(iVar3);
      FUN_0c1aa764(param_1);
      *(undefined1 *)(iVar3 + 0x51) = uVar1;
    }
    else {
      iVar2 = *(int *)(iVar3 + 0xc) + param_3 * 0x400;
      FUN_0c1b0f5c(iVar3,iVar2);
      if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
        FUN_0c1aa764(param_1);
      }
      *(undefined1 *)(iVar3 + 0x51) = uVar1;
      if (iVar2 < 1) goto code_r0x0c19f13a;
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
    FUN_0c1aa678(param_1,1);
    break;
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
    FUN_0c1aa678(param_1,0);
  }
  return param_2;
}


