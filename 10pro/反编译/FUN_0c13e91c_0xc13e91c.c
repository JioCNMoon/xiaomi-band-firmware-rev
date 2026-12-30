// FUN_0c13e91c @ 0xc13e91c  (thumb)

int * FUN_0c13e91c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  FUN_0c141b40();
  if ((char)param_1[0xf] == '\0') {
    if ((-1 < (int)((uint)*(ushort *)((int)param_1 + 0x8e) << 0x1d)) ||
       (iVar3 = q0FR(1,param_1 + 0x2c), piVar2 = piRam200f4ddc, piVar5 = piRam200f4de0, iVar3 == 0))
    {
      FUN_0c13f15c(param_1);
      FUN_0c140464(param_1,0x40);
      if ((int *)param_1[2] != (int *)0x0) {
        piVar2 = (int *)param_1[2];
        do {
          piVar5 = (int *)*piVar2;
          FUN_0c1392cc(param_1[0x24],piVar2,param_1 + 2,param_1 + 3);
          piVar2 = piVar5;
        } while (piVar5 != (int *)0x0);
      }
      if ((char)param_1[0x10] != '\x01') {
        piVar5 = (int *)*param_1;
        puVar4 = (undefined4 *)param_1[1];
        piVar2 = piVar5;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = piVar5;
          piVar2 = piRam200f4dd4;
        }
        piRam200f4dd4 = piVar2;
        if (piVar5 != (int *)0x0) {
          piVar5[1] = (int)puVar4;
          puVar4 = puRam200f4dd8;
        }
        puRam200f4dd8 = puVar4;
        *param_1 = 0;
        param_1[1] = 0;
      }
      FUN_0c136318(param_1[0x25]);
      param_1[0x25] = 0;
      piVar1 = piRam200f4ddc;
      *(undefined1 *)(param_1 + 0x10) = 0;
      param_1[1] = (int)piRam200f4de0;
      *param_1 = 0;
      piVar2 = param_1;
      piVar5 = param_1;
      if (piVar1 != (int *)0x0) {
        *piRam200f4de0 = (int)param_1;
        piVar2 = piRam200f4ddc;
        piVar5 = param_1;
      }
    }
    piRam200f4de0 = piVar5;
    piRam200f4ddc = piVar2;
    piVar2 = (int *)truncated();
    return piVar2;
  }
  FUN_0c124180(0x2cb2b268,0x378,0);
  FUN_0c141b40(0x19);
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
  piVar5 = piRam200f4dd4;
  if (piRam200f4dd4 != (int *)0x0) {
    do {
      while ((piVar1 = piVar2, (char)piVar5[0xf] != '\0' ||
             (((*(byte *)(piVar5 + 0x10) != 0 && (4 < *(byte *)(piVar5 + 0x10) - 5)) ||
              (piVar1 = piVar5, piVar2 == (int *)0x0))))) {
        piVar2 = piVar1;
        piVar5 = (int *)*piVar5;
        if (piVar5 == (int *)0x0) goto LAB_0c13ea6a;
      }
      if (*(byte *)((int)piVar5 + 0x71) < *(byte *)((int)piVar2 + 0x71)) {
        piVar2 = piVar5;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
LAB_0c13ea6a:
    if ((piVar2 != (int *)0x0) &&
       (FUN_0c13e91c(), piVar2 = piRam200f4ddc, piRam200f4ddc != (int *)0x0)) {
      iVar3 = *piRam200f4ddc;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 4) = piVar5;
        piVar5 = piRam200f4de0;
      }
      piRam200f4de0 = piVar5;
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


