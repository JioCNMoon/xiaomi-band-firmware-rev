// fds_host @ 0xc6a1069  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fds_host(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  piVar1 = _DAT_0c6a1120;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6a1138,_DAT_0c6a1134,_DAT_0c6a1130);
    return;
  }
  iVar3 = *_DAT_0c6a1120;
  if (iVar3 == 0) {
    return;
  }
  *(int *)(iVar3 + 0x28) = param_1;
  *(undefined1 *)(iVar3 + 0x1c) = 0;
  func_0x0c5972e8();
  func_0x0c595e00(*(undefined4 *)*piVar1,0,0x20);
  puVar4 = (undefined4 *)*piVar1;
  puVar4[0xb] = 0;
  puVar4[0xc] = 0;
  func_0x0c6a0af8(param_1,*puVar4);
  piVar5 = (int *)*piVar1;
  iVar3 = *piVar5;
  if (*(int *)(iVar3 + 8) != 0) {
    if (*(char *)((int)piVar5 + 0x1d) == '\0') {
      func_0x0c6a0ebc();
      piVar5 = (int *)*piVar1;
      iVar3 = *piVar5;
      *(undefined1 *)(piVar5 + 7) = 1;
      iVar2 = *(int *)(iVar3 + 8);
      goto joined_r0x0c6a10bc;
    }
    func_0x0c6a0d78();
    piVar5 = (int *)*piVar1;
    iVar3 = *piVar5;
  }
  *(undefined1 *)(piVar5 + 7) = 1;
  iVar2 = *(int *)(iVar3 + 8);
joined_r0x0c6a10bc:
  if (iVar2 != 0) {
    (**(code **)(piVar5[6] + 0x48))(piVar5[6],_DAT_0c6a1124,iVar2,0);
    iVar3 = ((int *)*piVar1)[6];
    (**(code **)(iVar3 + 0xa8))(iVar3,_DAT_0c6a1128,*(undefined4 *)(*(int *)*piVar1 + 8),0);
    piVar5 = (int *)*piVar1;
    iVar3 = *piVar5;
  }
  if (*(int *)(iVar3 + 0xc) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6a10f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(piVar5[6] + 0x44))(piVar5[6],_DAT_0c6a112c,*(int *)(iVar3 + 0xc),0);
  return;
}


