// FUN_0c736274 @ 0xc736274  (thumb)

undefined4 FUN_0c736274(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 unaff_r4;
  char cVar5;
  undefined4 uVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar7;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(6,0,0x2ccd4450,0x2ccd3170,0x2ce03a50,0x2ccd3438,0x2ccef974);
    if (cRam20118aac == '\0') {
      uRam20118aa8 = FUN_0ca4fa14(0);
      FUN_0c54c84c(0x2ccd3ae4,0);
    }
    else {
      FUN_0c54c84c(0x2ccd3ae4,0);
    }
    uRam20118a2d = 0;
    if (piRam2011899c != (int *)0x2011899c) {
      if (cRam2011898d == '\0') {
        cVar5 = '\0';
        piVar2 = (int *)(*piRam2011899c + -0xe4);
        piVar4 = piRam2011899c + -0x39;
        do {
          piVar3 = piVar2;
          if ((char)piVar4[0x21] != '\0') {
            if ((*(char *)((int)piVar4 + 0x105) == '\x01') ||
               ((*(char *)((int)piVar4 + 0x105) != '\x02' && (*(byte *)((int)piVar4 + 0x85) - 1 < 2)
                ))) {
              *(undefined1 *)((int)piVar4 + 0x105) = 2;
              cVar5 = (char)piVar4[0x21];
            }
          }
          piVar2 = (int *)(piVar3[0x39] + -0xe4);
          piVar4 = piVar3;
        } while (piVar3 != (int *)0x201188b8);
      }
      else {
        cVar5 = '\0';
        piVar2 = (int *)(*piRam2011899c + -0xe4);
        piVar4 = piRam2011899c + -0x39;
        do {
          piVar3 = piVar2;
          if ((*(char *)((int)piVar4 + 0x106) == '\0') && ((char)piVar4[0x21] != '\0')) {
            if ((*(char *)((int)piVar4 + 0x105) == '\x01') ||
               ((*(char *)((int)piVar4 + 0x105) != '\x02' && (*(byte *)((int)piVar4 + 0x85) - 1 < 2)
                ))) {
              *(undefined1 *)((int)piVar4 + 0x105) = 2;
              cVar5 = (char)piVar4[0x21];
            }
          }
          piVar2 = (int *)(piVar3[0x39] + -0xe4);
          piVar4 = piVar3;
        } while (piVar3 != (int *)0x201188b8);
      }
      if (cVar5 != '\0') {
        uRam20118992 = 1;
      }
    }
    if (piRam20118994 != (int *)0x20118994) {
      if (cRam2011898d == '\0') {
        cVar5 = '\0';
        piVar2 = (int *)(*piRam20118994 + -0xe4);
        piVar4 = piRam20118994 + -0x39;
        do {
          piVar3 = piVar2;
          if ((char)piVar4[0x21] != '\0') {
            if ((*(char *)((int)piVar4 + 0x105) == '\x01') ||
               ((*(char *)((int)piVar4 + 0x105) != '\x02' && (*(byte *)((int)piVar4 + 0x85) - 1 < 2)
                ))) {
              *(undefined1 *)((int)piVar4 + 0x105) = 2;
              cVar5 = (char)piVar4[0x21];
            }
          }
          piVar2 = (int *)(piVar3[0x39] + -0xe4);
          piVar4 = piVar3;
        } while (piVar3 != (int *)0x201188b0);
      }
      else {
        cVar5 = '\0';
        piVar2 = (int *)(*piRam20118994 + -0xe4);
        piVar4 = piRam20118994 + -0x39;
        do {
          piVar3 = piVar2;
          if ((*(char *)((int)piVar4 + 0x106) == '\0') && ((char)piVar4[0x21] != '\0')) {
            if ((*(char *)((int)piVar4 + 0x105) == '\x01') ||
               ((*(char *)((int)piVar4 + 0x105) != '\x02' && (*(byte *)((int)piVar4 + 0x85) - 1 < 2)
                ))) {
              *(undefined1 *)((int)piVar4 + 0x105) = 2;
              cVar5 = (char)piVar4[0x21];
            }
          }
          piVar2 = (int *)(piVar3[0x39] + -0xe4);
          piVar4 = piVar3;
        } while (piVar3 != (int *)0x201188b0);
      }
      if (cVar5 != '\0') {
        uRam20118991 = 1;
      }
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccd4450,0x2ccd3170,0x2ce03a50,0x2ccd3438,0x2ccccea4);
    if (cRam20118aac == '\0') {
      uRam20118aa8 = FUN_0ca4fa14();
      FUN_0c54c84c(0x2ccd3ae4,1);
    }
    else {
      FUN_0c54c84c(0x2ccd3ae4,1);
    }
    uRam20118a2d = 1;
  }
  uRam2011898f = 1;
  uVar7 = 0x2011898f;
  if (iRam20118988 != 0) {
    return 0;
  }
  iRam20118960 = iRam20118960 + 1;
  iRam20118988 = 1;
  uVar6 = *(undefined4 *)(iRam2011894c + 0x144);
  iVar1 = iRam2011894c;
  do {
    iVar1 = FUN_0ca2a76c(uVar6,0x2ccef414,1,iVar1,uVar7,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
    if (iVar1 != -1) {
      if (iVar1 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
    piVar2 = (int *)FUN_0ca40254();
    iVar1 = *piVar2;
  } while (iVar1 == 4);
  while ((piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb &&
         (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  iRam20118960 = iRam20118960 + -1;
  return 0;
}


