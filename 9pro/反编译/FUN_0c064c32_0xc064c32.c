//  @ 0xc064c32  (thumb)

/* WARNING: Possible PIC construction at 0x0c064c6c: Changing call to branch */

undefined4 FUN_0c064c32(undefined4 param_1,undefined4 param_2,code *param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 auStack_30 [6];
  undefined4 auStack_18 [4];
  
  puVar3 = (undefined4 *)&stack0xfffffff8;
  if (param_3 == (code *)0x0) {
    param_2 = FUN_0c064b8a(0x2c5d8e31,0x37);
  }
  (*param_3)(param_2);
  uVar4 = 0xc064c49;
  FUN_0c064bbc();
  while( true ) {
    puVar3[-1] = uVar4;
    puVar5 = puVar3 + -2;
    *puVar5 = puVar3;
    uVar2 = 0;
    uVar4 = 0xc064c5b;
    puVar1 = (undefined2 *)FUN_0c064b8a(0x2c5e4014,0x43);
    puVar3[-3] = uVar4;
    puVar3 = puVar3 + -4;
    *puVar3 = puVar5;
    if ((puVar1 != (undefined2 *)0x0) && (uVar2 < 0x8000)) break;
    uVar4 = 0xc064c71;
  }
  *(undefined4 *)(puVar1 + 2) = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  *puVar1 = (short)uVar2;
  *(undefined1 *)(puVar1 + 1) = 0;
  return 0;
}


