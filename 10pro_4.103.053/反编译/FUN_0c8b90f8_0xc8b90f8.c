// FUN_0c8b90f8 @ 0xc8b90f8  (thumb)

void FUN_0c8b90f8(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc8e6c,0x2cc66bd0,0x2cdfc888);
  }
  else {
    piVar3 = (int *)(param_1 + 0x24);
    do {
      for (piVar2 = (int *)*piVar3; piVar3 != piVar2; piVar2 = (int *)*piVar2) {
        uVar1 = *(ushort *)(piVar2 + 6);
        switch(uVar1 >> 0xc) {
        case 1:
          FUN_0c8baf58(uVar1,piVar2);
          break;
        case 2:
          FUN_0c8bc9a0(uVar1,piVar2);
          break;
        case 3:
          FUN_0c8bfce4(uVar1,piVar2);
          break;
        case 4:
          FUN_0c8be394(uVar1,piVar2);
        }
      }
      piVar3 = piVar3 + 2;
    } while (piVar3 != (int *)(param_1 + 0x9c));
  }
  return;
}


