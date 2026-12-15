// FUN_0c80e804 @ 0xc80e804  (thumb)

/* WARNING: Possible PIC construction at 0x0c80e884: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c80e888) */

void FUN_0c80e804(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_4 == 0) {
    return;
  }
  iVar2 = *(int *)(param_4 + 0x18);
  if (((iVar2 != 0) && (-1 < param_3)) && (param_3 < (int)(uint)*(ushort *)(iVar2 + 0x28))) {
    if (*(char *)(*(int *)(iVar2 + 0x2c) + param_3 * 0xc + 1) == '\x01') {
      uVar1 = 0x2ccabec4;
    }
    else {
      uVar1 = 0x2ccabeec;
    }
    FUN_0c875458(*(undefined4 *)(param_2 + 0x40),uVar1);
    *(bool *)(param_4 + 0x1c) = *(char *)(*(int *)(param_4 + 0x18) + 0xc) != '\x0f' && param_3 == 0;
    FUN_0c80e51c(*(int *)(param_4 + 0x18),param_2,param_3);
    if (*(char *)(param_4 + 0x1c) == '\0') {
      if (*(int *)(param_2 + 0x3c) != 0) {
        func_0x0c597748();
        *(undefined4 *)(param_2 + 0x3c) = 0;
      }
    }
    else if (*(int *)(param_2 + 0x3c) == 0) {
      FUN_0c80e1d4(param_4,param_2,param_3);
    }
    else {
      FUN_0c80e12c(param_4,param_2);
    }
    FUN_0c80e264(param_2);
    func_0x0c5964a8(param_2,0xc80e0f5);
    (*(code *)0x2c6c0d)(param_2,0xc80e0f5,7,param_3);
    return;
  }
  return;
}


