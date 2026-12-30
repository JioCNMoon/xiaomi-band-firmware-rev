// FUN_0c3126a4 @ 0xc3126a4  (thumb)

int FUN_0c3126a4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 auStack_28 [2];
  int *piStack_20;
  
  puVar1 = (undefined4 *)FUN_0c311e88();
  piVar3 = (int *)puVar1[2];
  if (piVar3 != (int *)0x0) {
    if (*(char *)(param_1 + 0xd) == '\0') goto LAB_0c312706;
    do {
      iVar2 = func_0x0c4c9518(piVar3 + 4,param_1 + 0xd);
      if (iVar2 == 0) {
        if (piVar3[2] < 0) {
          return 0;
        }
        if ((char)piVar3[1] == '\x02') {
          return 0;
        }
        while( true ) {
          auStack_28[0] = 1;
          piStack_20 = piVar3;
          iVar2 = FUN_0c10f680(*puVar1,1,piVar3[2],auStack_28);
          if (iVar2 < 0) {
            iVar2 = piVar3[2];
            puVar1 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(3,0x2cb5b374,0x2cd00920,0x21b,iVar2,*puVar1);
            piVar3 = (int *)FUN_0c1245bc();
            return -*piVar3;
          }
          if (*(char *)(param_1 + 0xd) != '\0') break;
          do {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) {
              return 0;
            }
LAB_0c312706:
          } while ((piVar3[2] < 0) || ((char)piVar3[1] == '\x02'));
        }
        return 0;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return 0;
}


