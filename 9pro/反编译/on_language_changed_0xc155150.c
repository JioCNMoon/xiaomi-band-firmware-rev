// on_language_changed @ 0xc155150  (thumb)

undefined4
on_language_changed(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                   int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((param_4 != -1) || (param_6 != 0)) goto LAB_0c1551da;
  switch(*(undefined2 *)(param_3 + 6)) {
  case 2:
    if (param_5 < *(uint *)(param_3 + 0x30)) {
LAB_0c155220:
      FUN_0c14c0ec(param_1,*(int *)(param_3 + 0x2c) + param_5 * 8,param_7,param_8);
      return 1;
    }
    if ((*(uint *)(param_3 + 0x30) == param_5) && ((*(byte *)(param_3 + 5) & 9) == 9)) {
      iVar1 = *(int *)(*(int *)(param_3 + 0x18) + 0x34);
      do {
        if (iVar1 == 0) {
          uVar2 = FUN_0c152172(param_1,param_3,param_7,param_8,param_9);
          return uVar2;
        }
        if (*(short *)(iVar1 + 6) == 2) {
          if (-1 < (int)((uint)*(byte *)(iVar1 + 5) << 0x1c)) break;
        }
        else if ((*(short *)(iVar1 + 6) != 1) || (*(char *)(*(int *)(iVar1 + 0x18) + 0x19) != '\0'))
        break;
        iVar1 = *(int *)(*(int *)(iVar1 + 0x18) + 0x34);
      } while( true );
    }
  default:
LAB_0c1551da:
    uVar4 = on_language_changed(param_1,param_4,param_5);
    iVar1 = (int)uVar4;
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar4 >> 0x20),param_5,param_6);
    if (iVar1 == 0) {
      FUN_0c14c0d0(param_1,param_4,param_7,param_8);
      return 0xffffffff;
    }
    uVar2 = func_0x0c155c18(param_1,param_4,param_3,param_4,iVar1);
    FUN_0c14ae90(param_1,iVar1);
    return uVar2;
  case 8:
    if (param_5 < *(uint *)(param_3 + 0x30)) goto LAB_0c155220;
    goto LAB_0c1551da;
  case 0x15:
    iVar1 = on_resume(param_1,&uStack_34,param_7,param_8);
    goto code_r0x0c155242;
  case 0x16:
  case 0x17:
    iVar1 = on_destroy(param_1,&uStack_34,param_7,param_8);
code_r0x0c155242:
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    if (param_5 < *(uint *)(param_3 + 0x30)) {
      *(undefined1 *)(*(int *)(param_3 + 0x2c) + param_5) = (undefined1)uStack_34;
      return 1;
    }
    break;
  case 0x18:
  case 0x19:
    iVar1 = on_destroy(param_1,&uStack_34,param_7,param_8);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    if (param_5 < *(uint *)(param_3 + 0x30)) {
      *(short *)(*(int *)(param_3 + 0x2c) + param_5 * 2) = (short)uStack_34;
      return 1;
    }
    break;
  case 0x1a:
  case 0x1b:
    iVar1 = on_destroy(param_1,&uStack_34,param_7,param_8);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    if (param_5 < *(uint *)(param_3 + 0x30)) {
      *(undefined4 *)(*(int *)(param_3 + 0x2c) + param_5 * 4) = uStack_34;
      return 1;
    }
    break;
  case 0x1c:
    iVar1 = reset_setting(param_1,&uStack_30,param_7,param_8);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    if (param_5 < *(uint *)(param_3 + 0x30)) {
      uVar2 = func_0x0c4866c8(uStack_30,uStack_2c);
      *(undefined4 *)(*(int *)(param_3 + 0x2c) + param_5 * 4) = uVar2;
      return 1;
    }
    break;
  case 0x1d:
    iVar1 = reset_setting(param_1,&uStack_30,param_7,param_8);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    if (param_5 < *(uint *)(param_3 + 0x30)) {
      puVar3 = (undefined4 *)(*(int *)(param_3 + 0x2c) + param_5 * 8);
      *puVar3 = uStack_30;
      puVar3[1] = uStack_2c;
      return 1;
    }
  }
  uVar2 = FUN_0c14d6c0(param_1,param_9,0x2c66163a);
  return uVar2;
}


