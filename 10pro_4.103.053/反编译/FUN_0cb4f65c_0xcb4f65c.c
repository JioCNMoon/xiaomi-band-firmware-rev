// FUN_0cb4f65c @ 0xcb4f65c  (thumb)

int FUN_0cb4f65c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[0xe4] == 0 && param_1[0xe5] == 0) {
    iVar1 = FUN_0cb51832((int)param_1 + 0x5e,param_1 + 0x43);
    if (iVar1 == 1) {
      (*(code *)param_1[0xff])(param_1,0);
      return 0x20;
    }
    iVar1 = (*(code *)param_1[0xfe])(param_1);
    if (iVar1 == -0x8000) {
      return 0x100;
    }
    if (0 < iVar1) {
      iVar3 = *param_1 + (uint)*(byte *)((int)param_1 + 0x9b) * 0x3c;
      iVar1 = param_1[0x40];
      iVar2 = param_1[0x41];
      *(int *)(iVar3 + 4) = param_1[0x40];
      *(short *)(iVar3 + 8) = (short)iVar2;
      param_1[0x13] = (int)(short)iVar1;
      param_1[0x14] = (int)*(short *)((int)param_1 + 0x102);
      param_1[0x15] = (int)(short)param_1[0x41];
      *(char *)(iVar3 + 0x10) = (char)param_1[0x25];
      func_0x0cbbb388(iVar3 + 10,param_1 + 0x43,6);
      iVar1 = param_1[0x1b];
      iVar2 = param_1[0x1c];
      *(int *)(iVar3 + 0x14) = param_1[0x1a];
      *(int *)(iVar3 + 0x18) = iVar1;
      *(int *)(iVar3 + 0x1c) = iVar2;
    }
  }
  iVar1 = FUN_0cb53846(param_1 + 0x1e,param_1 + 0x40,param_1 + 0x16,0x341,param_1 + 0x38);
  return (uint)(iVar1 == 0) << 6;
}


