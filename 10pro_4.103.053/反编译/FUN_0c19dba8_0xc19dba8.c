// FUN_0c19dba8 @ 0xc19dba8  (thumb)

undefined8 FUN_0c19dba8(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 != -0xf4628) {
        piVar5 = (int *)**(int **)(param_1 + 0x14);
        if ((char)piVar5[2] != '\x16') {
          iVar4 = *piVar5;
          if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar4 + 6)) {
            puVar2 = (undefined8 *)(iVar4 + (-0xf4628 - param_2) * 0x10);
            goto LAB_0c19dbce;
          }
        }
LAB_0c19dbf8:
        cVar1 = *(char *)(*(int *)(param_1 + 0x10) + 0x40);
        puVar2 = (undefined8 *)(*(int *)(param_1 + 0x10) + 0x38);
        goto joined_r0x0c19dc04;
      }
      puVar2 = (undefined8 *)(*(int *)(param_1 + 0x10) + 0x28);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
    }
  }
  else {
    puVar2 = (undefined8 *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (*(undefined8 **)(param_1 + 0xc) <= puVar2) goto LAB_0c19dbf8;
  }
LAB_0c19dbce:
  cVar1 = *(char *)(puVar2 + 1);
joined_r0x0c19dc04:
  if (cVar1 == '\x13') {
    uStack_18 = *puVar2;
    uVar3 = 1;
  }
  else {
    uVar3 = FUN_0c1b41d8(puVar2,&uStack_18);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar3;
  }
  return uStack_18;
}


