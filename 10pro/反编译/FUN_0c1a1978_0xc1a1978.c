// FUN_0c1a1978 @ 0xc1a1978  (thumb)

undefined1 FUN_0c1a1978(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(param_1 + 10);
  switch(uVar1) {
  case 1:
  case 2:
  case 3:
  case 7:
    uVar1 = 1;
code_r0x0c1a1994:
    return uVar1;
  case 4:
    goto code_r0x0c1a1994;
  default:
    return 0;
  case 9:
  case 10:
    return 2;
  }
}


