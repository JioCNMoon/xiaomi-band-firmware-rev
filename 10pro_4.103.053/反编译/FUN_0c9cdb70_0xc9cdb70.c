// FUN_0c9cdb70 @ 0xc9cdb70  (thumb)

undefined4 FUN_0c9cdb70(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (*(char *)((-iVar2 & 0x18U) + 0x20120600) == '\0') goto LAB_0c9cdb9a;
    switch(param_1) {
    case 0:
      uVar1 = 0;
      break;
    case 1:
      uVar1 = 0;
      goto code_r0x0c9cdba8;
    case 2:
      uVar1 = 4;
      break;
    case 3:
      uVar1 = 4;
code_r0x0c9cdba8:
      FUN_0c9cdb44(iVar2,uVar1);
    default:
      goto LAB_0c9cdb9a;
    }
    FUN_0c9cd834(iVar2,uVar1);
LAB_0c9cdb9a:
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = 1;
  } while( true );
}


