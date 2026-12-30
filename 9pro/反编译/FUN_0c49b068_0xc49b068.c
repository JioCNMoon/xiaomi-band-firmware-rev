// FUN_0c49b068 @ 0xc49b068  (thumb)

undefined4 FUN_0c49b068(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    cVar1 = *(char *)(iVar3 * 0x18 + 0x200e3250);
    if (cVar1 == '\0') goto LAB_0c49b092;
    switch(param_1) {
    case 0:
      uVar2 = 0;
      break;
    case 1:
      uVar2 = 0;
      goto code_r0x0c49b0a0;
    case 2:
      uVar2 = 4;
      break;
    case 3:
      uVar2 = 4;
code_r0x0c49b0a0:
      FUN_0c49b03c(iVar3,uVar2,param_3,cVar1,param_4);
    default:
      goto LAB_0c49b092;
    }
    FUN_0c49abb0(iVar3,uVar2);
LAB_0c49b092:
    if (iVar3 != 0) {
      return 0;
    }
    iVar3 = 1;
  } while( true );
}


