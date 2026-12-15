// FUN_0c27e494 @ 0xc27e494  (thumb)

int FUN_0c27e494(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piStack_28;
  int *piStack_24;
  
  iVar1 = FUN_0c27bb18();
  iVar1 = *(int *)(iVar1 + 0x5c);
  if (iVar1 != 0) {
    piStack_28 = (int *)&piStack_28;
    piStack_24 = (int *)&piStack_28;
    iVar1 = FUN_0c27bb18();
    FUN_0c2799f4(iVar1 + 0x38);
    iVar1 = FUN_0c27bb18();
    piVar4 = *(int **)(iVar1 + 0x70);
    if (param_1 == 0) {
      iVar1 = 0;
      piVar5 = (int *)*piVar4;
      while (iVar2 = FUN_0c27bb18(), piVar4 != (int *)(iVar2 + 0x70)) {
        iVar2 = FUN_0c27bb18();
        if ((piVar4 != (int *)(iVar2 + 0x78)) &&
           (iVar2 = FUN_0c27bb18(), piVar4 != (int *)(iVar2 + 0x68))) {
          iVar2 = *piVar4;
          iVar1 = iVar1 + 1;
          *(int *)piVar4[1] = iVar2;
          *(int *)(iVar2 + 4) = piVar4[1];
          piVar4[-3] = 0xc27de31;
          *piVar4 = (int)&piStack_28;
          piVar4[1] = (int)piStack_24;
          *piStack_24 = (int)piVar4;
          piStack_24 = piVar4;
        }
        iVar2 = FUN_0c27bb18();
        piVar4 = piVar5;
        if (piVar5 != (int *)(iVar2 + 0x70)) {
          piVar5 = (int *)*piVar5;
        }
      }
      iVar2 = FUN_0c27bb18();
      piVar4 = *(int **)(iVar2 + 0x80);
      piVar5 = (int *)**(int **)(iVar2 + 0x80);
      while (iVar2 = FUN_0c27bb18(), piVar4 != (int *)(iVar2 + 0x80)) {
        iVar2 = *piVar4;
        *(int *)piVar4[1] = iVar2;
        iVar1 = iVar1 + 1;
        *(int *)(iVar2 + 4) = piVar4[1];
        piVar4[-3] = 0xc27de31;
        *piVar4 = (int)&piStack_28;
        piVar4[1] = (int)piStack_24;
        *piStack_24 = (int)piVar4;
        piStack_24 = piVar4;
        iVar2 = FUN_0c27bb18();
        piVar4 = piVar5;
        if (piVar5 != (int *)(iVar2 + 0x80)) {
          piVar5 = (int *)*piVar5;
        }
      }
    }
    else {
      iVar1 = 0;
      piVar5 = (int *)*piVar4;
      while (iVar2 = FUN_0c27bb18(), piVar4 != (int *)(iVar2 + 0x70)) {
        iVar2 = FUN_0c27bb18();
        if (((piVar4 != (int *)(iVar2 + 0x78)) &&
            (iVar2 = FUN_0c27bb18(), piVar4 != (int *)(iVar2 + 0x68))) && (piVar4[-1] == param_1)) {
          iVar2 = *piVar4;
          iVar1 = iVar1 + 1;
          *(int *)piVar4[1] = iVar2;
          *(int *)(iVar2 + 4) = piVar4[1];
          piVar4[-3] = 0xc27de31;
          *piVar4 = (int)&piStack_28;
          piVar4[1] = (int)piStack_24;
          *piStack_24 = (int)piVar4;
          piStack_24 = piVar4;
        }
        iVar2 = FUN_0c27bb18();
        piVar4 = piVar5;
        if (piVar5 != (int *)(iVar2 + 0x70)) {
          piVar5 = (int *)*piVar5;
        }
      }
      iVar2 = FUN_0c27bb18();
      piVar4 = *(int **)(iVar2 + 0x80);
      piVar5 = (int *)**(int **)(iVar2 + 0x80);
      while (iVar2 = FUN_0c27bb18(), piVar4 != (int *)(iVar2 + 0x80)) {
        if (piVar4[-1] == param_1) {
          iVar2 = *piVar4;
          *(int *)piVar4[1] = iVar2;
          iVar1 = iVar1 + 1;
          *(int *)(iVar2 + 4) = piVar4[1];
          piVar4[-3] = 0xc27de31;
          *piVar4 = (int)&piStack_28;
          piVar4[1] = (int)piStack_24;
          *piStack_24 = (int)piVar4;
          piStack_24 = piVar4;
        }
        iVar2 = FUN_0c27bb18();
        piVar4 = piVar5;
        if (piVar5 != (int *)(iVar2 + 0x80)) {
          piVar5 = (int *)*piVar5;
        }
      }
    }
    iVar2 = FUN_0c27bb18();
    FUN_0c279a10(iVar2 + 0x38);
    if ((int **)piStack_28 != &piStack_28) {
      do {
        piVar4 = piStack_28;
        iVar2 = *piStack_28;
        *(int *)piStack_28[1] = iVar2;
        *(int *)(iVar2 + 4) = piStack_28[1];
        FUN_0c2799f4(piStack_28[-1] + 0x4c);
        iVar2 = piVar4[-1];
        *piVar4 = iVar2 + 0x44;
        puVar3 = *(undefined4 **)(iVar2 + 0x48);
        piVar4[1] = (int)puVar3;
        *puVar3 = piVar4;
        *(int **)(iVar2 + 0x48) = piVar4;
        FUN_0c27ea2c(piVar4[-1] + 0x68);
        FUN_0c279a10(piVar4[-1] + 0x4c);
      } while ((int **)piStack_28 != &piStack_28);
      return iVar1;
    }
  }
  return iVar1;
}


