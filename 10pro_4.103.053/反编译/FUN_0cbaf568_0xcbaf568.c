// FUN_0cbaf568 @ 0xcbaf568  (thumb)

void FUN_0cbaf568(undefined2 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0cbb5f3c(8);
    *puVar1 = *puVar3;
    puVar1[1] = puVar3;
    FUN_0cb79d5c(puVar3[2],*param_1);
    uVar2 = uRam2014fb30;
    puVar3[2] = 0;
    uVar2 = FUN_0cb60258(uVar2,3000,0x2a,&UNK_0cbb07c9,puVar1,0x2cd74ec4,0);
    *(undefined4 *)(param_1 + 6) = uVar2;
  }
  return;
}


