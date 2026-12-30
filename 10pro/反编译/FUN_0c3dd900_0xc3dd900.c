// FUN_0c3dd900 @ 0xc3dd900  (thumb)

void FUN_0c3dd900(int param_1,char *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (*param_2 != '\x02') {
    return;
  }
  if (param_2[9] == '\x01') {
    cVar2 = '\0';
    cVar4 = param_2[8];
    cVar5 = '\0';
  }
  else {
    if (param_2[9] != '\0') {
      return;
    }
    cVar4 = param_2[8];
    switch(cVar4) {
    case '\x01':
      cVar2 = '\x01';
      cVar5 = cVar4;
      break;
    case '\x02':
      cVar2 = '\x03';
      cVar5 = '\x03';
      break;
    case '\x03':
      cVar2 = '\x02';
      cVar5 = '\x02';
      break;
    default:
      goto LAB_0c3dd9ae;
    case '\x06':
      cVar2 = 'd';
      cVar5 = cVar2;
    }
  }
  FUN_0c130d20(6,0x2cb7f510,0x2cb7f368,cVar4,cVar2);
  uVar6 = *(undefined4 *)(param_1 + 0x20);
  uStack_28 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  FUN_0c141fe0(0,&uStack_28);
  iVar3 = iStack_24 +
          ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_28 * 0x7c,uStack_28);
  uVar1 = iStack_20 / 1000000;
  func_0x0c4c90a0(uVar6,iVar3,uStack_28 * 1000 + uVar1,
                  (iVar3 * 8 | uStack_28 * 0x7d >> 0x1d) +
                  ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1),cVar5);
  if (param_2[8] == '\x02') {
    FUN_0c3dd448(param_1,*(undefined1 *)(param_1 + 0x2b));
  }
LAB_0c3dd9ae:
  return;
}


