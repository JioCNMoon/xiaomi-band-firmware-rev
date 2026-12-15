// FUN_0c779a20 @ 0xc779a20  (thumb)

void FUN_0c779a20(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  uStack_26 = 0;
  uStack_20 = 0;
  uStack_1e = 0;
  uStack_1c = 0;
  uStack_1a = 0;
  puVar6 = param_2 + 2;
  uStack_28 = *param_2;
  uStack_24 = (undefined2)param_1;
  uStack_22 = (undefined2)((uint)param_1 >> 0x10);
  iVar1 = func_0x0c5967e8(puVar6);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)func_0x0c597308(puVar6);
    cVar4 = *(char *)((int)param_2 + 0x25);
    uStack_20 = SUB42(param_2,0);
    uStack_1e = (undefined2)((uint)param_2 >> 0x10);
    *(char *)((int)param_2 + 0x25) = cVar4 + '\x01';
    if (puVar2 != (undefined4 *)0x0) {
      do {
        puVar3 = (undefined4 *)func_0x0c597628(puVar6,puVar2);
        if ((*(char *)((int)puVar2 + 0xe) == '\0') && (puVar2[1] != 0)) {
          uStack_1c = (undefined2)puVar2[2];
          uStack_1a = (undefined2)((uint)puVar2[2] >> 0x10);
          (*(code *)puVar2[1])(*puVar2,&uStack_28);
        }
        puVar2 = puVar3;
      } while (puVar3 != (undefined4 *)0x0);
      cVar4 = *(char *)((int)param_2 + 0x25) + -1;
    }
    *(char *)((int)param_2 + 0x25) = cVar4;
    if (cVar4 == '\0') {
      iVar1 = func_0x0c597308(puVar6);
      while (iVar5 = iVar1, iVar5 != 0) {
        iVar1 = func_0x0c597628(puVar6,iVar5);
        if (*(char *)(iVar5 + 0xe) != '\0') {
          func_0x0c597188(puVar6,iVar5);
          func_0x0c596b38(iVar5);
        }
      }
    }
  }
  *(undefined1 *)(param_2 + 0x18) = 0;
  return;
}


