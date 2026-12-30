// FUN_0c187dac @ 0xc187dac  (thumb)

int FUN_0c187dac(uint *param_1,uint param_2,uint param_3,code *param_4,undefined4 param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = param_3 & 3;
  if (uVar5 != 0) {
    uVar5 = 1;
  }
  uVar5 = uVar5 + (param_3 >> 2);
  iVar6 = uVar5 * 4 - param_3;
  if (param_2 < uVar5) {
    iVar6 = -4;
  }
  else {
    func_0x0c4c8980(param_1,0,iVar6,param_4,param_4);
    func_0x0c4c8980(param_1 + uVar5,0,(param_2 - uVar5) * 4);
    iVar6 = (*param_4)(param_5,(int)param_1 + iVar6,param_3);
    if (((iVar6 == 0) && (uVar5 != 0)) &&
       (puVar1 = param_1 + (uVar5 - 1), !CARRY4((uint)param_1,uVar5 * 4 - 4))) {
      do {
        uVar5 = *param_1;
        uVar4 = *puVar1;
        puVar3 = param_1 + 1;
        *param_1 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
        puVar2 = puVar1 + -1;
        *puVar1 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18;
        puVar1 = puVar2;
        param_1 = puVar3;
      } while (puVar3 <= puVar2);
    }
  }
  return iVar6;
}


