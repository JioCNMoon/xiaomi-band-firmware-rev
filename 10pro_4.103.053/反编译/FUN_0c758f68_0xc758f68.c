// FUN_0c758f68 @ 0xc758f68  (thumb)

void FUN_0c758f68(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c596998();
  iVar2 = func_0x0c597408(param_1);
  FUN_0ca4ef40(4,0,0x2cc89a18,0x2cc87ddc,0x2cddad3c,iVar1,iVar2);
  if (iVar1 != 7) {
    return;
  }
  switch(*(undefined1 *)(iVar2 * 0x1c + 0x200e20ec)) {
  case 0:
    uRam200e2150 = 1;
    goto code_r0x0c758fb6;
  case 1:
    uRam200e2150 = 0;
code_r0x0c758fb6:
    FUN_0c54c618(0x2cc8548c);
    break;
  case 2:
    uRam2010d5c8 = 1;
    FUN_0c54c618(0x2cc846b0);
    break;
  case 3:
    uRam2010d5c8 = 0;
    FUN_0c54c618(0x2cc846b0);
  }
  iVar1 = FUN_0c54c764(0x2cc846b0,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam2010d5c8 = (char)iVar1;
  return;
}


