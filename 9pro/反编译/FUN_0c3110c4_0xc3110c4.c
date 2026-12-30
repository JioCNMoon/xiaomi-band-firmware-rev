// FUN_0c3110c4 @ 0xc3110c4  (thumb)

void FUN_0c3110c4(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  if (param_2 == 0) {
    iVar2 = *(int *)(param_1 + 0x4c);
  }
  else {
    iVar2 = *(int *)(param_2 + -4);
  }
  do {
    if (iVar2 == 0) {
      if (*(byte *)(param_1 + 0x121) - 3 < 2) {
LAB_0c3110e6:
        puVar1 = (undefined1 *)FUN_0c071170(1);
        *puVar1 = 0;
        FUN_0c310fb4(param_1,4,puVar1,param_2,0x887a00a,param_2);
        puVar1 = (undefined1 *)FUN_0c071170(1);
        *puVar1 = 1;
        FUN_0c310fb4(param_1,4,puVar1,param_2,0x887a00a,0);
      }
      return;
    }
    if (*(short *)(iVar2 + 0x14) == 0x200a) {
      if (**(char **)(param_2 + 4) == '\0') {
        return;
      }
      goto LAB_0c3110e6;
    }
    iVar2 = *(int *)(iVar2 + -4);
  } while( true );
}


