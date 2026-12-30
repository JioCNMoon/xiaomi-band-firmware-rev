// FUN_0c4f97e0 @ 0xc4f97e0  (thumb)

void FUN_0c4f97e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_6c [72];
  
  iVar1 = FUN_0c4f7a20(param_1,0xe);
  iVar2 = FUN_0c4f7a20(param_1,0xf);
  puVar3 = (undefined4 *)FUN_0c4f7d50(param_1);
  if (puVar3 != (undefined4 *)0x0) {
    if (((iVar1 == 0) || (iVar2 == 0)) || (iVar1 = FUN_0c4f7af4(puVar3,*puVar3,9), iVar1 == 0)) {
      func_0x0c4c8980(auStack_6c,0,0x40);
      FUN_0c4f9714(param_1,puVar3,auStack_6c,0x40);
      uVar4 = FUN_0c125c38(0x2cbbe604);
      FUN_0c12a8bc(param_2,param_3,0x2cbbea6c,uVar4,auStack_6c);
    }
    else {
      func_0x0c4c8980(auStack_6c,0,0x40);
      FUN_0c4f9714(param_1,puVar3,auStack_6c,0x40);
      FUN_0c12a8bc(param_2,param_3,0x2cbbea6c,iVar1,auStack_6c);
    }
    FUN_0c130d20(4,0x2cbbea74,0x2cb7aa24,0x2cd2b920,param_2);
  }
  return;
}


