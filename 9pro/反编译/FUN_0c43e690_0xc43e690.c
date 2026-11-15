//  @ 0xc43e690  (thumb)

void FUN_0c43e690(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte bStack_1c;
  char acStack_1b [3];
  uint uStack_18;
  char *pcStack_14;
  
  func_0x0c07813e(&bStack_1c);
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar5 = *(uint *)(param_1 + 4);
    if (uVar5 != 0) {
      pbVar4 = *(byte **)(param_1 + 8);
LAB_0c43e6dc:
      if (pbVar4[uVar5 - 1] != 0x2f) {
        func_0x0c076dba(param_1,0x2f);
      }
    }
  }
  else {
    uVar5 = (uint)(*param_1 >> 1);
    if (uVar5 != 0) {
      pbVar4 = param_1 + 1;
      goto LAB_0c43e6dc;
    }
  }
  uVar5 = uStack_18;
  if ((bStack_1c & 1) == 0) {
    uVar5 = (uint)(bStack_1c >> 1);
  }
  if (uVar5 != 0) {
    if (uVar5 == 1) {
      pcVar3 = pcStack_14;
      if ((bStack_1c & 1) == 0) {
        pcVar3 = acStack_1b;
      }
      if (*pcVar3 == '/') goto LAB_0c43e706;
    }
    pcVar3 = pcStack_14;
    if ((bStack_1c & 1) == 0) {
      pcVar3 = acStack_1b;
    }
    if (*pcVar3 == '/') {
      bVar1 = *param_1;
      if ((bVar1 & 1) == 0) {
        bVar2 = bVar1 >> 1;
        if (bVar2 != 0) {
          *param_1 = (bVar2 - 1) * '\x02';
          param_1[bVar2] = bVar1 & 1;
        }
      }
      else if (*(int *)(param_1 + 4) != 0) {
        iVar6 = *(int *)(param_1 + 4) + -1;
        *(int *)(param_1 + 4) = iVar6;
        *(undefined1 *)(*(int *)(param_1 + 8) + iVar6) = 0;
      }
    }
    pcVar3 = pcStack_14;
    uVar5 = uStack_18;
    if (-1 < (int)((uint)bStack_1c << 0x1f)) {
      pcVar3 = acStack_1b;
      uVar5 = (uint)(bStack_1c >> 1);
    }
    func_0x0c0782c0(param_1,pcVar3,uVar5);
    if (-1 < (int)((uint)bStack_1c << 0x1f)) {
      uStack_18 = (uint)(bStack_1c >> 1);
      pcStack_14 = acStack_1b;
    }
    if (pcStack_14[uStack_18 - 1] != '/') {
      func_0x0c076dba(param_1,0x2f);
    }
  }
LAB_0c43e706:
  bVar1 = *param_1;
  if ((bVar1 & 1) == 0) {
    *param_1 = ((bVar1 >> 1) - 1) * '\x02';
    param_1[bVar1 >> 1] = bVar1 & 1;
  }
  else {
    iVar6 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 4) = iVar6 + -1;
    *(undefined1 *)(*(int *)(param_1 + 8) + iVar6 + -1) = 0;
  }
  func_0x0c0761d8(&bStack_1c);
  return;
}


