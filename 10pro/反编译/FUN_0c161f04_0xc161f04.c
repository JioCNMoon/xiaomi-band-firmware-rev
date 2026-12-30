// FUN_0c161f04 @ 0xc161f04  (thumb)

undefined4 FUN_0c161f04(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (*(char *)((-iVar2 & 0x18U) + 0x200f76c4) == '\0') goto LAB_0c161f2e;
    switch(param_1) {
    case 0:
      uVar1 = 0;
      break;
    case 1:
      uVar1 = 0;
      goto code_r0x0c161f3c;
    case 2:
      uVar1 = 4;
      break;
    case 3:
      uVar1 = 4;
code_r0x0c161f3c:
      FUN_0c161ed8(iVar2,uVar1);
    default:
      goto LAB_0c161f2e;
    }
    cM0h(iVar2,uVar1);
LAB_0c161f2e:
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = 1;
  } while( true );
}


