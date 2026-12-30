// FUN_0c0bda5e @ 0xc0bda5e  (thumb)

uint FUN_0c0bda5e(int param_1,int param_2)

{
  longlong lVar1;
  
  lVar1 = (longlong)param_2 * (longlong)param_1 +
          (ulonglong)((int)((longlong)param_2 * (longlong)param_1 >> 0x3f) + 0x2000);
  return (uint)lVar1 >> 0xe | (int)((ulonglong)lVar1 >> 0x20) * 0x40000;
}


