// FUN_0c14b590 @ 0xc14b590  (thumb)

int FUN_0c14b590(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c171ba8(uRam20101458,param_2,0,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = FUN_0c171ddc();
    *(undefined4 *)(iVar2 + 0xc) = param_3;
    if (*(char *)(iVar2 + 8) == '\x01') {
      uVar3 = FUN_0c17a290(*(undefined4 *)(iVar2 + 4));
      *(undefined4 *)(iVar2 + 4) = uVar3;
    }
    *(undefined4 *)(iVar2 + 0x10) = param_1;
    *(undefined4 *)(iVar2 + 0x14) = param_4;
  }
  return iVar1;
}


