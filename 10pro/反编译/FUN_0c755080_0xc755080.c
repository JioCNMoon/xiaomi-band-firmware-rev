// FUN_0c755080 @ 0xc755080  (thumb)

int FUN_0c755080(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r4;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined4 uStack_24;
  undefined1 uStack_20;
  int iStack_1c;
  
  *param_2 = param_3;
  param_2[1] = param_4;
  param_2[2] = unaff_r4;
  iVar2 = FUN_0c754fd0(0x13,param_2 + 3);
  if (iVar2 == 0) {
    if (iRam2013c134 != 0) goto LAB_0c7550a2;
LAB_0c7550dc:
    iVar2 = FUN_0c753714(0x13);
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = *(uint *)(iVar2 + 8);
  }
  else {
    uVar3 = *(uint *)(iVar2 + 8);
    if (((uVar3 & 0x8005) == 0) && (iRam2013c134 != 0)) {
LAB_0c7550a2:
      uVar3 = 0;
      iStack_1c = iRam2013c134;
      do {
        puVar1 = (uint *)(iStack_1c + 8);
        iStack_1c = *(int *)(iStack_1c + -8);
        if ((*puVar1 & 0x8005) != 0) {
          uVar3 = uVar3 + 1;
        }
      } while (iStack_1c != 0);
      if (0xe < uVar3) {
        if (pcRam2013c168 == (code *)0x0) {
          return 0;
        }
        uStack_2a = uRam00000019;
        uStack_30 = uRam00000013;
        uStack_2c = uRam00000017;
        uStack_24 = 0x102;
        uStack_20 = 8;
        (*pcRam2013c168)(&uStack_30);
        return 0;
      }
      if (iVar2 == 0) goto LAB_0c7550dc;
      uVar3 = *(uint *)(iVar2 + 8);
    }
    uVar3 = uVar3 & 0xfffffeff;
    *(uint *)(iVar2 + 8) = uVar3;
  }
  *(uint *)(iVar2 + 8) = uVar3 | 0x8000;
  return iVar2;
}


