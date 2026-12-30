// FUN_0ca3c160 @ 0xca3c160  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0ca3c160(int param_1,undefined2 *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int unaff_r5;
  undefined2 unaff_r7;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  param_2[0x10] = (short)param_1;
  *(short *)(param_3 + 4) = (short)&stack0x00000150;
  iVar3 = unaff_r5 * 4;
  *(short *)(param_3 + 4) = (short)&stack0x000001a0;
  cVar1 = *(char *)(iVar3 + 0x1e);
  if (param_1 != 0) {
    cVar1 = *(char *)(iVar3 + 0x1e);
    *param_2 = (short)param_1;
    *(short *)(param_3 + 4) = (short)&stack0x00000310;
  }
  if (cVar1 != '\0') {
    bVar2 = *(byte *)(iVar3 + 0x1e);
    *(short *)(param_3 + 4) = (short)&stack0x00000310;
    param_1 = (int)(short)(ushort)bVar2;
  }
  if (*(char *)(iVar3 + 0x1e) != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return param_1;
}


