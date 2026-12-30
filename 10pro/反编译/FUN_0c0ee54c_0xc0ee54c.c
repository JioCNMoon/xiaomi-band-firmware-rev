// FUN_0c0ee54c @ 0xc0ee54c  (thumb)

void FUN_0c0ee54c(uint param_1,uint param_2,uint *param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  
  lVar1 = (ulonglong)param_2 * 0x36b4a597 +
          (ulonglong)
          ((int)((ulonglong)param_1 * 0x36b4a597 >> 0x20) +
           (uint)(0xc94b5a68 < (uint)((ulonglong)param_1 * 0x36b4a597)) + 0x89705f41);
  uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = uVar2 + (int)((ulonglong)param_1 * 0x89705f41 >> 0x20) +
                  (uint)CARRY4((uint)((ulonglong)param_1 * 0x89705f41),(uint)lVar1);
  lVar1 = (ulonglong)param_2 * 0x89705f41 + (ulonglong)CONCAT14(uVar3 < uVar2,uVar3);
  uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = (uint)lVar1 >> 0x1d | uVar2 * 8;
  *param_3 = uVar3;
  param_3[1] = uVar2 >> 0x1d;
  param_3[2] = param_1 + uVar3 * -1000000000;
  return;
}


