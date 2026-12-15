// FUN_0c79e160 @ 0xc79e160  (thumb)

void FUN_0c79e160(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c7981ec(0x17);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2f08);
  }
  else {
    switch(param_1) {
    case 1:
    case 3:
    case 0xe:
      *(undefined4 *)(iVar1 + 0xc) = 0xb4;
      return;
    default:
      *(undefined4 *)(iVar1 + 0xc) = 100;
      break;
    case 0xb:
      *(undefined4 *)(iVar1 + 0xc) = 0x78;
      return;
    case 0xd:
      *(undefined4 *)(iVar1 + 0xc) = 0x1e;
      return;
    }
  }
  return;
}


