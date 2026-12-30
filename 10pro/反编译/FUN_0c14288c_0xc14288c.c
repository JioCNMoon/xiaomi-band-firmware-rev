// FUN_0c14288c @ 0xc14288c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c14288c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_1 != 0) && (puVar2 = *(undefined4 **)(param_1 + 8), puVar2 != (undefined4 *)0x0)) {
    FUN_0c1366d0(puVar2 + 0xf8,(uint)(*(int *)(param_1 + 0x40) << 0x1e) >> 0x1f);
    *(undefined4 *)(param_1 + 0xc) = 0;
    iVar1 = param_1 + 0xc;
    if (puVar2[3] == 0) {
      puVar2[3] = iVar1;
    }
    else {
      *(int *)puVar2[4] = iVar1;
    }
    puVar2[4] = iVar1;
    if (puVar2 != (undefined4 *)0x200f58b0) {
      *puVar2 = *(undefined4 *)(param_1 + 0x2c);
    }
    return;
  }
  FUN_0c124180(0x2cb2b600,0xdf);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


