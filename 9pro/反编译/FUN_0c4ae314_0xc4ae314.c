// FUN_0c4ae314 @ 0xc4ae314  (thumb)

void FUN_0c4ae314(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  piVar2 = (int *)0x2c7acda0;
  do {
    if (-1 < *(char *)((int)piVar2 + 10)) {
      if ((int)((*(uint *)((((uint)(int)*(char *)((int)piVar2 + 10) >> 5) + 0x80) * 4 + -0x1fff1f00)
                >> (*(byte *)((int)piVar2 + 10) & 0x1f)) << 0x1f) < 0) {
        uVar4 = *(uint *)(*piVar2 + 0x34);
        pcVar3 = *(code **)(uVar5 * 4 + 0x200eaa78);
        uVar1 = FUN_0c4ae284(uVar5 & 0xff);
        if (pcVar3 != (code *)0x0) {
          func_0x0c434630(0x44,0x2c7ac9b8,0x2c7acd51,uVar5,uVar4,uVar1,param_3);
          (*pcVar3)(uVar5 & 0xff,uVar4 & 0xffff,uVar1);
        }
      }
    }
    uVar5 = uVar5 + 1;
    piVar2 = piVar2 + 3;
  } while (uVar5 != 8);
  return;
}


