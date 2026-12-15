// FUN_0ca90228 @ 0xca90228  (thumb)

undefined1 FUN_0ca90228(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(param_1 + 10);
  switch(uVar1) {
  case 1:
  case 2:
  case 3:
  case 7:
    uVar1 = 1;
code_r0x0ca90244:
    return uVar1;
  case 4:
    goto code_r0x0ca90244;
  default:
    return 0;
  case 9:
  case 10:
    return 2;
  }
}


