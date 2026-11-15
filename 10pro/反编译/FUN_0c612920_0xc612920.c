// FUN_0c612920 @ 0xc612920  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c612920(int param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)func_0x0c61e830(param_1,param_2,0x17);
  if ((*(byte *)(puVar1 + 2) & 0xf) != 0) {
    puVar2 = *(undefined8 **)(param_1 + 0xc);
    if (param_2 < puVar2) {
      do {
        *puVar2 = puVar2[-2];
        *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(puVar2 + -1);
        puVar2 = puVar2 + -2;
      } while (param_2 < puVar2);
      puVar2 = *(undefined8 **)(param_1 + 0xc);
    }
    *(undefined8 **)(param_1 + 0xc) = puVar2 + 2;
    uVar3 = puVar1[1];
    *(undefined4 *)param_2 = *puVar1;
    *(undefined4 *)((int)param_2 + 4) = uVar3;
    *(undefined1 *)(param_2 + 1) = *(undefined1 *)(puVar1 + 2);
    return;
  }
  func_0x0c612048(param_1,param_2,0x2cb4fc10);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


