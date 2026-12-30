// FUN_0c5a4830 @ 0xc5a4830  (thumb)

void FUN_0c5a4830(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (iRam2011f930 == 0) {
    if (iRam2011f92c == 0) {
      if (piRam2011f928 != (int *)0x0) {
        iVar3 = *(int *)(*piRam2011f928 + 0x18);
        send_hr_broadcast_close_event(iVar3);
        if (iVar3 == 5) {
          FUN_0c40a950(*piRam2011f928,uRam2011f920);
          iVar3 = 1;
        }
        else {
          FUN_0c40a950(*piRam2011f928,uRam2011f920);
          iVar3 = 3;
        }
        iVar4 = 0;
        puVar5 = (undefined4 *)0x2011f90c;
        do {
          iVar1 = iVar4 + 1;
          iVar4 = iVar4 + 1;
          func_0x0c4c9490(piRam2011f928[iVar1],*puVar5);
          puVar5 = puVar5 + 1;
        } while (iVar4 != iVar3);
        func_0x0c4c9188(piRam2011f928[1],2,0,0xc);
        if (iVar4 != 1) {
          func_0x0c4c8ef0(piRam2011f928[2],piRam2011f928[1],0xe,0,0x14);
          func_0x0c4c8ef0(piRam2011f928[3],piRam2011f928[2],0xe,0,0x14);
        }
      }
    }
    else {
      if (iRam2011f924 != 0) {
        send_hr_broadcast_close_event(6);
        func_0x0c4c8a30(iRam2011f924);
        if (iRam2011f930 != 0) {
          func_0x0c4c8980(iRam2011f930,0,0x30);
        }
        if (iRam2011f92c != 0) {
          func_0x0c4c8980(iRam2011f92c,0,0x2c);
        }
        piVar2 = piRam2011f928;
        if (piRam2011f928 != (int *)0x0) {
          *piRam2011f928 = 0;
          piVar2[1] = 0;
          piVar2[2] = 0;
          piVar2[3] = 0;
        }
        FUN_0c5a3d54(iRam2011f924);
        return;
      }
      FUN_0c130d20(3,0x2cbe60ac,0x2cb8d474,0x2cd3de04);
    }
  }
  else if (iRam2011f924 == 0) {
    FUN_0c130d20(3,0x2cbe60ac,0x2cb8d474,0x2cd3de20);
  }
  else {
    func_0x0c4c8a30();
    if (iRam2011f930 != 0) {
      func_0x0c4c8980(iRam2011f930,0,0x30);
    }
    if (iRam2011f92c != 0) {
      func_0x0c4c8980(iRam2011f92c,0,0x2c);
    }
    piVar2 = piRam2011f928;
    if (piRam2011f928 != (int *)0x0) {
      *piRam2011f928 = 0;
      piVar2[1] = 0;
      piVar2[2] = 0;
      piVar2[3] = 0;
    }
    FUN_0c5a3f4c(iRam2011f924);
  }
  return;
}


