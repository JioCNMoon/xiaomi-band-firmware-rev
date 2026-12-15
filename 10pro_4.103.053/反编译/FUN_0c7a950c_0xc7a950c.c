// FUN_0c7a950c @ 0xc7a950c  (thumb)

void FUN_0c7a950c(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x88) != 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x8c);
    if ((((puVar3 != (undefined4 *)0x0) && (*(char *)(param_1 + 0x9a) != '\0')) &&
        (puVar3[0xd] != 0)) && (iVar1 = FUN_0c7a11ac(puVar3[0xd],0x23), iVar1 == 0)) {
      pcVar2 = *(code **)(*(int *)(param_1 + 0x88) + 0x48);
      (*pcVar2)(*puVar3,pcVar2,puVar3[2],puVar3[3],puVar3[4],puVar3[5],puVar3[6],puVar3[7],puVar3[8]
                ,puVar3[9],puVar3[10],puVar3[0xb],*(undefined1 *)(puVar3 + 1));
    }
    return;
  }
  return;
}


