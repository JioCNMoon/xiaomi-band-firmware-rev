// FUN_0c3ca99c @ 0xc3ca99c  (thumb)

void FUN_0c3ca99c(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *param_1;
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb7d030,0x2cb7ce68);
  }
  else {
    switch((char)param_1[1]) {
    case '\0':
      iVar1 = *(int *)(iVar2 + 0x34);
      puVar3 = (undefined4 *)(iVar2 + 0x34);
      break;
    case '\x01':
      iVar1 = *(int *)(iVar2 + 0x38);
      puVar3 = (undefined4 *)(iVar2 + 0x38);
      break;
    case '\x02':
      iVar1 = *(int *)(iVar2 + 0x3c);
      puVar3 = (undefined4 *)(iVar2 + 0x3c);
      break;
    case '\x03':
      iVar1 = *(int *)(iVar2 + 0x40);
      puVar3 = (undefined4 *)(iVar2 + 0x40);
      break;
    default:
      FUN_0c130d20(3,0x2cb7d03c,0x2cb7ce68);
      return;
    }
    if ((iVar1 < 1) || (iVar1 = FUN_0c0f9e48(), -1 < iVar1)) {
      *puVar3 = 0xffffffff;
    }
    else {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7d048,0x2cb7ce68,*puVar3,iVar2);
    }
  }
  return;
}


