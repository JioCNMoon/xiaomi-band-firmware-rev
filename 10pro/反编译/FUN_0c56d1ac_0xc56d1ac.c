// FUN_0c56d1ac @ 0xc56d1ac  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c56d1ac(void)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 *puVar6;
  
  __health_get_today_calories();
  if (cRam2011d170 == '\0') {
    cRam2011d170 = '\x01';
    auStack_30._0_2_ = 0xf0e;
    puVar5 = (undefined4 *)auStack_30;
    do {
      puVar4 = (undefined4 *)((int)puVar5 + 1);
      uVar1 = *(undefined1 *)puVar5;
      iVar2 = FUN_0c9e5158(8,uVar1,&UNK_0c62d4a9,0);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb8b7cc,0x2cbda944,0x2cd37da8,uVar1);
      }
      else {
        piVar3 = (int *)func_0x0c4c91a0(0x200dad3c);
        if (piVar3 == (int *)0x0) {
          FUN_0c130d20(3,0x2cb8d17c,0x2cbda944,0x2cd37da8);
          FUN_0c9e5184(iVar2);
          break;
        }
        *piVar3 = iVar2;
      }
      puVar5 = puVar4;
    } while (puVar4 != (undefined4 *)((int)auStack_30 + 2));
  }
  FUN_0c5685d4(0x2011d188,7);
  auStack_30 = (undefined1  [4])0x0;
  uStack_2c = 1;
  uStack_38 = 0x2cd4648c;
  uStack_34 = 0x2cd464bc;
  puVar5 = &uStack_38;
  puVar4 = (undefined4 *)auStack_30;
  do {
    puVar6 = puVar5 + 1;
    uVar7 = *puVar5;
    iVar2 = FUN_0c9e5078(uVar7,*puVar4,&UNK_0c62d0a5,0);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb8d198,0x2cbda944,0x2cd37d48,uVar7);
    }
    else {
      piVar3 = (int *)func_0x0c4c91a0(0x200dad48);
      if (piVar3 == (int *)0x0) {
        FUN_0c130d20(3,0x2cb8d17c,0x2cbda944,0x2cd37d48);
        FUN_0c9e5108(iVar2);
        break;
      }
      *piVar3 = iVar2;
    }
    puVar5 = puVar6;
    puVar4 = puVar4 + 1;
  } while (puVar6 != (undefined4 *)auStack_30);
  FUN_0c981450(0xb,&UNK_0c62d531,0);
  FUN_0c981450(0x4c,&UNK_0c62cf59,0);
  return;
}


