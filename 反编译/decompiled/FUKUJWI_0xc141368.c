/* FUKUJWI @ 0xc141368 */

undefined4 FUKUJWI(int param_1,uint param_2,int param_3,int *param_4)

{
  int unaff_r4;
  undefined4 uVar1;
  
  while ((((param_3 << 0x14 < 0 || (*(char *)((int)param_4 + 0x35) != '\x02')) ||
          (*(ushort *)(param_4 + 0xc) != param_2)) ||
         ((param_1 != param_4[10] && (param_4[10] != 0))))) {
    param_4 = (int *)*param_4;
    if (param_4 == (int *)0x0) {
      uVar1 = 0;
      *(short *)(unaff_r4 + 0x30) = (short)param_2;
code_r0x0c141350:
      func_0x0c141ba4();
      return uVar1;
    }
    param_3 = param_4[5];
  }
  uVar1 = 0xffffff9e;
  goto code_r0x0c141350;
}

