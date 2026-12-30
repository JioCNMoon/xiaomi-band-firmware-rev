// FUN_0c80279c @ 0xc80279c  (thumb)

void FUN_0c80279c(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  
code_r0x0c80279c:
  FUN_0c688864(param_1,param_2);
  iVar2 = FUN_0c7d5854(unaff_r7 + 0x10);
  do {
    if (iVar2 == 0) {
      FUN_0c7d58c8(unaff_r7 + 0x10);
      return;
    }
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    if (iVar2 == 0) {
      iVar2 = app_mijia_start_timer
                        (*(undefined4 *)(unaff_r7 + 0x10),
                         *(undefined4 *)
                          (*(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r7 + 0x28) * 8 + 4));
      *(int *)(unaff_r7 + 0x2c) = iVar2;
    }
    iVar1 = FUN_0c7d63b8();
    if (iVar1 == 0) {
      FUN_0c85475c(2);
    }
    else {
      FUN_0c8598f8(unaff_r7 + 4,iVar2);
      FUN_0c81f6d4();
      if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) break;
    }
    iVar2 = FUN_0c7d5854(unaff_r7 + 0x10);
  } while( true );
  param_1 = *(undefined4 *)(unaff_r7 + 0xc);
  param_2 = *(uint *)(unaff_r7 + 4) & 0xfffffffe;
  goto code_r0x0c80279c;
}


