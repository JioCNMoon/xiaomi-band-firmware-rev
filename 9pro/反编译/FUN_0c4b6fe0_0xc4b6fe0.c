//  @ 0xc4b6fe0  (thumb)

/* WARNING: Possible PIC construction at 0x0c4b6fec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4b6ffc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4b6ff0) */
/* WARNING: Removing unreachable block (ram,0x0c4b7000) */

undefined4 * FUN_0c4b6fe0(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  *param_1 = uRam2c6f1ad2;
  iVar1 = func_0x0c434888();
  pcVar2 = (char *)0x2c7ae821;
  pcVar3 = (char *)((int)param_1 + iVar1);
  while( true ) {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') break;
    *pcVar3 = *pcVar2;
    pcVar3 = pcVar3 + 1;
  }
  *pcVar3 = '\0';
  return param_1;
}


