// FUN_0c3dd1dc @ 0xc3dd1dc  (thumb)

void FUN_0c3dd1dc(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c3dd000();
  if (iVar1 != 0) {
    piVar2 = piRam200d165c;
    if (param_1 == 0) {
      FUN_0c06b0e8(3,0x2c75546d,0x2c6eb22e,0x2c758f63);
    }
    else {
      for (; piVar2 != (int *)0x0; piVar2 = *(int **)((int)piVar2 + iRam200d1658 + 4)) {
        if ((((param_1 == *piVar2) && (piVar2[1] != 0)) &&
            (iVar1 = FUN_0c3dd000(param_1), iVar1 != 0)) &&
           ((int)((uint)*(byte *)(piVar2 + 3) << 0x1f) < 0)) {
          (**(code **)(piVar2[1] + 0x18))(piVar2[1],param_1,piVar2[2]);
          return;
        }
      }
      FUN_0c06b0e8(4,0x2c755493,0x2c6eb22e,0x2c758f63,param_1);
    }
  }
  return;
}


