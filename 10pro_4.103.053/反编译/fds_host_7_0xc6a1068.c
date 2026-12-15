// fds_host_7 @ 0xc6a1068  (thumb)

void fds_host_7(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = piRam20108b64;
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc65b34,0x2cc65e90,0x2cdcf594);
    return;
  }
  if (piRam20108b64 == (int *)0x0) {
    return;
  }
  piRam20108b64[10] = param_1;
  *(undefined1 *)(piVar3 + 7) = 0;
  func_0x0c5972e8();
  func_0x0c595e00(*piRam20108b64,0,0x20);
  piVar3 = piRam20108b64;
  iVar1 = *piRam20108b64;
  piRam20108b64[0xb] = 0;
  piVar3[0xc] = 0;
  FUN_0c6a0af8(param_1,iVar1);
  iVar1 = *piRam20108b64;
  if (*(int *)(iVar1 + 8) != 0) {
    if (*(char *)((int)piRam20108b64 + 0x1d) == '\0') {
      FUN_0c6a0ebc();
      piVar3 = piRam20108b64;
      iVar1 = *piRam20108b64;
      *(undefined1 *)(piRam20108b64 + 7) = 1;
      iVar2 = *(int *)(iVar1 + 8);
      goto joined_r0x0c6a10bc;
    }
    FUN_0c6a0d78();
    iVar1 = *piRam20108b64;
  }
  piVar3 = piRam20108b64;
  *(undefined1 *)(piRam20108b64 + 7) = 1;
  iVar2 = *(int *)(iVar1 + 8);
joined_r0x0c6a10bc:
  if (iVar2 != 0) {
    (**(code **)(piVar3[6] + 0x48))(piVar3[6],&UNK_0c6a13c9,iVar2,0);
    (**(code **)(piRam20108b64[6] + 0xa8))
              (piRam20108b64[6],&UNK_0c6a1771,*(undefined4 *)(*piRam20108b64 + 8),0);
    iVar1 = *piRam20108b64;
    piVar3 = piRam20108b64;
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6a10f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(piVar3[6] + 0x44))(piVar3[6],0xc6a090d,*(int *)(iVar1 + 0xc),0);
  return;
}


