// FUN_0c7e53e0 @ 0xc7e53e0  (thumb)

/* WARNING: Possible PIC construction at 0x0c7e543a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7e543e) */

void FUN_0c7e53e0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c5976f0();
  iVar2 = func_0x0c597210(iVar1,0);
  iVar3 = func_0x0c597408(param_1);
  if (((iVar3 != 0) && (iVar2 != 0)) && (iVar3 = func_0x0c596e28(iVar2,0x2cd87834), iVar3 != 0)) {
    if (*(char *)(iRam201122c8 + 0x1e) == '\0') {
      uVar4 = FUN_0ca41974(0x2cca4610);
      *(undefined4 *)(iVar1 + 0x18) = uVar4;
      uVar4 = FUN_0ca41974(0x2cca4610);
      func_0x0c595c20(iVar2,uVar4);
      (**(code **)(*(int *)(iRam201122c8 + 0x24) + 100))(*(int *)(iRam201122c8 + 0x24),0);
    }
    else {
      uVar4 = FUN_0ca41974(0x2cca4624);
      *(undefined4 *)(iVar1 + 0x18) = uVar4;
      uVar4 = FUN_0ca41974(0x2cca4624);
      func_0x0c595c20(iVar2,uVar4);
      (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0x68))();
    }
    (*(code *)0x1c02cdb5)(iVar1);
    return;
  }
  return;
}


