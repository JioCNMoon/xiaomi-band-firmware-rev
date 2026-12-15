// FUN_0c729a70 @ 0xc729a70  (thumb)

/* WARNING: Possible PIC construction at 0x0c72998a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7299a6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7299b6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7299cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7299de: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7299d0) */
/* WARNING: Removing unreachable block (ram,0x0c7299ba) */
/* WARNING: Removing unreachable block (ram,0x0c7299aa) */
/* WARNING: Removing unreachable block (ram,0x0c72998e) */
/* WARNING: Removing unreachable block (ram,0x0c7299e2) */
/* WARNING: Removing unreachable block (ram,0x0c729994) */
/* WARNING: Removing unreachable block (ram,0x0c7299f0) */
/* WARNING: Removing unreachable block (ram,0x0c7299a2) */
/* WARNING: Removing unreachable block (ram,0x0c729a0a) */
/* WARNING: Removing unreachable block (ram,0x0c7299c0) */
/* WARNING: Removing unreachable block (ram,0x0c729a3e) */

void FUN_0c729a70(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (cRam2010c8ac == '\0') {
    if ((int)puVar1[0xb] < 0x96) {
      puVar1[0xb] = puVar1[0xb] + 1;
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc820a0,0x2cc805e4,0x2cdd7ebc);
    puVar1[10] = 3;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc8207c,0x2cc805e4,0x2cdd7ebc);
    puVar1[10] = 2;
  }
  if (puVar1[10] == 0) {
    func_0x0c5964b8(*puVar1,1);
    func_0x0c5964b8(puVar1[1],1);
    (*(code *)0x1c029429)(puVar1[1],0x80);
    return;
  }
  (*(code *)0x1c029299)();
  return;
}


