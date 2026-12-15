// FUN_0c361200 @ 0xc361200  (thumb)

void FUN_0c361200(undefined1 param_1,undefined4 *param_2,int param_3)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined1 *)FUN_0ca57fd4(param_3 + 0x10);
  if (puVar2 != (undefined1 *)0x0) {
    uVar3 = *param_2;
    uVar1 = *(undefined2 *)(param_2 + 1);
    *puVar2 = param_1;
    *(undefined4 *)(puVar2 + 1) = uVar3;
    *(undefined2 *)(puVar2 + 5) = uVar1;
  }
  return;
}


