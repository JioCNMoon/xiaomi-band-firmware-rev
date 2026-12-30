// FUN_0c004312 @ 0xc004312  (thumb)

void FUN_0c004312(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  *(char *)(param_4 + param_1) = (char)param_2;
  iVar1 = FUN_0c002bac();
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      uVar2 = 4;
    }
    else {
      uVar2 = 0xb;
    }
    iVar3 = 0x2007fef8;
    if (iVar1 != 1) {
      iVar3 = 0x2007fefc;
    }
    if (param_2 < uVar2) {
      FUN_0c002bc0(param_1,*(undefined1 *)(iVar3 + param_2));
      uVar4 = FUN_0c0029fc(param_1,*(undefined1 *)(iVar3 + param_2));
      iVar1 = *(int *)((int)uVar4 * 4 + 0x2007fa20);
      *(uint *)(iVar1 + 0x204) =
           ((uint)((ulonglong)uVar4 >> 0x20) & 0xf) << 1 | *(uint *)(iVar1 + 0x204) & 0xffffffe1;
      return;
    }
  }
  return;
}


