// track_host_7 @ 0xc6a11a8  (thumb)

void track_host_7(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc65b8c,0x2cc65e90,0x2cdcf534);
  }
  else {
    if ((piRam20108b64 == (int *)0x0) &&
       (piRam20108b64 = (int *)func_0x0c596910(0x34), piRam20108b64 == (int *)0x0)) {
      FUN_0ca4ef40(3,0,0x2cc65bbc,0x2cc65e90,0x2cdcf534);
      return;
    }
    piVar1 = piRam20108b64;
    iVar2 = func_0x0c596910(0x20);
    piVar3 = piRam20108b64;
    *piVar1 = iVar2;
    if (*piVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc65bf0,0x2cc65e90,0x2cdcf534);
      if (piRam20108b64 != (int *)0x0) {
        func_0x0c596b38();
      }
      piRam20108b64 = (int *)0x0;
      return;
    }
    func_0x0c595e00(*piVar3,0,0x20);
    piVar1 = piRam20108b64;
    iVar2 = FUN_0c6a4098();
    piVar3 = piRam20108b64;
    piVar1[6] = iVar2;
    if (piVar3[6] != 0) {
      piVar3[10] = param_1;
      FUN_0c6a0af8(param_1,*piVar3);
      *(undefined1 *)((int)piRam20108b64 + 0x1d) = 0;
      FUN_0ca4ef40(6,0,0x2cc65c2c,0x2cc65e90,0x2cdcf534,0);
      if (*(int *)(*piRam20108b64 + 8) != 0) {
        if (*(char *)((int)piRam20108b64 + 0x1d) == '\0') {
          FUN_0c6a0ebc();
        }
        else {
          FUN_0c6a0d78();
        }
      }
      piVar1 = piRam20108b64;
      *(undefined1 *)(piRam20108b64 + 7) = 1;
      iVar2 = FUN_0c8f7330(0x50004,0xc6a113d,0);
      piVar3 = piRam20108b64;
      piVar1[8] = iVar2;
      iVar2 = *piVar3;
      if (*(int *)(iVar2 + 8) != 0) {
        (**(code **)(piVar3[6] + 0x48))(piVar3[6],&UNK_0c6a13c9,*(int *)(iVar2 + 8),0);
        (**(code **)(piRam20108b64[6] + 0xa8))
                  (piRam20108b64[6],&UNK_0c6a1771,*(undefined4 *)(*piRam20108b64 + 8),0);
        iVar2 = *piRam20108b64;
        piVar3 = piRam20108b64;
      }
      if (*(int *)(iVar2 + 0xc) != 0) {
        (**(code **)(piVar3[6] + 0x44))(piVar3[6],0xc6a090d,*(int *)(iVar2 + 0xc),0);
      }
      FUN_0ca4ef40(6,0,0x2cc65c48,0x2cc65e90,0x2cdcf534);
    }
  }
  return;
}


