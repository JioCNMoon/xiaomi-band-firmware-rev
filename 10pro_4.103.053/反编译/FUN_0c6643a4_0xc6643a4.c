// FUN_0c6643a4 @ 0xc6643a4  (thumb)

void FUN_0c6643a4(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  FUN_0ca4ef40(6,0,0x2cc59a0c,0x2cc59350,0x2cdcbd14);
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59a30,0x2cc59350,0x2cdcbd14);
  }
  else {
    piVar2 = *(int **)(param_1 + 0x48);
    if (piVar2 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc59a48,0x2cc59350,0x2cdcbd14);
    }
    else {
      if (*piVar2 != 0) {
        *(undefined1 *)((int)piVar2 + 0xe) = 0;
        FUN_0c661320();
        *piVar2 = 0;
        piVar2[2] = 0;
      }
      iVar1 = FUN_0c661228();
      *piVar2 = iVar1;
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc59a60,0x2cc59350,0x2cdcbd14);
      }
      else {
        iVar1 = (**(code **)(iVar1 + 0x50))(iVar1,&UNK_0c664465,param_2,piVar2);
        piVar2[2] = iVar1;
        if (iVar1 == 0) {
          FUN_0ca4ef40(3,0,0x2cc59a78,0x2cc59350,0x2cdcbd14);
          *(undefined1 *)((int)piVar2 + 0xe) = 0;
          FUN_0c661320(*piVar2);
          *piVar2 = 0;
        }
        else {
          *(undefined1 *)((int)piVar2 + 0xe) = 1;
        }
      }
    }
  }
  return;
}


