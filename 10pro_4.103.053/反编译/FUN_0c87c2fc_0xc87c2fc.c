// FUN_0c87c2fc @ 0xc87c2fc  (thumb)

/* WARNING: Possible PIC construction at 0x0c87c310: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c87c332: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c87c314) */

void FUN_0c87c2fc(int param_1,int *param_2)

{
  int *piVar1;
  
  if (((int)((uint)*(byte *)(param_2 + 0x30) << 0x1d) < 0) ||
     (piVar1 = (int *)param_2[1], piVar1 == (int *)0x0)) {
    if ((-1 < (int)((uint)*(byte *)(param_2 + 0x30) << 0x1e)) && (*param_2 != 0)) {
      func_0x0c596b38();
    }
    func_0x0c597188(param_1 + 0x34,param_2);
    piVar1 = param_2;
    if ((int *)param_2[5] != (int *)0x0) {
      piVar1 = (int *)param_2[5];
    }
  }
  (*(code *)0x1c066089)(piVar1);
  return;
}


