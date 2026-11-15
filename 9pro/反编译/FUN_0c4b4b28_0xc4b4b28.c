//  @ 0xc4b4b28  (thumb)

/* WARNING: Possible PIC construction at 0x0c4b4b48: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4b4b54: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4b4b4c) */
/* WARNING: Removing unreachable block (ram,0x0c4b4b58) */

undefined4 * FUN_0c4b4b28(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcVar7;
  undefined4 *puVar6;
  
  puVar3 = param_1;
  puVar5 = (undefined4 *)0x2c7ae814;
  do {
    puVar6 = puVar5 + 1;
    puVar4 = puVar3 + 1;
    *puVar3 = *puVar5;
    puVar3 = puVar4;
    puVar5 = puVar6;
  } while (puVar6 != (undefined4 *)0x2c7ae820);
  *(undefined2 *)puVar4 = uRam2c7ae820;
  iVar1 = func_0x0c434888();
  pcVar2 = (char *)0x2c7ae821;
  pcVar7 = (char *)((int)param_1 + iVar1);
  while( true ) {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') break;
    *pcVar7 = *pcVar2;
    pcVar7 = pcVar7 + 1;
  }
  *pcVar7 = '\0';
  return param_1;
}


