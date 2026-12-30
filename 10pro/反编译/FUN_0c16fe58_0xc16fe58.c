// FUN_0c16fe58 @ 0xc16fe58  (thumb)

void FUN_0c16fe58(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  code *pcVar4;
  uint uVar5;
  
  uVar2 = 0;
  piVar3 = (int *)0x2ccdac18;
  do {
    if (-1 < *(char *)((int)piVar3 + 10)) {
      if ((int)((*(uint *)(((*(byte *)((int)piVar3 + 10) >> 5) + 0x80) * 4 + -0x1fff1f00) >>
                (*(byte *)((int)piVar3 + 10) & 0x1f)) << 0x1f) < 0) {
        uVar5 = *(uint *)(*piVar3 + 0x34);
        pcVar4 = *(code **)(uVar2 * 4 + 0x200fe68c);
        uVar1 = FUN_0c16fdc8(uVar2 & 0xff);
        if (pcVar4 != (code *)0x0) {
          func_0x0c4c83c0(0x44,0x2cccf866,0x2ccdab9d,uVar2,uVar5,uVar1,param_3);
          (*pcVar4)(uVar2 & 0xff,uVar5 & 0xffff,uVar1);
        }
      }
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 3;
  } while (uVar2 != 8);
  return;
}


