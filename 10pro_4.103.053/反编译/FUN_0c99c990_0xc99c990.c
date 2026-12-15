// FUN_0c99c990 @ 0xc99c990  (thumb)

int * FUN_0c99c990(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_1 == 0) {
    FUN_0c99d03c(0xfff6,0x2ccf36d4);
    return (int *)0x0;
  }
  FUN_0c99d024();
  if (cRam2011e5dc == '\0') {
LAB_0c99cab0:
    FUN_0c99d03c(0xfff7,0x2ccf36ec);
  }
  else {
    iVar2 = bRam2011e5d8 + 2;
    iVar4 = iVar2 * 0x10;
    if (*(ushort *)(iVar2 * 0x10 + 0x2011e540) < param_1) {
      piVar5 = (int *)0x0;
LAB_0c99c9be:
      if (cRam2011e5dc == '\x01') goto LAB_0c99cab0;
      iVar2 = bRam2011e5d9 + 2;
      iVar4 = iVar2 * 0x10;
      if ((*(ushort *)(iVar2 * 0x10 + 0x2011e540) < param_1) ||
         (piVar5 = (int *)((uint)bRam2011e5d9 * 0x10 + 0x2011e558),
         *(ushort *)(iVar4 + 0x2011e542) <= *(ushort *)(iVar4 + 0x2011e544))) {
        if (cRam2011e5dc == '\x02') goto LAB_0c99cab0;
        iVar2 = bRam2011e5da + 2;
        iVar4 = iVar2 * 0x10;
        if ((*(ushort *)(iVar2 * 0x10 + 0x2011e540) < param_1) ||
           (piVar5 = (int *)((uint)bRam2011e5da * 0x10 + 0x2011e558),
           *(ushort *)(iVar4 + 0x2011e542) <= *(ushort *)(iVar4 + 0x2011e544))) {
          if (cRam2011e5dc == '\x03') goto LAB_0c99cab0;
          iVar2 = bRam2011e5db + 2;
          iVar4 = iVar2 * 0x10;
          if ((*(ushort *)(iVar2 * 0x10 + 0x2011e540) < param_1) ||
             (piVar5 = (int *)((uint)bRam2011e5db * 0x10 + 0x2011e558),
             *(ushort *)(iVar4 + 0x2011e542) <= *(ushort *)(iVar4 + 0x2011e544))) {
            if (cRam2011e5dc == '\x04') goto LAB_0c99cab0;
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
      piVar5 = (int *)((uint)bRam2011e5d8 * 0x10 + 0x2011e558);
      if (*(ushort *)(iVar4 + 0x2011e542) <= *(ushort *)(iVar4 + 0x2011e544)) goto LAB_0c99c9be;
      uVar1 = 0;
    }
    piVar6 = (int *)*piVar5;
    if ((piVar6 != (int *)0x0) ||
       ((iVar4 = FUN_0c99c67c(uVar1), iVar4 == 1 && (piVar6 = (int *)*piVar5, piVar6 != (int *)0x0))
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
      FUN_0c99d00c();
      *piVar6 = 0;
      *(undefined2 *)((int)piVar6 + 5) = 1;
      return piVar6 + 2;
    }
  }
  FUN_0c99d00c();
  return (int *)0x0;
}


