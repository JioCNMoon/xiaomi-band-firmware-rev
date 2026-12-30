// FUN_0ca3c038 @ 0xca3c038  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_0ca3c038(undefined2 param_1,undefined2 *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  undefined1 *puVar4;
  int iVar5;
  int unaff_r7;
  
  sVar3 = (short)unaff_r7;
  *(short *)(param_3 + 4) = sVar3;
  *(short *)(param_3 + 4) = sVar3;
  sVar3 = sVar3 + -0xac;
  *(short *)(param_3 + 4) = sVar3;
  param_2[0x10] = param_1;
  *(short *)(param_3 + 4) = sVar3;
  *param_2 = param_1;
  *(short *)(param_3 + 4) = sVar3;
  param_2[0x10] = param_1;
  *(short *)(param_3 + 4) = sVar3;
  *(short *)(param_3 + 4) = sVar3;
                    /* WARNING: Read-only address (ram,0x0ca3c220) is written */
  _UNK_0ca3c220 = param_1;
  *(short *)(param_3 + 4) = sVar3;
  bVar1 = *(byte *)(unaff_r7 + -0x8d);
                    /* WARNING: Read-only address (ram,0x0ca3c290) is written */
  _UNK_0ca3c290 = param_1;
  *(short *)(param_3 + 4) = sVar3;
  *(short *)(param_3 + 4) = sVar3;
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c288) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
  _UNK_0ca3c2a8 = 0xc300;
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c288) is written */
  _UNK_0ca3c288 = param_1;
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
  puVar4 = &stack0x000003e0;
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
  iVar5 = (uint)*(byte *)((*(byte *)((uint)bVar1 * 0x10 + 0x1f) >> 2) + 0x1f) * 4;
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
  cVar2 = *(char *)(iVar5 + 0x1e);
  uRam0ca3c134 = (short)&stack0x000001a0;
  if (puVar4 != (undefined1 *)0x0) {
    cVar2 = *(char *)(iVar5 + 0x1e);
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
    uRam0ca3c134 = (short)&stack0x00000310;
  }
  if (cVar2 != '\0') {
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
    puVar4 = (undefined1 *)(int)(short)(ushort)*(byte *)(iVar5 + 0x1e);
    uRam0ca3c134 = (short)&stack0x00000310;
  }
  if (*(char *)(iVar5 + 0x1e) != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return puVar4;
}


