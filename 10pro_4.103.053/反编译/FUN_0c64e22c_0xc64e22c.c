// FUN_0c64e22c @ 0xc64e22c  (thumb)

undefined1 * FUN_0c64e22c(undefined4 *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  
  FUN_0ca4ef40(6,0,0x2cc54580,0x2cdca274,1);
  puVar1 = (undefined1 *)ps_record_2(1,0x18);
  if (puVar1 != (undefined1 *)0x0) {
    uVar2 = param_1[1];
    *puVar1 = 1;
    *(undefined4 *)(puVar1 + 0x10) = uVar2;
    *(undefined4 *)(puVar1 + 8) = param_2;
    uVar2 = param_1[2];
    *(undefined4 *)(puVar1 + 0xc) = *param_1;
    *(undefined4 *)(puVar1 + 0x14) = uVar2;
    puVar1[2] = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
    FUN_0c6540b4(puVar1 + 4,&UNK_0c64e475);
  }
  return puVar1;
}


