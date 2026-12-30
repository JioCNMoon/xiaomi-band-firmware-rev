// FUN_0c660614 @ 0xc660614  (thumb)

int * FUN_0c660614(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_1 == 0) {
    FUN_0c660c80(0xfff6,0x2cc18ac8);
    return (int *)0x0;
  }
  FUN_0c660c6c();
  if (cRam20127a70 == '\0') {
LAB_0c660734:
    FUN_0c660c80(0xfff7,0x2cc18ae0);
  }
  else {
    iVar2 = bRam20127a6c + 2;
    iVar4 = iVar2 * 0x10;
    if (*(ushort *)(iVar2 * 0x10 + 0x201279d4) < param_1) {
      piVar5 = (int *)0x0;
LAB_0c660642:
      if (cRam20127a70 == '\x01') goto LAB_0c660734;
      iVar2 = bRam20127a6d + 2;
      iVar4 = iVar2 * 0x10;
      if ((*(ushort *)(iVar2 * 0x10 + 0x201279d4) < param_1) ||
         (piVar5 = (int *)((uint)bRam20127a6d * 0x10 + 0x201279ec),
         *(ushort *)(iVar4 + 0x201279d6) <= *(ushort *)(iVar4 + 0x201279d8))) {
        if (cRam20127a70 == '\x02') goto LAB_0c660734;
        iVar2 = bRam20127a6e + 2;
        iVar4 = iVar2 * 0x10;
        if ((*(ushort *)(iVar2 * 0x10 + 0x201279d4) < param_1) ||
           (piVar5 = (int *)((uint)bRam20127a6e * 0x10 + 0x201279ec),
           *(ushort *)(iVar4 + 0x201279d6) <= *(ushort *)(iVar4 + 0x201279d8))) {
          if (cRam20127a70 == '\x03') goto LAB_0c660734;
          iVar2 = bRam20127a6f + 2;
          iVar4 = iVar2 * 0x10;
          if ((*(ushort *)(iVar2 * 0x10 + 0x201279d4) < param_1) ||
             (piVar5 = (int *)((uint)bRam20127a6f * 0x10 + 0x201279ec),
             *(ushort *)(iVar4 + 0x201279d6) <= *(ushort *)(iVar4 + 0x201279d8))) {
            if (cRam20127a70 == '\x04') goto LAB_0c660734;
            uVar1 = 4;
          }
          else {
            uVar1 = 3;
          }
        }
        else {
          uVar1 = 2;
        }
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      piVar5 = (int *)((uint)bRam20127a6c * 0x10 + 0x201279ec);
      if (*(ushort *)(iVar4 + 0x201279d6) <= *(ushort *)(iVar4 + 0x201279d8)) goto LAB_0c660642;
      uVar1 = 0;
    }
    piVar6 = (int *)*piVar5;
    if ((piVar6 != (int *)0x0) ||
       ((iVar4 = FUN_0c660300(uVar1), iVar4 == 1 && (piVar6 = (int *)*piVar5, piVar6 != (int *)0x0))
       )) {
      iVar4 = *piVar6;
      *piVar5 = iVar4;
      if (iVar4 == 0) {
        piVar5[1] = 0;
      }
      uVar3 = (short)piVar5[3] + 1;
      *(ushort *)(piVar5 + 3) = uVar3;
      if (*(ushort *)((int)piVar5 + 0xe) < uVar3) {
        *(ushort *)((int)piVar5 + 0xe) = uVar3;
      }
      FUN_0c660c58();
      *piVar6 = 0;
      *(undefined2 *)((int)piVar6 + 5) = 1;
      return piVar6 + 2;
    }
  }
  FUN_0c660c58();
  return (int *)0x0;
}


