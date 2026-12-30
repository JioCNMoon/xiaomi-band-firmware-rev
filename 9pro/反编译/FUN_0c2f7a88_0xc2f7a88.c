// FUN_0c2f7a88 @ 0xc2f7a88  (thumb)

undefined4 * FUN_0c2f7a88(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0c46a920();
  if (((param_1 == 0) || (iVar1 = FUN_0c2f7a34(param_1), iVar1 != 0)) ||
     (puVar2 = (undefined4 *)0x0, -1 < *(int *)(param_1 + 0x14) << 0x1e)) {
    if ((puRam200af888 == (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)FUN_0c071140(0x18), puVar2 != (undefined4 *)0x0)) {
      *puVar2 = puRam200af888;
      puRam200af888 = puVar2;
    }
    puVar2 = puRam200af888;
    if (puRam200af888 != (undefined4 *)0x0) {
      puRam200af888 = (undefined4 *)*puRam200af888;
      func_0x0c4349c0(puVar2,0,0x18,puRam200af888,param_4);
      if (param_1 != 0) {
        puVar2[2] = *(undefined4 *)(param_1 + 0x88);
        *(undefined4 **)(param_1 + 0x88) = puVar2;
      }
      if ((param_2 != (undefined4 *)0x0) && (param_3 != (undefined4 *)0x0)) {
        *puVar2 = 0;
        puVar3 = (undefined4 *)*param_3;
        puVar2[1] = puVar3;
        if (puVar3 == (undefined4 *)0x0) {
          *param_2 = puVar2;
        }
        else {
          *puVar3 = puVar2;
        }
        *param_3 = puVar2;
      }
    }
  }
  FUN_0c2f76e4();
  return puVar2;
}


