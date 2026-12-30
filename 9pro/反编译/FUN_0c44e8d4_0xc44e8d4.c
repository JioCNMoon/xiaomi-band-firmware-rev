// FUN_0c44e8d4 @ 0xc44e8d4  (thumb)

void FUN_0c44e8d4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (*(char *)(iVar3 + -0x28) == 'E') {
    puVar1 = (undefined4 *)wxpay_bind_token(*(undefined4 *)(iVar3 + -0x30),iVar3 + -0x20);
    if ((*(byte *)(puVar1 + 2) & 0xf) != 0) {
      iVar2 = *(int *)(param_1 + 0xc);
      uVar4 = *(undefined4 *)(iVar2 + -0xc);
      *puVar1 = *(undefined4 *)(iVar2 + -0x10);
      puVar1[1] = uVar4;
      *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(iVar2 + -8);
      if ((int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + -8) << 0x19) < 0) {
        if (((int)((uint)*(byte *)(*(int *)(iVar3 + -0x30) + 5) << 0x1a) < 0) &&
           ((*(byte *)(*(int *)(*(int *)(param_1 + 0xc) + -0x10) + 5) & 0x18) != 0)) {
          wxpay_key_time(param_1);
        }
      }
      goto LAB_0c44e934;
    }
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  FUN_0c0ff15c(param_1,iVar3 + -0x30,*(int *)(param_1 + 0xc) + -0x20,*(int *)(param_1 + 0xc) + -0x10
               ,puVar1);
LAB_0c44e934:
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x20;
  return;
}


