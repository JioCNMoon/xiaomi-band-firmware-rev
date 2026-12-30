// FUN_0c2a30ec @ 0xc2a30ec  (thumb)

undefined4 * FUN_0c2a30ec(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = uRam200c8d04;
  uVar2 = uRam200c8d08;
  if (((param_2 != 0) && (uVar1 = uRam200c8d0c, uVar2 = uRam200c8d10, param_2 != 1)) &&
     (uVar1 = uRam200c8d14, uVar2 = uRam200c8d18, param_2 != 2)) {
    uVar1 = uRam200c8d1c;
    uVar2 = uRam200c8d20;
  }
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return param_1;
}


