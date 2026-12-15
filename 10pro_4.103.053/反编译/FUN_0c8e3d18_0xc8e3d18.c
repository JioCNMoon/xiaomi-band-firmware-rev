// FUN_0c8e3d18 @ 0xc8e3d18  (thumb)

undefined4 FUN_0c8e3d18(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_0c8e076c();
  iVar2 = FUN_0c19d6c0(param_1,2);
  if (iVar2 == 1) {
    uVar3 = FUN_0c19dce0(param_1,2);
  }
  else {
    iVar2 = FUN_0c19d7c8();
    if (iVar2 != 0) {
      uVar3 = FUN_0c19dc40(param_1,2,0);
      iVar2 = func_0x0c597210(uVar1,uVar3);
      goto joined_r0x0c8e3d92;
    }
    uVar5 = FUN_0c19dba8(param_1,2,0);
    uVar3 = FUN_0ca9d96c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  }
  iVar2 = func_0x0c597210(uVar1,uVar3);
joined_r0x0c8e3d92:
  if (iVar2 == 0) {
    FUN_0c19e0bc(param_1);
    return 1;
  }
  FUN_0c19e294(param_1,iVar2);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar4 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar4 == 0) {
    iVar2 = FUN_0c8e3600(param_1,iVar2);
    *(undefined1 *)(iVar2 + 4) = 0;
    return 1;
  }
  return 1;
}


