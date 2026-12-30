// FUN_0c337f44 @ 0xc337f44  (thumb)

void FUN_0c337f44(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iStack_20;
  undefined4 auStack_1c [2];
  
  uVar1 = (uint)(param_3 << 0x10) >> 0x18;
  FUN_0c33103c(uVar1,auStack_1c,&iStack_20);
  uVar3 = (uint)(param_3 << 8) >> 0x18;
  if (iStack_20 == 0) {
    if (uVar3 != 2) {
      param_4 = param_4 + -4;
    }
  }
  else {
    if (uVar3 != 2) {
      FUN_0c30e990(iStack_20 + 8,*(undefined4 *)(iStack_20 + 0x14),param_4);
      return;
    }
    if (((*(char *)(param_4 + 2) != '\0') && (*(char *)(param_4 + 2) != '\n')) ||
       (iVar2 = FUN_0c337ed0(uVar1,param_1,iStack_20), iVar2 != 0)) {
      FUN_0c335f3c(auStack_1c[0],*(undefined1 *)(param_4 + 2));
    }
  }
  FUN_0c070790(param_4);
  return;
}


