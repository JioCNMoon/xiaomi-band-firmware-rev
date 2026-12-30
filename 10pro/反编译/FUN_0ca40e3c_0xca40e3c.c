// FUN_0ca40e3c @ 0xca40e3c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca40e3c(undefined2 param_1,undefined2 *param_2,int param_3,undefined2 param_4)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  short unaff_r7;
  
  param_2[0x10] = param_1;
  *(short *)(param_3 + 4) = unaff_r7;
  *(short *)(param_3 + 4) = unaff_r7;
  param_2[0x10] = param_4;
  *(short *)(param_3 + 4) = unaff_r7 + -0xb8;
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[0x10] = param_1;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[0x10] = 0xbae;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined4 *)(param_2 + -0x3fb47a29) = 0x80970bae;
  *param_2 = 0xbae;
  *(undefined2 *)(param_3 + 4) = 0x840b;
  *(undefined4 *)(param_3 + -0x7f68f452) = 0x80970bae;
  *(undefined2 *)(param_3 + 4) = 0x840b;
  uRam012e175c = 0xbae;
  *(undefined2 *)(param_3 + -0x7f68f452) = 0xbae;
  *(short *)(param_3 + (uint)*(byte *)(param_3 + 0x1e)) = (short)param_3;
  *(undefined1 *)(param_2 + -0x3fb47a29) = 0xae;
  *param_2 = 0xbae;
  *(undefined2 *)(param_3 + 4) = 0x840b;
  *(undefined1 *)(param_2 + -0x3fb47a29) = 0xae;
  param_2[0x10] = 0xbae;
  *(undefined2 *)(param_3 + 4) = 0x840b;
  *(undefined1 *)(param_3 + -0x7f68f452) = 0xae;
  bVar1 = bRam8097842a;
  uVar4 = (uint)bRam8097842a;
  *(undefined1 *)(param_3 + -0x7f68f452) = 0xae;
  *(undefined2 *)(param_3 + 4) = 0x840b;
  cVar2 = (&stack0x000002c0)[param_3];
  *(undefined2 *)(param_3 + 4) = 0x840b;
  param_2[0x10] = (short)*(char *)(int)cVar2;
  *(undefined2 *)(param_3 + 4) = 0x840b;
  *(undefined2 *)(param_3 + 4) = 0;
  sVar3 = (ushort)bVar1 * 4;
  *(short *)(param_3 + 4) = sVar3;
  *(short *)(param_3 + 4) = sVar3;
  *(short *)(param_3 + 4) = sVar3;
  bVar1 = *(byte *)(uVar4 * 0x404);
  uRam0000007c = (uint)bVar1;
  param_2[0x10] = 0;
  *(short *)(param_3 + 4) = sVar3;
  *(short *)(param_3 + 4) = sVar3;
  uRam00000014 = uRam0000007c;
  *(short *)(param_3 + 4) = sVar3;
  *(uint *)(param_2 + 0x1e) = uVar4 * 0x400 >> 0xe;
  param_2[0x10] = 0;
  *(short *)(param_3 + 4) = sVar3;
  *(uint *)(param_2 + 0x26) = uRam0000007c;
  param_2[0x10] = (ushort)bVar1;
  *(short *)(param_3 + 4) = sVar3;
  uRam0000004c = uRam0000007c;
  param_2[0x10] = 0;
  *(short *)(param_3 + 4) = sVar3;
  *(uint *)(uRam0000007c + 0x54) = uRam0000007c;
  puRam00000060 = &stack0x000002c0;
  *(short *)(param_3 + 4) = sVar3;
  param_2[0x10] = 0;
  *(short *)(param_3 + 4) = sVar3;
  *(short *)(param_3 + 4) = sVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


