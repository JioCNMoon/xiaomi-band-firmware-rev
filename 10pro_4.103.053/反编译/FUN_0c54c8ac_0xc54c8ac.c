// FUN_0c54c8ac @ 0xc54c8ac  (thumb)

int FUN_0c54c8ac(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcStack_11c;
  char acStack_118 [256];
  
  if (param_2 == (undefined4 *)0x0) {
    return -0x16;
  }
  iVar1 = FUN_0ca3ffd0();
  if (iVar1 == 0) {
    iVar1 = FUN_0c54d850(param_1,acStack_118,0xff);
    if (iVar1 == 0) {
      return -0x3d;
    }
    if (iVar1 < 1) {
      return iVar1;
    }
    acStack_118[iVar1] = '\0';
    iVar1 = func_0x0c5975d8(acStack_118);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  else {
    uVar2 = func_0x0c5975d8();
    if (0xfe < uVar2) {
      return -7;
    }
    func_0x0c595e30(acStack_118,iVar1,uVar2 + 1);
  }
  puVar3 = (undefined4 *)FUN_0ca40254();
  *puVar3 = 0;
  uVar4 = FUN_0ca48520(acStack_118,&pcStack_11c);
  piVar5 = (int *)FUN_0ca40254();
  if (((*piVar5 == 0) && (*pcStack_11c == '\0')) && (pcStack_11c != acStack_118)) {
    *param_2 = uVar4;
    return 0;
  }
  return -0x3d;
}


