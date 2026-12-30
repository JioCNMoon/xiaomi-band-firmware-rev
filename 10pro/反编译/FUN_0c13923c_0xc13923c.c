// FUN_0c13923c @ 0xc13923c  (thumb)

undefined4 * FUN_0c13923c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0c141b40();
  puVar3 = puRam200f4c2c;
  if (param_1 == 0) {
    if (puRam200f4c2c == (undefined4 *)0x0) goto LAB_0c1392a0;
    puRam200f4c2c[1] = 0;
    puVar2 = (undefined4 *)*puRam200f4c2c;
    *puRam200f4c2c = 0;
    puRam200f4c2c = puVar2;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
  }
  else {
    iVar1 = FUN_0c13c9bc(param_1);
    puVar3 = puRam200f4c2c;
    if ((iVar1 == 0) || (-1 < *(int *)(param_1 + 0x14) << 0x1e)) {
      truncated();
      return (undefined4 *)0x0;
    }
    if (puRam200f4c2c == (undefined4 *)0x0) {
LAB_0c1392a0:
      puVar3 = (undefined4 *)0x0;
      goto LAB_0c139290;
    }
    puVar2 = puRam200f4c2c + 2;
    puRam200f4c2c = (undefined4 *)*puRam200f4c2c;
    *puVar2 = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[2] = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 **)(param_1 + 0x44) = puVar3;
  }
  if ((param_2 != (undefined4 *)0x0) && (param_3 != (undefined4 *)0x0)) {
    *puVar3 = 0;
    puVar2 = (undefined4 *)*param_3;
    puVar3[1] = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      *param_2 = puVar3;
    }
    else {
      *puVar2 = puVar3;
    }
    *param_3 = puVar3;
  }
LAB_0c139290:
  truncated();
  return puVar3;
}


