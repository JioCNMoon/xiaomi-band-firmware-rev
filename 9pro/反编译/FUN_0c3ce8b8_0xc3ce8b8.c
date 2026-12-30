// FUN_0c3ce8b8 @ 0xc3ce8b8  (thumb)

void FUN_0c3ce8b8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0c07110c(1,0x60);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c3ce890(param_1);
    capture_notify(uRam200bd290,puVar2 + 2);
    uVar1 = uRam200bd290;
    puVar2[2] = param_1;
    FUN_0c094de8(uVar1);
    FUN_0c099a74(puVar2 + 2,&UNK_0c44ea59,param_2,param_2 >> 0x1f,0,0);
    *puVar2 = *(undefined4 *)(param_1 + 0x18);
    puVar2[1] = (undefined4 *)(param_1 + 0x18);
    *(undefined4 **)(*(int *)(param_1 + 0x18) + 4) = puVar2;
    *(undefined4 **)(param_1 + 0x18) = puVar2;
  }
  return;
}


