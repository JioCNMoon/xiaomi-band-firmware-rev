/* ninesuperior @ 0xc40b530 */

undefined4 ninesuperior(void)

{
  int iVar1;
  undefined4 uVar2;
  
  software_bkpt(0x38);
  software_bkpt(0xe0);
  software_bkpt(0x6c);
  software_bkpt(0xa4);
  if (*pcRam0c40b570 != '\0') {
    iVar1 = func_0x0c3fb888();
    uVar2 = uRam0c40b578;
    if (iVar1 == 0) {
      uVar2 = uRam0c40b574;
    }
    return uVar2;
  }
  iVar1 = func_0x0c3fb888();
  uVar2 = uRam0c40b580;
  if (iVar1 == 0) {
    uVar2 = uRam0c40b57c;
  }
  return uVar2;
}

