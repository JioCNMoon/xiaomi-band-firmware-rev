// FUN_0c259c08 @ 0xc259c08  (thumb)

void FUN_0c259c08(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 4);
  }
  switch(param_1[3]) {
  case 0xb:
    uVar1 = 0xc;
    break;
  case 0xc:
    uVar1 = 0xb;
    break;
  default:
    goto LAB_0c259c2e;
  case 0x10:
    uVar1 = 0x11;
    break;
  case 0x11:
    uVar1 = 0x10;
  }
  FUN_0c259714(iVar2,uVar1);
LAB_0c259c2e:
  return;
}


