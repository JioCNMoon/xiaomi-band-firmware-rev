// FUN_0c61d9dc @ 0xc61d9dc  (thumb)

int FUN_0c61d9dc(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c61d8a4(param_1,(char)param_2[2],param_2);
  do {
    if (*(byte *)(iVar1 + 9) == *(byte *)(param_2 + 2)) {
      switch(*(byte *)(iVar1 + 9) & 0x3f) {
      case 0:
      case 1:
      case 0x11:
        return iVar1;
      default:
        if (*param_2 == *(int *)(iVar1 + 0x10)) {
          return iVar1;
        }
        break;
      case 3:
        if (param_2[1] == *(int *)(iVar1 + 0x14) && *param_2 == *(int *)(iVar1 + 0x10)) {
          return iVar1;
        }
        break;
      case 0x13:
        iVar2 = FUN_0c67e37c(*param_2,param_2[1],*(undefined4 *)(iVar1 + 0x10),
                             *(undefined4 *)(iVar1 + 0x14));
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        if (iVar2 != 0) {
          return iVar1;
        }
        break;
      case 0x14:
        iVar2 = FUN_0c61d1f0(*param_2,*(undefined4 *)(iVar1 + 0x10));
        if (iVar2 != 0) {
          return iVar1;
        }
        break;
      case 0x16:
        if (*param_2 == *(int *)(iVar1 + 0x10)) {
          return iVar1;
        }
      }
    }
    if (*(int *)(iVar1 + 0xc) == 0) {
      return 0x2cd47768;
    }
    iVar1 = iVar1 + *(int *)(iVar1 + 0xc) * 0x18;
  } while( true );
}


