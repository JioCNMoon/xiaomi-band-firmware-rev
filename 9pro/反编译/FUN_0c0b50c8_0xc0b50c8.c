// FUN_0c0b50c8 @ 0xc0b50c8  (thumb)

uint FUN_0c0b50c8(int param_1,int param_2)

{
  longlong lVar1;
  
  lVar1 = (longlong)param_2 * (longlong)param_1 +
          (ulonglong)((int)((longlong)param_2 * (longlong)param_1 >> 0x3f) + 0x8000);
  return (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
}


