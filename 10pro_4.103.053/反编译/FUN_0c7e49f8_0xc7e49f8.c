// FUN_0c7e49f8 @ 0xc7e49f8  (thumb)

void FUN_0c7e49f8(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iStack_98;
  undefined *puStack_94;
  undefined4 uStack_88;
  undefined4 uStack_78;
  float fStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  int iStack_64;
  
  if (((piRam201122c4 == (int *)0x0) || (*(char *)((int)piRam201122c4 + 0x12) != '\0')) ||
     (pcVar5 = (char *)func_0x0c595db0(param_2), piVar3 = piRam201122c4, pcVar5 == (char *)0x0)) {
    return;
  }
  cVar1 = *pcVar5;
  if (cVar1 == '\x01') {
    bVar2 = false;
  }
  else {
    if (cVar1 != '\x02') {
      if (cVar1 != '\0') {
        return;
      }
      uVar6 = 0;
      bVar2 = false;
      goto FUN_0c7e48e4;
    }
    iVar4 = *(int *)(pcVar5 + 4);
    bVar2 = true;
    *(undefined1 *)((int)piRam201122c4 + 0x12) = 1;
    *(bool *)((int)piVar3 + 0x11) = iVar4 == 100;
  }
  uVar6 = *(uint *)(pcVar5 + 4);
FUN_0c7e48e4:
  if (piRam201122c4 != (int *)0x0) {
    if (*piRam201122c4 != 0) {
      if (99 < uVar6) {
        uVar6 = 100;
      }
      func_0x0c5966b0(*piRam201122c4,&UNK_0c7e5159);
      iVar4 = func_0x0c5970b8(*piRam201122c4);
      if (iVar4 < (int)uVar6) {
        func_0x0c595d30(&iStack_98);
        fStack_70 = (float)(longlong)iVar4;
        fStack_68 = (float)(longlong)(int)uVar6;
        iStack_98 = *piRam201122c4;
        iStack_64 = (uVar6 - iVar4) * 0xf;
        puStack_94 = &UNK_0c7e5159;
        uStack_6c = 0xcf000000;
        uStack_78 = 0x1c05e5c1;
        if (bVar2) {
          uStack_88 = 0xc7e48b1;
        }
        func_0x0c597680(&iStack_98);
        return;
      }
      uVar6 = (uint)(float)(longlong)(int)uVar6;
      if (99 < (int)uVar6) {
        uVar6 = 100;
      }
      uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
      if (((piRam201122c4 != (int *)0x0) && (piRam201122c4[1] != 0)) &&
         (func_0x0c5973b8(piRam201122c4[1],0x2cc8e008,uVar6), piRam201122c4[2] != 0)) {
        func_0x0c5974f0(piRam201122c4[1]);
        iVar7 = piRam201122c4[2];
        iVar4 = func_0x0c596de8(piRam201122c4[1]);
        func_0x0c597290(iVar7,1,iVar4 + 2,0x31);
      }
      if (*piRam201122c4 != 0) {
        func_0x0c596680(*piRam201122c4,uVar6,0);
      }
    }
    if (bVar2) {
      (*(code *)0x1c05f925)(&UNK_0c7e4c5d,uRam201122c0);
      return;
    }
  }
  return;
}


