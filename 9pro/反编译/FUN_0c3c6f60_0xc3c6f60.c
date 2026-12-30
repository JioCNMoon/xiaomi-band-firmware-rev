// FUN_0c3c6f60 @ 0xc3c6f60  (thumb)

void FUN_0c3c6f60(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  bVar1 = *(byte *)(param_1 + 2) & 0x7f;
  if (iVar3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar3 + 4);
  }
  if (bVar1 < 9) {
    switch(bVar1) {
    case 3:
    case 8:
      goto code_r0x0c3c6f90;
    case 4:
      FUN_0c3c6efc(iVar2,iVar3);
      break;
    case 5:
      if (*(int *)(iVar2 + 0x50) != 0) {
        FUN_0c1d8698();
        *(undefined4 *)(iVar2 + 0x50) = 0;
      }
      iVar3 = FUN_0c1da288(&UNK_0c446f27,200,iVar3);
      *(int *)(iVar2 + 0x50) = iVar3;
      *(undefined4 *)(iVar3 + 0x10) = 1;
    }
  }
  else {
    if (bVar1 != 0x23) {
      return;
    }
code_r0x0c3c6f90:
    if (*(int *)(iVar2 + 0x50) != 0) {
      FUN_0c1d8698();
      *(undefined4 *)(iVar2 + 0x50) = 0;
    }
  }
  return;
}


