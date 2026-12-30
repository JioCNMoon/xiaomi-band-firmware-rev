// FUN_0c639e48 @ 0xc639e48  (thumb)

undefined4 FUN_0c639e48(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar2 = FUN_0c313360(param_1,0x2cc0d4e8,0xffffffff);
  if (iVar2 < 0) {
    FUN_0c12ab30(0x2cc0d4f0);
    return 0xffffffea;
  }
  iVar3 = FUN_0c313318(param_1,0x2cc05ca8);
  if (iVar3 == 0) {
    FUN_0c12ab30(0x2cc0d71c);
    return 0xffffffea;
  }
  iVar3 = FUN_0c130bb0(iVar3,0x3a);
  iVar6 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar3 + 2);
  if (iVar6 == 0) {
    if (cVar1 == 'f') goto LAB_0c639f3e;
    if (cVar1 == 'l') {
      uVar5 = 0;
      uVar7 = 0;
      goto LAB_0c639efc;
    }
    if (cVar1 != 'd') goto LAB_0c639f08;
    uVar5 = 0;
    uVar7 = 0;
  }
  else {
    iVar3 = 0;
    do {
      uVar7 = *(undefined4 *)(param_1 + 0xc + iVar3 * 8);
      iVar4 = func_0x0c4c9518(uVar7,0x2cc0d4e8);
      if ((iVar4 != 0) && (iVar4 = func_0x0c4c9518(uVar7,0x2cc05ca8), iVar4 != 0)) {
        iVar3 = *(int *)(param_1 + iVar3 * 8 + 0x10);
        if (cVar1 == 'f') {
          if (iVar3 != 0) {
            FUN_0c12bccc();
          }
          goto LAB_0c639f28;
        }
        if (cVar1 == 'l') {
          if (iVar3 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = SCHED_FIFO();
          }
          goto LAB_0c639efc;
        }
        if (cVar1 != 'd') goto LAB_0c639f0c;
        if (iVar3 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_0c12bcd8();
        }
        goto LAB_0c639ec8;
      }
      iVar3 = iVar3 + 1;
    } while (iVar6 != iVar3);
    if (cVar1 == 'f') {
LAB_0c639f3e:
      uVar7 = 0;
LAB_0c639f28:
      YUV_TILED_INPUT(iVar2,0x2cc0d748,uVar7);
      return 0;
    }
    if (cVar1 == 'l') {
      uVar7 = 0;
      uVar5 = 0;
LAB_0c639efc:
      YUV_TILED_INPUT(iVar2,0x2cc0d750,uVar7,uVar5);
      return 0;
    }
    if (cVar1 != 'd') {
LAB_0c639f08:
      iVar3 = 0;
      uVar7 = 0;
LAB_0c639f0c:
      YUV_TILED_INPUT(iVar2,0x2cb42e9c,uVar7,iVar3);
      return 0;
    }
    uVar7 = 0;
    uVar5 = 0;
  }
LAB_0c639ec8:
  YUV_TILED_INPUT(iVar2,0x2cb44c88,uVar7,uVar5);
  return 0;
}


