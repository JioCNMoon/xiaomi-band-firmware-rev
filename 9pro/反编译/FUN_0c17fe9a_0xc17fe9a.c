// FUN_0c17fe9a @ 0xc17fe9a  (thumb)

int FUN_0c17fe9a(undefined4 *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  
  puVar2 = (undefined4 *)*param_1;
  while( true ) {
    if (param_1 + 1 == puVar2) {
      return 0;
    }
    iVar4 = puVar2[4];
    if (((*param_2 == *(int *)(iVar4 + 4)) && (param_2[1] == *(int *)(iVar4 + 8))) &&
       (*(int *)(iVar4 + 0xc) == param_3)) break;
    puVar3 = puVar2;
    puVar1 = (undefined4 *)puVar2[1];
    if ((undefined4 *)puVar2[1] == (undefined4 *)0x0) {
      do {
        puVar2 = (undefined4 *)puVar3[2];
        bVar5 = puVar3 != (undefined4 *)*puVar2;
        puVar3 = puVar2;
      } while (bVar5);
    }
    else {
      do {
        puVar2 = puVar1;
        puVar1 = (undefined4 *)*puVar2;
      } while ((undefined4 *)*puVar2 != (undefined4 *)0x0);
    }
  }
  return iVar4;
}


