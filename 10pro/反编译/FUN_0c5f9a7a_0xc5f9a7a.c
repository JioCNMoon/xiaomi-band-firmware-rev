// FUN_0c5f9a7a @ 0xc5f9a7a  (thumb)

void FUN_0c5f9a7a(undefined4 param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_68 [68];
  
  FUN_0c130d20(6,0x2cc01300,param_4);
  if (param_3 != (undefined1 *)0x0) {
    puVar6 = (undefined1 *)0x0;
    puVar5 = (undefined1 *)(param_2 + 0xf);
    do {
      FUN_0c12a8bc(auStack_68,0x40,0x2cb2e5b4,puVar6);
      if (puVar6 < param_3) {
        puVar4 = puVar5 + -0x10;
        do {
          iVar2 = func_0x0c4c85b0(auStack_68);
          puVar1 = puVar4 + 1;
          FUN_0c12a8bc(auStack_68 + iVar2,4,0x2cb24b50,*puVar1);
          puVar3 = puVar4 + (2 - param_2);
          if (puVar1 == puVar5) break;
          puVar4 = puVar1;
        } while (puVar3 < param_3);
      }
      puVar6 = puVar6 + 0x10;
      FUN_0c130d20(6,0x2cb417c4,auStack_68);
      puVar5 = puVar5 + 0x10;
    } while (puVar6 < param_3);
  }
  return;
}


