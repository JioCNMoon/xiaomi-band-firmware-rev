/* id_list @ 0xc33b014 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int id_list(short param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *unaff_r6;
  
  do {
    if (param_1 < 0) {
      func_0x0c130d74(3,_DAT_0c33b044,_DAT_0c33b040);
      func_0x0c0ee844(1000);
      iVar3 = 2;
    }
    else {
      func_0x0c0ee844(1000);
      iVar3 = 2;
    }
    while( true ) {
      sVar1 = (**(code **)**(undefined4 **)(*unaff_r6 + 0x20))();
      iVar2 = (int)sVar1;
      if (-1 < iVar2) {
        return iVar2;
      }
      func_0x0c130d74(3);
      if (iVar3 == 1) break;
      if (iVar3 == 2) {
        return iVar2;
      }
      iVar3 = 1;
    }
    param_1 = (**(code **)(**(int **)(*unaff_r6 + 0x20) + 4))();
  } while( true );
}

