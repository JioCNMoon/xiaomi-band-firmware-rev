// FUN_0c2be484 @ 0xc2be484  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2be484(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (((param_1 != 0) && (*(code **)(param_1 + 0x6c) != (code *)0x0)) &&
     (*(int *)(param_1 + 0x70) != 0)) {
    (**(code **)(param_1 + 0x6c))();
  }
  uVar1 = heapcheck();
  uVar2 = FUN_0c12bc8c(2);
  FUN_0c12b9ac(uVar2,0x2cb4f1a8);
  uVar2 = FUN_0c12bc8c(2);
  FUN_0c12b8a4(10,uVar2);
  FUN_0c2be484(uVar1,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


