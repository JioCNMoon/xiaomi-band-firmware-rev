// FUN_0c8b8f60 @ 0xc8b8f60  (thumb)

void FUN_0c8b8f60(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x18) = 0;
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0c280a18();
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0c8f7404();
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0c8ee588();
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0c8f7404();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    piVar3 = (int *)(param_1 + 0x24);
    do {
      for (piVar2 = (int *)*piVar3; piVar2 != piVar3; piVar2 = (int *)*piVar2) {
        uVar1 = *(ushort *)(piVar2 + 6);
        piVar2[8] = 0xff7fffff;
        piVar2[7] = 0;
        piVar2[9] = 0;
        switch(uVar1 >> 0xc) {
        case 1:
        case 3:
        case 5:
          FUN_0c8bda0c(uVar1,piVar2);
          break;
        case 2:
          FUN_0c8bd6d8(uVar1,piVar2);
          break;
        case 4:
          FUN_0c8be688(uVar1,piVar2);
        }
      }
      piVar3 = piVar3 + 2;
    } while (piVar3 != (int *)(param_1 + 0x9c));
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccc8e6c,0x2cc66bd0,0x2cdfc8dc);
  return;
}


