// __lookupGetter__ @ 0xc409ff8  (FUN_0c3a2658)

void __lookupGetter__(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)func_0x0c4c9050(0x200ced8c);
  do {
    if (piVar1 == (int *)0x0) {
LAB_0c40a02e:
      func_0x0c130d20(6,0x2cb8ba94,0x2cb8ba04,0x2cd1ac50,param_2,*(undefined4 *)(param_2 + 0x34),
                      *(undefined4 *)(param_2 + 0x3c));
      if (*(int *)(param_2 + 0x34) != 0) {
        if (*(char *)(param_2 + 0x38) != '\0') {
          *(undefined4 *)(*(int *)(param_2 + 0x34) + 0x6c) = *(undefined4 *)(param_2 + 0x3c);
        }
        if (*(char *)(param_2 + 0x74) == '\0') {
          *(byte *)(*(int *)(param_2 + 0x34) + 0x18) =
               *(byte *)(*(int *)(param_2 + 0x34) + 0x18) & 0xfc |
               (byte)*(undefined4 *)(param_2 + 0x40) & 3;
          iVar3 = (*(byte *)(*(int *)(param_2 + 0x34) + 0x18) & 3) - 1;
          if (iVar3 != 0) {
            iVar3 = 1;
          }
          func_0x0c9b6f1c(iVar3);
          iVar3 = *(int *)(param_2 + 0x3c);
        }
        else {
          iVar3 = *(int *)(param_2 + 0x3c);
        }
        if (iVar3 != 0) {
          iVar3 = *(int *)(param_2 + 0x34);
          piVar1 = (int *)func_0x0c4c9050(0x200ced8c);
          while (piVar1 != (int *)0x0) {
            iVar2 = *piVar1;
            if (iVar3 == *(int *)(iVar2 + 0x34)) {
              func_0x0c409eb4(iVar2,*(undefined4 *)(param_2 + 0x34),*(undefined1 *)(iVar2 + 0x74));
              return;
            }
            piVar1 = (int *)func_0x0c4c8810(0x200ced8c);
          }
        }
      }
      return;
    }
    if (*piVar1 == param_2) {
      func_0x0c4c7e88(0x200ced8c);
      func_0x0c4c7aa8(piVar1);
      goto LAB_0c40a02e;
    }
    piVar1 = (int *)func_0x0c4c8810(0x200ced8c);
  } while( true );
}


