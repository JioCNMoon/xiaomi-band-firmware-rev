// FUN_0c2c7e70 @ 0xc2c7e70  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c7e70(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 in_cr2;
  ushort uStack_118;
  ushort uStack_116;
  ushort uStack_114;
  
  iVar2 = *(int *)(param_1 + 0xa0);
  if (-1 < iVar2 << 0x1f) {
    long_page(param_1,0x2cb4fd60);
    coprocessor_loadlong(0xc,in_cr2,iVar2 * 0x800000 + -0x2d0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (iVar2 << 0x1d < 0) {
LAB_0c2c7f2a:
    FUN_0c2c6f60(param_1,param_3);
    FUN_0c2be6bc(param_1,0x2cb4fd50);
    return;
  }
  if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x1b < 0)) {
    FUN_0c2c6f60(param_1,param_3);
    FUN_0c2be6bc(param_1,0x2cb4eae4);
    return;
  }
  cVar1 = *(char *)(param_1 + 0x17b);
  if (cVar1 == '\0') {
    if (param_3 == 2) {
      FUN_0c2c215c(param_1,&uStack_118,2);
      FUN_0c2bb694(param_1,&uStack_118,2);
      *(undefined2 *)(param_1 + 0x174) = 1;
      *(ushort *)(param_1 + 0x1e8) = (ushort)((uStack_118 & 0xff) << 8) | uStack_118 >> 8;
LAB_0c2c7ef8:
      iVar2 = FUN_0c2c6ae0(param_1);
      if (iVar2 == 0) {
        FUN_0c2ca890(param_1,param_2,&uStack_118,*(undefined2 *)(param_1 + 0x174),param_1 + 0x1e0);
        return;
      }
      *(undefined2 *)(param_1 + 0x174) = 0;
      return;
    }
  }
  else if (cVar1 == '\x02') {
    if (param_3 == 6) {
      FUN_0c2c215c(param_1,&uStack_118,6);
      FUN_0c2bb694(param_1,&uStack_118,6);
      *(ushort *)(param_1 + 0x1e2) = (ushort)((uStack_118 & 0xff) << 8) | uStack_118 >> 8;
      *(undefined2 *)(param_1 + 0x174) = 1;
      *(ushort *)(param_1 + 0x1e4) = (ushort)((uStack_116 & 0xff) << 8) | uStack_116 >> 8;
      *(ushort *)(param_1 + 0x1e6) = (ushort)((uStack_114 & 0xff) << 8) | uStack_114 >> 8;
      goto LAB_0c2c7ef8;
    }
  }
  else {
    if (cVar1 != '\x03') {
      FUN_0c2c6f60(param_1,param_3);
      FUN_0c2be6bc(param_1,0x2cb4fea0);
      return;
    }
    if (-1 < iVar2 << 0x1e) goto LAB_0c2c7f2a;
    if ((param_3 <= *(ushort *)(param_1 + 0x16c)) && (param_3 - 1 < 0x100)) {
      FUN_0c2c215c(param_1,&uStack_118,param_3);
      FUN_0c2bb694(param_1,&uStack_118,param_3);
      *(short *)(param_1 + 0x174) = (short)param_3;
      goto LAB_0c2c7ef8;
    }
  }
  FUN_0c2c6f60(param_1,param_3);
  FUN_0c2be6bc(param_1,0x2cb605d8);
  return;
}


