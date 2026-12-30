// FUN_0ca452dc @ 0xca452dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca44b4c) */
/* WARNING: Removing unreachable block (ram,0x0ca44cce) */

void FUN_0ca452dc(ushort *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 unaff_r4;
  int unaff_r5;
  undefined2 unaff_r7;
  char in_NG;
  
  bVar2 = *(byte *)(unaff_r5 + 0x1e);
  if (in_NG == '\0') {
    bVar1 = *(byte *)(unaff_r5 + 0x1e);
    *(short *)(param_2 + 0x20) = (short)param_1;
    *(undefined2 *)(param_3 + 4) = unaff_r7;
    *(undefined2 *)(bVar1 + 0x20) = unaff_r4;
    bVar1 = *(byte *)(bVar1 + 0x1e);
    *(undefined2 *)(param_3 + 4) = unaff_r7;
    *(undefined2 *)(bVar2 + 0x24) = unaff_r4;
    bVar2 = *(byte *)(bVar1 + 0x1e);
    *(undefined2 *)(param_3 + 4) = 0;
    uVar3 = *param_1;
    *(undefined2 *)(*(byte *)(bVar2 + 0x1e) + 6) = unaff_r4;
    *(undefined2 *)(param_3 + 4) = 0;
    *(ushort *)(param_2 + 0x16) = uVar3;
    do {
      *(ushort *)(param_3 + 2) = uVar3;
      *(ushort *)(param_2 + 0x20) = uVar3;
      *(undefined2 *)(param_3 + 4) = 0;
      uVar3 = (ushort)*(byte *)(param_3 + 0x1b);
      *(undefined2 *)(param_3 + 4) = 0;
    } while( true );
  }
  *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


