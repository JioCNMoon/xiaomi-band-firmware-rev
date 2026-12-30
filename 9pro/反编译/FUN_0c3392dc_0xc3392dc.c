// FUN_0c3392dc @ 0xc3392dc  (thumb)

undefined4 FUN_0c3392dc(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *apuStack_1c [2];
  
  apuStack_1c[0] = (undefined4 *)FUN_0c071170(0xc);
  if (apuStack_1c[0] == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    *param_2 = apuStack_1c[0];
    *apuStack_1c[0] = param_1;
    apuStack_1c[0][1] = param_3;
    apuStack_1c[0][2] = 0x200ad288;
    uVar1 = (*pcRam200ad28c)(param_1,apuStack_1c,0x2c6fd9b4);
  }
  return uVar1;
}


