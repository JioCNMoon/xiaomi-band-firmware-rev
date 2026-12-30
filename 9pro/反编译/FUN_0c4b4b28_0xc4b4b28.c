// FUN_0c4b4b28 @ 0xc4b4b28  (thumb)

int FUN_0c4b4b28(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar9;
  undefined4 *puVar8;
  
  puVar5 = param_1;
  puVar7 = (undefined4 *)0x2c7ae814;
  do {
    puVar8 = puVar7 + 1;
    puVar6 = puVar5 + 1;
    *puVar5 = *puVar7;
    puVar5 = puVar6;
    puVar7 = puVar8;
  } while (puVar8 != (undefined4 *)0x2c7ae820);
  *(undefined2 *)puVar6 = uRam2c7ae820;
  uVar2 = FUN_0c0665b6(param_1,0x2c7ae822);
  uVar2 = FUN_0c0665b6(uVar2,0x2c7ae826);
  iVar3 = FUN_0c0665b6(uVar2,0x2c5e42d2);
  iVar1 = func_0x0c434888();
  pcVar4 = (char *)0x2c7ae82d;
  pcVar9 = (char *)(iVar3 + iVar1);
  while( true ) {
    pcVar4 = pcVar4 + 1;
    if (*pcVar4 == '\0') break;
    *pcVar9 = *pcVar4;
    pcVar9 = pcVar9 + 1;
  }
  *pcVar9 = '\0';
  return iVar3;
}


