// FUN_0c654798 @ 0xc654798  (thumb)

undefined4 FUN_0c654798(int *param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  cVar2 = (char)param_1[0x8d];
  if (cVar2 == '\x02') {
    if (param_1[8] == 0) {
      return 0;
    }
    if (param_1[7] == 0) {
      return 0;
    }
    if (*(char *)((int)param_1 + 0x261) == '\x01') {
      param_1[0x94] = 0;
      param_1[0x95] = param_1[8];
    }
  }
  else if (cVar2 == '\x05') {
    if (param_1[10] == 0) {
      return 0;
    }
    if (param_1[9] == 0) {
      return 0;
    }
    if ((char)param_1[0x98] == '\0') {
      param_1[0x95] = param_1[10];
      param_1[0x93] = param_1[0x8e];
      param_1[0x94] = 0;
      *(undefined2 *)((int)param_1 + 0x25e) = 0;
      *(undefined1 *)(param_1 + 0x98) = 0;
      *(undefined2 *)((int)param_1 + 0x25a) = 0xf8;
    }
  }
  else if (cVar2 == '\x03') {
    if (param_1[8] == 0) {
      return 0;
    }
    if (param_1[7] == 0) {
      return 0;
    }
  }
  cVar2 = *(char *)((int)param_1 + 0xb75);
  piVar6 = param_1 + 0x9a;
  if (cVar2 == '\x01') {
    iVar3 = param_1[0x2dc];
    iVar8 = *param_1;
    iVar7 = iVar8 + iVar3;
    uVar4 = (uint)*(byte *)(iVar7 + 6) + (uint)*(byte *)(iVar7 + 5) * 0x100 & 0xffff;
    uVar5 = uVar4 + 7 & 0xffff;
    if (iVar3 + uVar5 <= (uint)param_1[3]) {
      param_1[0x2db] = iVar3;
      if (*(char *)((int)param_1 + 0xb76) == '\x01') {
        FUN_0c6563f8(200);
        *(undefined1 *)((int)param_1 + 0xb76) = 0;
      }
      *(undefined1 *)(param_1 + 0x9a) = 0x5a;
      *(byte *)((int)param_1 + 0x269) = (*(byte *)(param_1 + 0x2da) & 1) << 6;
      *(char *)((int)param_1 + 0x26a) = (char)(uVar5 >> 8);
      *(char *)((int)param_1 + 0x26b) = (char)uVar5;
      func_0x0c4c8db0(param_1 + 0x9b,iVar7,uVar5);
      uVar1 = FUN_0c6554a8(piVar6);
      *(undefined1 *)((int)piVar6 + (uVar4 + 0xb & 0xffff)) = uVar1;
      uVar4 = uVar4 + 0xc & 0xffff;
      *(byte *)(param_1 + 0x2da) = ~*(byte *)(param_1 + 0x2da);
      param_1[0x2dc] = param_1[0x2dc] + uVar5;
      if ((((*(char *)(iVar8 + iVar3) != '\0') || (*(char *)(iVar7 + 1) != -0x10)) ||
          (*(char *)(iVar7 + 2) != -1)) ||
         ((*(char *)(iVar7 + 3) != '\x02' || (*(char *)(iVar7 + 4) != '\0')))) goto LAB_0c654818;
      cVar2 = '\0';
LAB_0c65499c:
      *(char *)(param_1 + 0x2da) = cVar2;
      *(undefined1 *)((int)param_1 + 0xb76) = 1;
      goto LAB_0c654818;
    }
  }
  else if (cVar2 == '\x03') {
    iVar3 = param_1[0x2dc];
    iVar7 = *param_1;
    iVar8 = iVar7 + iVar3;
    uVar5 = (uint)*(byte *)(iVar8 + 4);
    iVar9 = uVar5 + 5;
    if ((uint)(iVar3 + iVar9) <= (uint)param_1[3]) {
      param_1[0x2db] = iVar3;
      if (*(char *)((int)param_1 + 0xb76) == '\x01') {
        FUN_0c6563f8(200);
        *(undefined1 *)((int)param_1 + 0xb76) = 0;
      }
      if (*(char *)(iVar7 + iVar3) == 'Z') {
        uVar4 = 4;
        param_1[0x9a] = -0x65ff3fa6;
        param_1[0x2dc] = param_1[0x2dc] + 4;
      }
      else {
        *(undefined1 *)(param_1 + 0x9a) = 0x5a;
        *(char *)((int)param_1 + 0x269) = (char)((*(byte *)(param_1 + 0x2da) & 1) << 6);
        *(char *)((int)param_1 + 0x26a) = (char)iVar9;
        func_0x0c4c8db0((int)param_1 + 0x26b,iVar8,iVar9);
        uVar1 = FUN_0c6554a8(piVar6);
        uVar4 = uVar5 + 9;
        *(undefined1 *)((int)piVar6 + uVar5 + 8) = uVar1;
        *(byte *)(param_1 + 0x2da) = ~*(byte *)(param_1 + 0x2da);
        param_1[0x2dc] = param_1[0x2dc] + iVar9;
      }
      if (((*(char *)(iVar7 + iVar3) != '\0') || (*(char *)(iVar8 + 1) != -0x10)) ||
         ((*(char *)(iVar8 + 2) != -1 ||
          ((*(char *)(iVar8 + 3) != '\x02' || (cVar2 = *(char *)(iVar8 + 4), cVar2 != '\0'))))))
      goto LAB_0c654818;
      goto LAB_0c65499c;
    }
  }
  else {
    if (cVar2 != '\x02') {
      return 0xff;
    }
    iVar3 = param_1[0x2dc];
    uVar4 = *(byte *)(*param_1 + iVar3 + 2) + 3;
    if (iVar3 + uVar4 <= (uint)param_1[3]) {
      param_1[0x2db] = iVar3;
      func_0x0c4c8db0(piVar6,*param_1 + iVar3,uVar4);
      param_1[0x2dc] = param_1[0x2dc] + uVar4;
      goto LAB_0c654818;
    }
  }
  uVar4 = 0;
LAB_0c654818:
  *(short *)((int)param_1 + 0x266) = (short)uVar4;
  return 0;
}


