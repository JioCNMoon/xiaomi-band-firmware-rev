// FUN_0c5a48d8 @ 0xc5a48d8  (thumb)

void FUN_0c5a48d8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (piRam2011f928 != (int *)0x0) {
    iVar2 = *(int *)(*piRam2011f928 + 0x18);
    send_hr_broadcast_close_event(iVar2);
    if (iVar2 == 5) {
      FUN_0c40a950(*piRam2011f928,uRam2011f920);
      iVar2 = 1;
    }
    else {
      FUN_0c40a950(*piRam2011f928,uRam2011f920);
      iVar2 = 3;
    }
    iVar3 = 0;
    puVar4 = (undefined4 *)0x2011f90c;
    do {
      iVar1 = iVar3 + 1;
      iVar3 = iVar3 + 1;
      func_0x0c4c9490(piRam2011f928[iVar1],*puVar4);
      puVar4 = puVar4 + 1;
    } while (iVar3 != iVar2);
    func_0x0c4c9188(piRam2011f928[1],2,0,0xc);
    if (iVar3 != 1) {
      func_0x0c4c8ef0(piRam2011f928[2],piRam2011f928[1],0xe,0);
      func_0x0c4c8ef0(piRam2011f928[3],piRam2011f928[2],0xe,0);
    }
  }
  return;
}


