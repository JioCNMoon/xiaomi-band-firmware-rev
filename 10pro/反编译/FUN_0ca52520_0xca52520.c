// FUN_0ca52520 @ 0xca52520  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca52520(ushort param_1,ushort *param_2,int param_3,ushort param_4)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char in_OV;
  bool bVar5;
  
  *param_2 = param_1;
  uVar2 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 4) = uVar2;
  param_2[0x10] = param_4;
  *(undefined2 *)(param_3 + 4) = uVar2;
  iVar4 = unaff_r5 * 0x40;
  bVar5 = iVar4 < 0;
  *(undefined2 *)(param_3 + 4) = uVar2;
  if (iVar4 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(ushort *)(iVar4 + 0x3e) = (ushort)*(byte *)(param_3 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar2;
  if (&stack0x00000000 != (undefined1 *)0xfffffe90) {
    param_2[0x10] = param_4;
    *(undefined2 *)(param_3 + 4) = uVar2;
    *(short *)(param_3 + 4) = (short)(unaff_r5 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  software_bkpt(0x84);
  *(ushort *)(unaff_r7 + 0x3c) = (ushort)*(byte *)(param_3 + 0x1f);
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
  software_bkpt(0xa4);
  param_2[0x10] = param_4;
  *(undefined2 *)(param_3 + 4) = uVar2;
  software_bkpt(0xc4);
  *(ushort *)(unaff_r6 + 0x3c) = (ushort)bVar1;
  software_bkpt(0xfc);
  bVar1 = *(byte *)(param_3 + 0x1f);
  *param_2 = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = uVar2;
  if (bVar5) {
    bVar1 = *(byte *)(param_3 + 0x1f);
  }
  uVar3 = (ushort)bVar1;
  if (!bVar5) {
    *(ushort *)(unaff_r6 + 0x3c) = uVar3;
  }
  if (bVar5 != (bool)in_OV) {
    uVar3 = (ushort)*(byte *)(param_3 + 0x1f);
  }
  if (bVar5 != (bool)in_OV) {
    *(ushort *)(unaff_r6 + 0x3c) = (ushort)*(byte *)(unaff_r7 + 0x1f);
  }
  if (iVar4 == 0 || bVar5 != (bool)in_OV) {
    uVar3 = (ushort)*(byte *)(param_3 + 0x1f);
  }
  if (iVar4 == 0 || bVar5 != (bool)in_OV) {
    *(ushort *)(unaff_r7 + 0x3c) = uVar3;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


