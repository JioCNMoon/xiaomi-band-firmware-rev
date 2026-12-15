// FUN_0c8ef01c @ 0xc8ef01c  (thumb)

undefined4 FUN_0c8ef01c(char *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;
  int iStack_1c;
  int iStack_18;
  
  if (*param_1 == '\x04') {
    param_1[0x114] = -1;
    param_1[0x115] = -1;
    param_1[0x116] = -1;
    param_1[0x117] = -1;
    return 0;
  }
  uVar3 = 0;
  FUN_0ca3dfe4(0x2ccd1894,0xa5);
  iStack_18 = uVar3 * 2;
  uVar4 = uVar3;
  if (uVar3 != 0) {
    bVar1 = func_0x0c5975d8(uVar3);
    uVar4 = (uint)bVar1;
  }
  iVar2 = *(int *)(param_4 + 0x124);
  iStack_1c = iStack_18;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_30 = 0;
  uStack_24 = 0;
  if (*(char *)(iVar2 + 8) == '\0') {
    *(undefined4 *)(iVar2 + 0x114) = 0xffffffff;
LAB_0c8eeb46:
    if ((uVar3 != 0) && (0 < (int)uVar4)) {
      iVar5 = FUN_0ca57fd4(uVar4);
      if (iVar5 == 0) {
        return 0xfffffffd;
      }
      func_0x0c595e30(iVar5,uVar3,uVar4);
      goto LAB_0c8eeb4e;
    }
  }
  else if ((*(char *)(iVar2 + 8) != '\x04') || (*(char *)(iVar2 + 0xc) == '\x03'))
  goto LAB_0c8eeb46;
  iVar5 = 0;
LAB_0c8eeb4e:
  iStack_2c = iVar2;
  iStack_28 = iVar5;
  uStack_24 = uVar4;
  FUN_0c8edf60(&uStack_30);
  return 0;
}


