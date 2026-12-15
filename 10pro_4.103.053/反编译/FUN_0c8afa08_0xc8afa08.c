// FUN_0c8afa08 @ 0xc8afa08  (thumb)

void FUN_0c8afa08(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uStack_24;
  
  piVar6 = (int *)0x0;
  uStack_24 = 0;
  iVar1 = FUN_0c8fd644(&uStack_24);
  piVar3 = (int *)(iRam20116fbc + 0x70);
  piVar4 = (int *)*piVar3;
  if (piVar4 == piVar3) {
    return;
  }
  if (param_1 == 0) {
    if (iVar1 == 0) {
      piVar5 = (int *)0x0;
      piVar6 = (int *)0x0;
      do {
        if ((char)piVar4[0x22] != '\x02') {
          if (piVar6 == (int *)0x0) {
            piVar6 = piVar4;
          }
          if ((char)piVar4[0x24] != '\0') {
            piVar5 = piVar4;
          }
        }
        piVar4 = (int *)*piVar4;
      } while (piVar3 != piVar4);
      goto LAB_0c8afa98;
    }
    piVar5 = (int *)0x0;
    piVar6 = (int *)0x0;
    piVar7 = (int *)0x0;
    do {
      piVar8 = piVar7;
      if ((char)piVar4[0x22] != '\x02') {
        iVar2 = func_0x0c597140(piVar4 + 2,iVar1);
        piVar8 = piVar4;
        if (iVar2 != 0) {
          piVar8 = piVar7;
        }
        if (piVar6 == (int *)0x0) {
          piVar6 = piVar4;
        }
        piVar3 = (int *)(iRam20116fbc + 0x70);
        if ((char)piVar4[0x24] != '\0') {
          piVar5 = piVar4;
        }
      }
      piVar4 = (int *)*piVar4;
      piVar7 = piVar8;
    } while (piVar4 != piVar3);
  }
  else {
    piVar5 = (int *)0x0;
    piVar8 = (int *)0x0;
    do {
      if ((char)piVar4[0x22] == '\x02') {
        if (iVar1 != 0) {
          iVar2 = func_0x0c597140(piVar4 + 2,iVar1);
          if (iVar2 == 0) {
            piVar8 = piVar4;
          }
          piVar3 = (int *)(iRam20116fbc + 0x70);
        }
        if (piVar6 == (int *)0x0) {
          piVar6 = piVar4;
        }
        if ((char)piVar4[0x24] != '\0') {
          piVar5 = piVar4;
        }
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != piVar3);
  }
  if (piVar8 != (int *)0x0) {
    piVar3 = piVar8 + 2;
    if ((uint)piVar8[0x27] <= uStack_24) {
      uStack_24 = 0;
    }
    iVar1 = FUN_0c8af850(piVar3);
    if (iVar1 == 0) {
      if (piVar5 == (int *)0x0) {
        *(undefined1 *)(piVar8 + 0x24) = 1;
        FUN_0ca4ef40(6,0,0x2ccc631c,0x2cc66bd0,0x2cdfc63c,piVar3);
        return;
      }
      FUN_0ca4ef40(6,0,0x2ccc634c,0x2cc66bd0,0x2cdfc63c,piVar3);
      return;
    }
  }
LAB_0c8afa98:
  if ((piVar6 != (int *)0x0) && (piVar5 == (int *)0x0)) {
    *(undefined1 *)(piVar6 + 0x24) = 1;
    FUN_0ca4ef40(6,0,0x2ccc6380,0x2cc66bd0,0x2cdfc63c,piVar6 + 2);
  }
  return;
}


