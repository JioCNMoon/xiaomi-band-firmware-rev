// FUN_0c5df884 @ 0xc5df884  (thumb)

void FUN_0c5df884(int param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (*param_2 != '\x02') {
    return;
  }
  if (param_2[9] == '\x01') {
    cVar6 = '\0';
    cVar5 = '\0';
    cVar3 = param_2[8];
    goto code_r0x0c5df8c0;
  }
  if (param_2[9] != '\0') {
    return;
  }
  cVar3 = param_2[8];
  switch(cVar3) {
  case '\x01':
    cVar6 = '\x01';
    cVar5 = cVar3;
    break;
  case '\x02':
    cVar6 = '\x03';
    cVar5 = '\x03';
    break;
  case '\x03':
    cVar6 = '\x02';
    cVar5 = '\x02';
    break;
  default:
    goto LAB_0c5df928;
  case '\x06':
    cVar6 = 'd';
    cVar5 = cVar6;
    break;
  case '\x11':
    *(undefined1 *)(param_1 + 0x28) = 1;
    goto LAB_0c5df928;
  }
  if (*(char *)(param_1 + 0x28) == '\0') {
code_r0x0c5df8c0:
    FUN_0ca4ef40(6,0,0x2cc3da58,0x2cc3d9e4,cVar3,cVar6);
    uStack_28 = 0;
    iStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    FUN_0ca61a5c(1,&uStack_28);
    uVar2 = (iStack_24 +
            ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d;
    uVar1 = iStack_20 / 1000000;
    func_0x0c597790(uVar4,uVar2,uStack_28 * 1000 + uVar1,
                    uVar2 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1),cVar5);
  }
LAB_0c5df928:
  return;
}


