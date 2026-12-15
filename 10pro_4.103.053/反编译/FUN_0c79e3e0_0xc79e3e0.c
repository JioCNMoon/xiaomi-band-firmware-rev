// FUN_0c79e3e0 @ 0xc79e3e0  (thumb)

short FUN_0c79e3e0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  short sVar4;
  int *piVar5;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde3178);
  }
  else {
    piVar5 = param_1 + 2;
    iVar2 = *param_1;
    iVar1 = iVar2 << 3;
    if (iVar2 * 0x12 != 0) {
      sVar4 = 0;
      piVar3 = piVar5;
      if (param_2 == 0xb) {
        do {
          iVar1 = FUN_0c7984a8(3,*piVar3);
          piVar3 = (int *)((int)piVar3 + 0x12);
          if (iVar1 != 0) {
            sVar4 = sVar4 + 1;
          }
        } while (piVar3 != (int *)((int)piVar5 + *param_1 * 0x12));
        return sVar4;
      }
      if (param_2 == 0x1c) {
        do {
          iVar1 = FUN_0c7984a8(6,*piVar3);
          piVar3 = (int *)((int)piVar3 + 0x12);
          if (iVar1 != 0) {
            sVar4 = sVar4 + 1;
          }
        } while (piVar3 != (int *)((int)piVar5 + *param_1 * 0x12));
        return sVar4;
      }
      if (param_2 == 0x4c) {
        do {
          iVar1 = FUN_0c7984a8(1,*piVar3);
          piVar3 = (int *)((int)piVar3 + 0x12);
          if (iVar1 != 0) {
            sVar4 = sVar4 + 1;
          }
        } while (piVar3 != (int *)((int)piVar5 + *param_1 * 0x12));
        return sVar4;
      }
      do {
        while (param_2 != 0x4f) {
          if (param_2 == 0x50) {
            iVar1 = FUN_0c7984a8(5);
            goto LAB_0c79e4b8;
          }
          if (param_2 == 0x4d) {
            iVar1 = FUN_0c7984a8(2);
            goto LAB_0c79e4b8;
          }
          if (param_2 == *piVar3) {
            sVar4 = sVar4 + 1;
          }
LAB_0c79e42a:
          piVar3 = (int *)((int)piVar3 + 0x12);
          if (piVar3 == (int *)((int)piVar5 + (iVar1 + iVar2) * 2)) {
            return sVar4;
          }
        }
        iVar1 = FUN_0c7984a8(4);
LAB_0c79e4b8:
        iVar2 = *param_1;
        if (iVar1 != 0) {
          sVar4 = sVar4 + 1;
          iVar1 = iVar2 << 3;
          goto LAB_0c79e42a;
        }
        iVar1 = iVar2 * 8;
        piVar3 = (int *)((int)piVar3 + 0x12);
        if (piVar3 == (int *)((int)piVar5 + iVar2 * 0x12)) {
          return sVar4;
        }
      } while( true );
    }
  }
  return 0;
}


