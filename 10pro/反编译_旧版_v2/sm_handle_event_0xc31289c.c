// sm_handle_event @ 0xc31289c  (FUN_0c3a2658)

undefined4 sm_handle_event(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0c311e88();
  piVar2 = *(int **)(iVar1 + 8);
  if (piVar2 != (int *)0x0) {
    if (*(char *)(param_1 + 0xd) == '\0') goto LAB_0c3128e2;
    do {
      iVar1 = func_0x0c4c9518(piVar2 + 4,param_1 + 0xd);
      if (iVar1 == 0) {
        if (piVar2[2] < 0) {
          return 0;
        }
        if ((char)piVar2[1] != '\x02') {
          do {
            func_0x0c3124d0(piVar2);
            if (*(char *)(param_1 + 0xd) != '\0') {
              return 0;
            }
            do {
              piVar2 = (int *)*piVar2;
              if (piVar2 == (int *)0x0) {
                return 0;
              }
LAB_0c3128e2:
            } while ((piVar2[2] < 0) || ((char)piVar2[1] == '\x02'));
          } while( true );
        }
        return 0;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return 0;
}


