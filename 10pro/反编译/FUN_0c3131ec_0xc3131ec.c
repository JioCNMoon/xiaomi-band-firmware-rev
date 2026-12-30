// FUN_0c3131ec @ 0xc3131ec  (thumb)

void FUN_0c3131ec(undefined4 param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int unaff_r6;
  undefined1 unaff_r8;
  int in_r12;
  int iVar3;
  
  do {
    *(int *)(unaff_r6 + 8) = in_r12;
    iVar2 = FUN_0c13098c(param_1);
    if (iVar2 == 0) {
      return;
    }
    while( true ) {
      puVar1 = (undefined1 *)FUN_0c130bb0(iVar2,0x3d);
      if (puVar1 != (undefined1 *)0x0) break;
      iVar2 = FUN_0c13098c();
      if (iVar2 == 0) {
        return;
      }
    }
    *puVar1 = unaff_r8;
    param_1 = 0;
    iVar3 = unaff_r6 + *(int *)(unaff_r6 + 8) * 8;
    in_r12 = *(int *)(unaff_r6 + 8) + 1;
    *(int *)(iVar3 + 0xc) = iVar2;
    *(undefined1 **)(iVar3 + 0x10) = puVar1 + 1;
  } while( true );
}


