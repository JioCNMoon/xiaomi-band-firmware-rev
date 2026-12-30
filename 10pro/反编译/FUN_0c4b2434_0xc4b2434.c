// FUN_0c4b2434 @ 0xc4b2434  (thumb)

void FUN_0c4b2434(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c4c8310(param_1);
  FUN_0c130d20(4,0x2cbaf19c,0x2cba8be0,0x2cd25f9c,iVar1,iVar2);
  if (iVar1 != 7) {
    return;
  }
  switch(*(undefined1 *)(iVar2 * 0x1c + 0x200d43e8)) {
  case 0:
    uRam200d444c = 1;
    goto code_r0x0c4b247c;
  case 1:
    uRam200d444c = 0;
code_r0x0c4b247c:
    FUN_0c31ae44(0x2cbaea80);
    break;
  case 2:
    uRam2011355c = 1;
    FUN_0c31ae44(0x2cbaea98);
    break;
  case 3:
    uRam2011355c = 0;
    FUN_0c31ae44(0x2cbaea98);
  }
  iVar1 = FUN_0c31ae94(0x2cbaea98,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam2011355c = (char)iVar1;
  return;
}


