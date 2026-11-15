// FUN_0c13d468 @ 0xc13d468  (FUN_0c3a2658)

int FUN_0c13d468(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iStack_20;
  undefined4 auStack_1c [2];
  
  iVar1 = func_0x0c10ace8(param_1,auStack_1c,&iStack_20);
  if (iVar1 != 0) {
    if (-1 < iVar1) {
      return iVar1;
    }
    iVar1 = -iVar1;
    goto LAB_0c13d4c4;
  }
  if (iStack_20 == 0) {
    func_0x0c124180(0x2cb2b0dc,0x4b,0);
LAB_0c13d4da:
    func_0x0c124180(0x2cb2b0dc,0x57);
  }
  else if (*(int *)(iStack_20 + 4) != 0) {
    if (*(int *)(iStack_20 + 8) != 0) {
      pcVar3 = *(code **)(*(int *)(iStack_20 + 8) + 0x18);
      if (pcVar3 == (code *)0x0) {
        func_0x0c0f979c(auStack_1c[0]);
        iVar1 = 0x5f;
      }
      else {
        iVar1 = (*pcVar3)(iStack_20,param_2);
        if (-1 < iVar1) {
          *(byte *)(*(int *)(iStack_20 + 4) + 0x24) =
               *(byte *)(*(int *)(iStack_20 + 4) + 0x24) | 0x10;
          func_0x0c0f979c(auStack_1c[0]);
          return iVar1;
        }
        func_0x0c0f979c(auStack_1c[0]);
        iVar1 = -iVar1;
      }
      goto LAB_0c13d4c4;
    }
    goto LAB_0c13d4da;
  }
  func_0x0c0f979c(auStack_1c[0]);
  iVar1 = 0x16;
LAB_0c13d4c4:
  piVar2 = (int *)func_0x0c1245bc();
  *piVar2 = iVar1;
  return -1;
}


