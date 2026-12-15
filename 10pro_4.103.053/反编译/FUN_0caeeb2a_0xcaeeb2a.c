// FUN_0caeeb2a @ 0xcaeeb2a  (thumb)

void FUN_0caeeb2a(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  iVar1 = param_1 + param_2 * 8;
  puVar2 = (undefined8 *)(param_2 * 8 + 0x448 + param_1);
  do {
    uVar3 = FUN_0caeea74((int)*(undefined8 *)(iVar1 + 0x10),
                         param_3 * (param_2 + -1) + param_1 + 0xa90);
    iVar1 = iVar1 + 0x20;
    *puVar2 = uVar3;
    puVar2 = puVar2 + 4;
  } while (iVar1 != param_1 + 800 + param_2 * 8);
  return;
}


