// FUN_0c652558 @ 0xc652558  (thumb)

/* WARNING: Possible PIC construction at 0x0c6525b2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6525b6) */

void FUN_0c652558(int param_1)

{
  char cVar1;
  undefined2 uStack_14;
  
  cVar1 = *(char *)(param_1 + 0x24);
  if (*(char *)(param_1 + 0x30) == '\0') {
    if (cVar1 != '\0') {
      cVar1 = '\x01';
    }
    uStack_14 = CONCAT11(cVar1,1);
    (**(code **)(*(int *)(param_1 + 0x20) + 0x1c))(&uStack_14);
    FUN_0ca4ef40(6,0,0x2cc55af8,0x2cc55998,0x2cdcaa8c);
  }
  else if (cVar1 == '\0') {
    uStack_14 = 1;
    (**(code **)(*(int *)(param_1 + 0x20) + 0x1c))(&uStack_14);
    FUN_0ca4ef40(6,0,0x2cc55b14,0x2cc55998,0x2cdcaa8c);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0c8ee588();
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0c8ee588();
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(char *)(param_1 + 0x24) == '\x01') {
    FUN_0c65246c(*(undefined4 *)(param_1 + 0x20),param_1);
  }
  (*(code *)0x1c0654a9)(param_1 + 0x34);
  return;
}


