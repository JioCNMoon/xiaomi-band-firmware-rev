// FUN_0c02f80a @ 0xc02f80a  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c02f80a(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  byte bVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r6;
  bool bVar5;
  float fVar6;
  float in_s15;
  undefined4 in_stack_00000010;
  
  bVar5 = 0xdf < param_4;
  iVar4 = param_4 - 0xe0;
  while( true ) {
    if (unaff_r4 != 0) {
      software_bkpt(0xa3);
      *(short *)(param_1 + 0x3c) = (short)iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    software_bkpt(0x1f);
    bVar1 = *(byte *)(iVar4 + 3);
    software_bkpt(0);
    iVar4 = 0x57;
    if (!bVar5) break;
    if (param_1 == 0) {
      if (unaff_r6 != 0x78) {
        pfVar2 = (float *)0x0;
        pfVar3 = (float *)0xb8000000;
        while( true ) {
          *pfVar3 = in_s15;
          if (param_3 + 0xdb <= iVar4) break;
          fVar6 = *pfVar2;
          pfVar2 = pfVar2 + 1;
          in_s15 = *pfVar3 + fVar6;
          iVar4 = iVar4 + 1;
          pfVar3 = pfVar3 + 1;
        }
        return CONCAT44(pfVar3 + 1,pfVar2);
      }
      return CONCAT44(0xb8000000,in_stack_00000010);
    }
    software_bkpt(0xa5);
    *(int *)(param_3 + 0x133) = param_1;
    software_bkpt(0xb1);
    unaff_r4 = param_3 + 0xdb >> 0x1e;
    bVar5 = 0x18 < bVar1;
    software_bkpt(0xd9);
  }
  return CONCAT44(param_5,param_1);
}


