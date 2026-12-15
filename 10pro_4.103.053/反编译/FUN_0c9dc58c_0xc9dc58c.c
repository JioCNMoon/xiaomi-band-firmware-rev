// FUN_0c9dc58c @ 0xc9dc58c  (thumb)

void FUN_0c9dc58c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  code *pcVar4;
  uint uVar5;
  
  uVar2 = 0;
  piVar3 = (int *)0x2ce24470;
  do {
    if (-1 < *(char *)((int)piVar3 + 10)) {
      if ((int)((*(uint *)(((*(byte *)((int)piVar3 + 10) >> 5) + 0x80) * 4 + -0x1fff1f00) >>
                (*(byte *)((int)piVar3 + 10) & 0x1f)) << 0x1f) < 0) {
        uVar5 = *(uint *)(*piVar3 + 0x34);
        pcVar4 = *(code **)(uVar2 * 4 + 0x201275f8);
        uVar1 = FUN_0c9dc4fc(uVar2 & 0xff);
        if (pcVar4 != (code *)0x0) {
          func_0x0cbbadf0(0x44,0x2ce18684,0x2ce243f5,uVar2,uVar5,uVar1,param_3);
          (*pcVar4)(uVar2 & 0xff,uVar5 & 0xffff,uVar1);
        }
      }
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 3;
  } while (uVar2 != 8);
  return;
}


