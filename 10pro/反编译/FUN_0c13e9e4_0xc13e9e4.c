// FUN_0c13e9e4 @ 0xc13e9e4  (thumb)

int * FUN_0c13e9e4(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  FUN_0c141b40();
  piVar2 = piRam200f4ddc;
  if (piRam200f4ddc != (int *)0x0) {
    iVar3 = *piRam200f4ddc;
    if (iVar3 == 0) {
      piRam200f4de0 = (int *)0x0;
    }
    else {
      *(undefined4 *)(iVar3 + 4) = 0;
    }
    *piRam200f4ddc = 0;
    piRam200f4ddc[1] = 0;
    piRam200f4ddc = (int *)iVar3;
    truncated();
LAB_0c13ea08:
    func_0x0c4c8980(piVar2,0,0xf8);
    *(undefined1 *)((int)piVar2 + 0x26) = 0x40;
    *(undefined1 *)(piVar2 + 0x10) = 1;
    *(undefined2 *)(piVar2 + 0x1e) = 0x218;
    return piVar2;
  }
  piVar2 = (int *)0x0;
  piVar4 = piRam200f4dd4;
  if (piRam200f4dd4 != (int *)0x0) {
    do {
      while ((piVar1 = piVar2, (char)piVar4[0xf] != '\0' ||
             (((*(byte *)(piVar4 + 0x10) != 0 && (4 < *(byte *)(piVar4 + 0x10) - 5)) ||
              (piVar1 = piVar4, piVar2 == (int *)0x0))))) {
        piVar2 = piVar1;
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) goto LAB_0c13ea6a;
      }
      if (*(byte *)((int)piVar4 + 0x71) < *(byte *)((int)piVar2 + 0x71)) {
        piVar2 = piVar4;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
LAB_0c13ea6a:
    if ((piVar2 != (int *)0x0) &&
       (FUN_0c13e91c(), piVar2 = piRam200f4ddc, piRam200f4ddc != (int *)0x0)) {
      iVar3 = *piRam200f4ddc;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 4) = piVar4;
        piVar4 = piRam200f4de0;
      }
      piRam200f4de0 = piVar4;
      *piRam200f4ddc = 0;
      piRam200f4ddc[1] = 0;
      piRam200f4ddc = (int *)iVar3;
      truncated();
      goto LAB_0c13ea08;
    }
  }
  truncated();
  return (int *)0x0;
}


