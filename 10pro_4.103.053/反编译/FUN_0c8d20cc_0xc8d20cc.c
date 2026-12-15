// FUN_0c8d20cc @ 0xc8d20cc  (thumb)

void FUN_0c8d20cc(int *param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_b4;
  undefined4 auStack_b0 [3];
  int iStack_a4;
  int iStack_a0;
  undefined1 auStack_9b [131];
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar4 = *param_1;
  if (iVar4 != 0) {
    if (((param_2 != (char *)0x0) && (*param_2 != '\0')) && (iVar2 = FUN_0c8cbebc(), -1 < iVar2)) {
      iStack_b4 = 0;
      auStack_b0[0] = 0;
      iVar3 = FUN_0ca28b64(iVar2,&iStack_b4,4,0,0,0);
      if (((iVar3 == 4) && (iStack_b4 == 0x1234a55a)) &&
         (iVar3 = FUN_0ca28b64(iVar2,auStack_b0,4,0x1234a55a,4), uVar1 = auStack_b0[0], iVar3 == 4))
      {
        func_0x0c596e18(auStack_b0,0,0x98);
        FUN_0ca4ecfc(auStack_9b,param_2,0x80);
        iVar4 = FUN_0c8cc08c(iVar4,iVar2,&iStack_a4,&iStack_a0);
        if ((iVar4 == 0) || (iStack_a0 == 0)) {
          if (iStack_a4 == 0) {
            return;
          }
        }
        else {
          FUN_0c8cc198(auStack_b0,uVar1);
        }
        func_0x0c596b38(iStack_a4);
      }
    }
    return;
  }
  return;
}


