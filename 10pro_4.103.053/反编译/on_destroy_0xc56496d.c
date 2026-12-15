// on_destroy @ 0xc56496d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool on_destroy(int param_1,uint param_2,uint param_3)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_3 == 0) {
    func_0x0ca4ef40(3,0,_LAB_0c564a48,_LAB_0c564a3c);
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x1c);
    uVar5 = *(uint *)(param_1 + 0x18);
    uVar3 = param_2 + param_3 * 0x3c;
    if ((param_2 <= uVar4) && (uVar5 <= uVar3)) {
      if (uVar5 < param_2) {
        uVar2 = 0;
        uVar1 = (ulonglong)_LAB_0c564a38;
        *(undefined4 *)(param_1 + 0x10) = 0;
        uVar6 = (uint)(uVar1 * (param_2 - uVar5) >> 0x25);
      }
      else {
        uVar2 = (uint)((ulonglong)_LAB_0c564a38 * (ulonglong)((uVar5 + 0x3b) - param_2) >> 0x25);
        *(uint *)(param_1 + 0x10) = uVar2;
        if (param_3 <= uVar2) {
          func_0x0ca4ef40(3,0,_LAB_0c564a4c,_LAB_0c564a3c);
          return true;
        }
        uVar6 = 0;
      }
      uVar6 = (uint)((ulonglong)_LAB_0c564a38 * (ulonglong)(uVar4 - uVar5) >> 0x25) - uVar6;
      if (param_3 - uVar2 <= uVar6) {
        uVar6 = param_3 - uVar2;
      }
      *(uint *)(param_1 + 0x14) = uVar6;
      func_0x0ca4ef40(6,0,_LAB_0c564a44,_LAB_0c564a3c,uVar5,uVar4,param_2,uVar3,uVar2,uVar6);
      return *(int *)(param_1 + 0x14) == 0;
    }
    func_0x0ca4ef40(3,0,_LAB_0c564a40,_LAB_0c564a3c,uVar5,uVar4,param_2,param_3);
  }
  return true;
}


