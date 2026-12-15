// FUN_0c7c0d2c @ 0xc7c0d2c  (thumb)

void FUN_0c7c0d2c(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if (param_2 != 0x15) {
    return;
  }
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9d390,0x2cc92be8,0x2cde5c3c);
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0x44);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc9d3b0,0x2cc92be8,0x2cde5c3c);
    }
    else if (*(char *)((int)puVar2 + 5) == '\0') {
      cVar1 = *(char *)(puVar2 + 1);
      *(undefined1 *)((int)puVar2 + 5) = 1;
      uVar3 = *puVar2;
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = 0xf002b;
      if (cVar1 == '\x01') {
        FUN_0c76e914(uVar3);
      }
      (*pcRam200eae90)(auStack_3c);
    }
  }
  return;
}


