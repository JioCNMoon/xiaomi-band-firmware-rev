// FUN_0c6da296 @ 0xc6da296  (thumb)

undefined4 FUN_0c6da296(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 *in_r3;
  
  *in_r3 = 0x100;
  uVar2 = uRam2cd85490;
  uVar1 = uRam2cd8548c;
  in_r3[6] = uRam2cd85494;
  *(undefined4 *)(in_r3 + 2) = uVar1;
  *(undefined4 *)(in_r3 + 4) = uVar2;
  return 0;
}


