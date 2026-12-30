// FUN_0c1608a0 @ 0xc1608a0  (thumb)

bool FUN_0c1608a0(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  do {
    if (param_1[1] <= param_2) {
      return false;
    }
    iVar2 = *param_1;
    cVar1 = *(char *)(iVar2 + param_2);
    if (cVar1 != -0x40) {
      if (cVar1 != -0x4c) {
        if (cVar1 != 'k') {
          return false;
        }
        return *(int *)(iVar2 + param_2 + 1) == param_3;
      }
      if (param_3 == *(int *)(iVar2 + param_2 + 1)) {
        return true;
      }
    }
    param_2 = param_2 + 5;
  } while( true );
}


