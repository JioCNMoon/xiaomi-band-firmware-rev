// FUN_0c273764 @ 0xc273764  (thumb)

void FUN_0c273764(undefined4 *param_1)

{
  if (param_1[1] == 0) {
    FUN_0c06b0e8(3,0x2c6ba004,0x2c6bf31a,0x2c6bc61d);
  }
  else {
    FUN_0c06b0e8(6,0x2c6ba022,0x2c6bf31a,0x2c6bc61d,*(undefined1 *)(param_1 + 2),*param_1);
    if (*(byte *)(param_1 + 2) - 0x41 < 2) {
      uRam200cdb14 = param_1[1];
    }
    if ((-1 < (int)param_1[3]) && (iRam200cdbc8 != 0)) {
      switch((uint)*(byte *)(param_1 + 2)) {
      case 0x42:
        FUN_0c47abfc(param_1[1]);
        return;
      default:
        return;
      case 0x44:
        cRam200cda99 = 1;
        return;
      case 0x46:
        goto code_r0x0c2737f6;
      case 0x4c:
        if (cRam200cda99 == '\0') {
          return;
        }
        FUN_0c271630();
        cRam200cda99 = 0;
        return;
      }
    }
    FUN_0c06b0e8(4,0x2c6ba047,0x2c6bf31a,0x2c6bc61d,param_1[3],iRam200cdbc8);
  }
LAB_0c27377c:
  FUN_0c271630();
  return;
code_r0x0c2737f6:
  if (*(char *)(iRam200cdbc8 + 4) != '\0') {
    *(char *)(iRam200cdbc8 + 4) = *(char *)(iRam200cdbc8 + 4) + -1;
    return;
  }
  goto LAB_0c27377c;
}


