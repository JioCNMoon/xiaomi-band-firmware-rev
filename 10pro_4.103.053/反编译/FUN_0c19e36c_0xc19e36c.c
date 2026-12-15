// FUN_0c19e36c @ 0xc19e36c  (thumb)

byte FUN_0c19e36c(int param_1,int param_2)

{
  char cVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  puVar4 = *(undefined4 **)(param_1 + 0xc);
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 != -0xf4628) {
        piVar3 = (int *)**(int **)(param_1 + 0x14);
        if ((char)piVar3[2] != '\x16') {
          iVar6 = *piVar3;
          if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar6 + 6)) {
            puVar5 = (undefined4 *)(iVar6 + (-0xf4628 - param_2) * 0x10);
            goto LAB_0c19e386;
          }
        }
LAB_0c19e3be:
        cVar1 = *(char *)(*(int *)(param_1 + 0x10) + 0x40);
        puVar5 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x38);
        goto joined_r0x0c19e3c8;
      }
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x28);
    }
    else {
      puVar5 = puVar4 + param_2 * 4;
    }
  }
  else {
    puVar5 = (undefined4 *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (puVar4 <= puVar5) goto LAB_0c19e3be;
  }
LAB_0c19e386:
  cVar1 = *(char *)(puVar5 + 2);
joined_r0x0c19e3c8:
  if (cVar1 == 'E') {
    puVar2 = (undefined8 *)FUN_0c1b1fa4(*puVar5,puVar4 + -4);
    puVar4 = *(undefined4 **)(param_1 + 0xc);
    if ((*(byte *)(puVar2 + 1) & 0xf) != 0) {
      *(undefined8 *)(puVar4 + -4) = *puVar2;
      *(undefined1 *)(puVar4 + -2) = *(undefined1 *)(puVar2 + 1);
      return *(byte *)(*(int *)(param_1 + 0xc) + -8) & 0xf;
    }
  }
  else {
    puVar2 = (undefined8 *)0x0;
  }
  FUN_0c1b443c(param_1,puVar5,puVar4 + -4,puVar4 + -4,puVar2);
  return *(byte *)(*(int *)(param_1 + 0xc) + -8) & 0xf;
}


