// FUN_0c99cad4 @ 0xc99cad4  (thumb)

int * FUN_0c99cad4(uint param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar6;
  undefined4 unaff_r7;
  int *piVar7;
  undefined4 in_lr;
  
  if (3 < param_1) {
    return (int *)0x0;
  }
  iVar6 = param_1 + 2;
  FUN_0c99d024();
  if (*(ushort *)(iVar6 * 0x10 + 0x2011e544) < *(ushort *)(iVar6 * 0x10 + 0x2011e542)) {
    piVar7 = *(int **)(param_1 * 0x10 + 0x2011e558);
    if ((piVar7 == (int *)0x0) &&
       ((iVar4 = FUN_0c99c67c(param_1), iVar4 != 1 ||
        (piVar7 = *(int **)(param_1 * 0x10 + 0x2011e558), piVar7 == (int *)0x0)))) {
      FUN_0c99d00c();
      piVar2 = (int *)0x0;
    }
    else {
      iVar4 = *piVar7;
      *(int *)(param_1 * 0x10 + 0x2011e558) = iVar4;
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 * 0x10 + 0x2011e55c) = 0;
      }
      iVar6 = iVar6 * 0x10;
      uVar5 = *(short *)(iVar6 + 0x2011e544) + 1;
      *(ushort *)(iVar6 + 0x2011e544) = uVar5;
      if (*(ushort *)(iVar6 + 0x2011e546) < uVar5) {
        *(ushort *)(iVar6 + 0x2011e546) = uVar5;
      }
      FUN_0c99d00c();
      piVar2 = piVar7 + 2;
      *piVar7 = 0;
      *(undefined2 *)((int)piVar7 + 5) = 1;
    }
    return piVar2;
  }
  FUN_0c99d00c();
  uVar5 = *(ushort *)(iVar6 * 0x10 + 0x2011e540);
  if (uVar5 == 0) {
    FUN_0c99d03c(0xfff6,0x2ccf36d4);
    return (int *)0x0;
  }
  FUN_0c99d024();
  iVar6 = 0x2011e540;
  if (cRam2011e5dc != '\0') {
    iVar3 = bRam2011e5d8 + 2;
    iVar4 = iVar3 * 0x10;
    if (uVar5 <= *(ushort *)(iVar3 * 0x10 + 0x2011e540)) {
      piVar7 = (int *)((uint)bRam2011e5d8 * 0x10 + 0x2011e558);
      if (*(ushort *)(iVar4 + 0x2011e542) <= *(ushort *)(iVar4 + 0x2011e544)) goto LAB_0c99c9be;
      uVar1 = 0;
LAB_0c99ca48:
      piVar2 = (int *)*piVar7;
      if ((piVar2 != (int *)0x0) ||
         ((iVar6 = FUN_0c99c67c(uVar1), iVar6 == 1 &&
          (piVar2 = (int *)*piVar7, piVar2 != (int *)0x0)))) {
        iVar6 = *piVar2;
        *piVar7 = iVar6;
        if (iVar6 == 0) {
          piVar7[1] = 0;
        }
        uVar5 = (short)piVar7[3] + 1;
        *(ushort *)(piVar7 + 3) = uVar5;
        if (*(ushort *)((int)piVar7 + 0xe) < uVar5) {
          *(ushort *)((int)piVar7 + 0xe) = uVar5;
        }
        FUN_0c99d00c();
        *piVar2 = 0;
        *(undefined2 *)((int)piVar2 + 5) = 1;
        return piVar2 + 2;
      }
      goto LAB_0c99caaa;
    }
    piVar7 = (int *)0x0;
LAB_0c99c9be:
    if (cRam2011e5dc != '\x01') {
      iVar3 = bRam2011e5d9 + 2;
      iVar4 = iVar3 * 0x10;
      if ((uVar5 <= *(ushort *)(iVar3 * 0x10 + 0x2011e540)) &&
         (piVar7 = (int *)((uint)bRam2011e5d9 * 0x10 + 0x2011e558),
         *(ushort *)(iVar4 + 0x2011e544) < *(ushort *)(iVar4 + 0x2011e542))) {
        uVar1 = 1;
        goto LAB_0c99ca48;
      }
      if (cRam2011e5dc != '\x02') {
        iVar3 = bRam2011e5da + 2;
        iVar4 = iVar3 * 0x10;
        if ((uVar5 <= *(ushort *)(iVar3 * 0x10 + 0x2011e540)) &&
           (piVar7 = (int *)((uint)bRam2011e5da * 0x10 + 0x2011e558),
           *(ushort *)(iVar4 + 0x2011e544) < *(ushort *)(iVar4 + 0x2011e542))) {
          uVar1 = 2;
          goto LAB_0c99ca48;
        }
        if (cRam2011e5dc != '\x03') {
          iVar3 = bRam2011e5db + 2;
          iVar4 = iVar3 * 0x10;
          if (uVar5 <= *(ushort *)(iVar3 * 0x10 + 0x2011e540)) {
            iVar3 = (uint)bRam2011e5db * 0x10;
            iVar6 = iVar3 + 0x2011e540;
            piVar7 = (int *)(iVar3 + 0x2011e558);
            if (*(ushort *)(iVar4 + 0x2011e544) < *(ushort *)(iVar4 + 0x2011e542)) {
              uVar1 = 3;
              goto LAB_0c99ca48;
            }
          }
          if (cRam2011e5dc != '\x04') {
            uVar1 = 4;
            goto LAB_0c99ca48;
          }
        }
      }
    }
  }
  FUN_0c99d03c(0xfff7,0x2ccf36ec,cRam2011e5dc,iVar6,unaff_r4,unaff_r5,unaff_r7,in_lr);
LAB_0c99caaa:
  FUN_0c99d00c();
  return (int *)0x0;
}


