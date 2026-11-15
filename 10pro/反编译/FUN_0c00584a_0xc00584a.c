// FUN_0c00584a @ 0xc00584a  (FUN_0c3a2658)

void FUN_0c00584a(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  func_0x0c004d48();
  iVar1 = func_0x0c004750(param_1);
  if (iVar1 == 0) {
    app_watchface_resume(param_1,1);
  }
  image_coord_x(param_1,0xb9,0);
  if (iVar1 == 0) {
    uVar3 = func_0x0c004250(param_1,0);
    iVar1 = *(int *)((int)uVar3 * 4 + 0x2009d8f0);
    uVar2 = *(uint *)(iVar1 + 0x204);
    if ((int)((ulonglong)uVar3 >> 0x20) == 0) {
      uVar2 = uVar2 & 0xfff7ffff;
    }
    else {
      uVar2 = uVar2 | 0x80000;
    }
    *(uint *)(iVar1 + 0x204) = uVar2;
    return;
  }
  return;
}


