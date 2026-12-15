// track_host_6 @ 0xc6a113c  (thumb)

void track_host_6(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if ((((piRam20108b64 == (int *)0x0) || ((char)piRam20108b64[7] == '\0')) || (*piRam20108b64 == 0))
     || (((piRam20108b64[6] == 0 || (piRam20108b64[9] == 0)) ||
         ((iVar2 = func_0x0c595db0(), iVar2 == 0 ||
          (cVar1 = *(char *)(iVar2 + 0x17), *(char *)((int)piRam20108b64 + 0x1d) == cVar1)))))) {
    return;
  }
  *(char *)((int)piRam20108b64 + 0x1d) = cVar1;
  FUN_0ca4ef40(6,0,0x2cc65b64,0x2cc65e90,0x2cdcf51c,cVar1);
  piVar4 = piRam20108b64;
  iVar2 = piRam20108b64[10];
  if (iVar2 == 0) {
    return;
  }
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc65b34,0x2cc65e90,0x2cdcf594);
    return;
  }
  if (piRam20108b64 == (int *)0x0) {
    return;
  }
  piRam20108b64[10] = iVar2;
  *(undefined1 *)(piVar4 + 7) = 0;
  func_0x0c5972e8(iVar2,0);
  func_0x0c595e00(*piRam20108b64,0,0x20);
  piVar4 = piRam20108b64;
  iVar3 = *piRam20108b64;
  piRam20108b64[0xb] = 0;
  piVar4[0xc] = 0;
  FUN_0c6a0af8(iVar2,iVar3);
  iVar2 = *piRam20108b64;
  if (*(int *)(iVar2 + 8) != 0) {
    if (*(char *)((int)piRam20108b64 + 0x1d) == '\0') {
      FUN_0c6a0ebc();
      piVar4 = piRam20108b64;
      iVar2 = *piRam20108b64;
      *(undefined1 *)(piRam20108b64 + 7) = 1;
      iVar3 = *(int *)(iVar2 + 8);
      goto joined_r0x0c6a10bc;
    }
    FUN_0c6a0d78();
    iVar2 = *piRam20108b64;
  }
  piVar4 = piRam20108b64;
  *(undefined1 *)(piRam20108b64 + 7) = 1;
  iVar3 = *(int *)(iVar2 + 8);
joined_r0x0c6a10bc:
  if (iVar3 != 0) {
    (**(code **)(piVar4[6] + 0x48))(piVar4[6],&UNK_0c6a13c9,iVar3,0);
    (**(code **)(piRam20108b64[6] + 0xa8))
              (piRam20108b64[6],&UNK_0c6a1771,*(undefined4 *)(*piRam20108b64 + 8),0);
    iVar2 = *piRam20108b64;
    piVar4 = piRam20108b64;
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6a10f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(piVar4[6] + 0x44))(piVar4[6],0xc6a090d,*(int *)(iVar2 + 0xc),0);
  return;
}


