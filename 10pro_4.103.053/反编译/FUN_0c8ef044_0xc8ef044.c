// FUN_0c8ef044 @ 0xc8ef044  (thumb)

undefined4 FUN_0c8ef044(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  uint uStack_1c;
  
  uVar3 = param_3;
  if (param_3 != 0) {
    bVar1 = func_0x0c5975d8(param_3);
    uVar3 = (uint)bVar1;
  }
  iVar2 = *(int *)(param_4 + 0x124);
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_28 = 0;
  uStack_1c = 0;
  if (*(char *)(iVar2 + 8) == '\0') {
    *(undefined4 *)(iVar2 + 0x114) = 0xffffffff;
LAB_0c8eeb46:
    if ((param_3 != 0) && (0 < (int)uVar3)) {
      iVar4 = FUN_0ca57fd4(uVar3);
      if (iVar4 == 0) {
        return 0xfffffffd;
      }
      func_0x0c595e30(iVar4,param_3,uVar3);
      goto LAB_0c8eeb4e;
    }
  }
  else if ((*(char *)(iVar2 + 8) != '\x04') || (*(char *)(iVar2 + 0xc) == '\x03'))
  goto LAB_0c8eeb46;
  iVar4 = 0;
LAB_0c8eeb4e:
  iStack_24 = iVar2;
  iStack_20 = iVar4;
  uStack_1c = uVar3;
  FUN_0c8edf60(&uStack_28);
  return 0;
}


