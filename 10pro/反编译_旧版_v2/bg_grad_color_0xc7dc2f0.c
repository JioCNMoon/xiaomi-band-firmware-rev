// bg_grad_color @ 0xc7dc2f0  (FUN_0c3a2658)

undefined8
bg_grad_color(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)set_flex_align(param_3,param_4,uRam2013ce9c,0x2013ce9c,param_4);
  if ((piVar1 != (int *)0x0) && (piVar1[2] != 0)) {
    func_0x0c7dc0fc();
    if (*(code **)(*piVar1 + 4) == (code *)&UNK_0c89c4ad) {
      func_0x0c7dc200();
      func_0x0c688864(piVar1,0x24);
    }
    else {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  return 0x100000001;
}


