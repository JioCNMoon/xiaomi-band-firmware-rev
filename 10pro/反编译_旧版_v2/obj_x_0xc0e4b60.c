// obj_x @ 0xc0e4b60  (FUN_0c3a2658)

undefined4 obj_x(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x14);
  if (puVar3 == (undefined4 *)0x0) {
    func_0x0c124180(0x2cb247d4,0x2fb,0);
  }
  else {
    puVar1 = (undefined4 *)func_0x0c1390bc(8);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = puVar3[1];
      *puVar1 = *puVar3;
      puVar1[1] = uVar2;
      *(undefined4 **)(param_2 + 0x14) = puVar1;
      return 0;
    }
  }
  func_0x0c130d20(3,0x2cb248d4,0x2ccbe514);
  return 0xfffffff4;
}


