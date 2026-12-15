// FUN_0c9ea100 @ 0xc9ea100  (thumb)

uint FUN_0c9ea100(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar5 = param_3;
  if (((uint)param_2 & 3) == 0) {
LAB_0c9ea110:
    if (3 < uVar5) {
      puVar6 = (undefined4 *)((uVar5 - 4 & 0xfffffffc) + 4 + (int)param_2);
      do {
        uVar1 = FUN_0ca423e8(0x2012d6a0);
        puVar4 = param_2 + 1;
        *param_2 = uVar1;
        param_2 = puVar4;
      } while (puVar6 != puVar4);
      uVar5 = uVar5 & 3;
      param_2 = puVar6;
    }
    if (uVar5 != 0) {
      uVar2 = FUN_0ca423e8(0x2012d6a0);
      *(char *)param_2 = (char)uVar2;
      if (uVar5 != 1) {
        uVar3 = uVar2;
        if (uVar5 != 2) {
          uVar3 = uVar2 >> 0x10;
        }
        if (uVar5 != 2) {
          *(char *)((int)param_2 + 2) = (char)uVar3;
        }
        *(char *)((int)param_2 + 1) = (char)(uVar2 >> 8);
        return param_3;
      }
    }
  }
  else {
    uVar2 = FUN_0ca423e8(0x2012d6a0);
    if (param_3 != 0) {
      do {
        puVar6 = (undefined4 *)((int)param_2 + 1);
        *(char *)param_2 = (char)uVar2;
        uVar5 = uVar5 - 1;
        uVar2 = uVar2 >> 8;
        param_2 = puVar6;
        if (((uint)puVar6 & 3) == 0) goto LAB_0c9ea110;
      } while (uVar5 != 0);
    }
  }
  return param_3;
}


