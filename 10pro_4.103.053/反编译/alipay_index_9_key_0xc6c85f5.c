// alipay_index_9_key @ 0xc6c85f5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_index_9_key(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  if (*_LAB_0c6c8614 == 0) {
    return;
  }
  iVar8 = *_LAB_0c6c8614 + 0x74;
  puVar5 = (undefined2 *)func_0x0c597308(iVar8);
  uVar4 = _DAT_0c6c6528;
  uVar3 = _DAT_0c6c6524;
  uVar2 = _DAT_0c6c6520;
  iVar1 = _DAT_0c6c651c;
  if (puVar5 != (undefined2 *)0x0) {
    do {
      while ((iVar7 = (**(code **)(*(int *)(iVar1 + 0x1c) + 4))(*puVar5), iVar7 == 0 ||
             (*(code **)(iVar7 + 0x24) == (code *)0x0))) {
        func_0x0ca4ef40(3,0,uVar4,uVar3,uVar2,*puVar5);
        puVar5 = (undefined2 *)func_0x0c597628(iVar8,puVar5);
        if (puVar5 == (undefined2 *)0x0) {
          return;
        }
      }
      uVar6 = (**(code **)(iVar7 + 0x24))();
      func_0x0c6c6424(puVar5,uVar6);
      puVar5 = (undefined2 *)func_0x0c597628(iVar8,puVar5);
    } while (puVar5 != (undefined2 *)0x0);
  }
  return;
}


