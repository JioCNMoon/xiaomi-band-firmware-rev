// FUN_0c361350 @ 0xc361350  (thumb)

void FUN_0c361350(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_0c35e5e0(3,0x2c70d07c,0x2c70d064,0xa9,0x2c70d064);
  if ((*(int *)(param_1 + 0xf8) != 0) &&
     (piVar2 = *(int **)(*(int *)(param_1 + 0xf8) + 0x2ec), piVar2 != (int *)0x0)) {
    if ((char)piVar2[0x6f] == '\0') {
      *(undefined1 *)(piVar2 + 0x6f) = 1;
      iVar1 = iRam200d280c;
      if (iRam200d280c == 0) {
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70d064,0xb8,0x2c70d10d,0x2c70d0d7,0x2c5e8ede,0x2c70ada5);
        piVar2 = (int *)FUN_0c064b8a(0x2c70cf71,0xb8,0);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x18) = 0xffffffff;
      FUN_0c372554(iVar1,5,piVar2);
    }
    else {
      uVar3 = (**(code **)(*piVar2 + 0x34))();
      FUN_0c35e5e0(2,0x2c70d0ac,0x2c70d064,0xb1,0x2c70d064,uVar3);
    }
  }
  return;
}


