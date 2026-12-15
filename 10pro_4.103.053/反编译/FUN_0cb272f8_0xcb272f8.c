// FUN_0cb272f8 @ 0xcb272f8  (thumb)

int FUN_0cb272f8(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 auStack_410 [236];
  undefined1 uStack_324;
  undefined1 uStack_323;
  undefined1 uStack_322;
  undefined1 auStack_320 [768];
  
  uVar3 = *(uint *)(param_1 + 0x14);
  iVar2 = param_1;
  uVar4 = param_3;
  if ((int)(uVar3 << 0x1f) < 0) goto LAB_0cb27312;
  do {
    while( true ) {
      do {
        iVar2 = FUN_0cb26bec(param_1);
LAB_0cb27312:
      } while ((int)(uVar3 << 0x1e) < 0);
      if ((uVar3 & 4) == 0) break;
LAB_0cb2731c:
      FUN_0cb271c4(param_1,param_3);
    }
    *(uint *)(iVar2 + 0x14) = uVar3 | 2;
    uVar3 = (uint)*(byte *)(iVar2 + 0x9d);
    if (-1 < (int)(uVar3 << 0x1e)) goto LAB_0cb2731c;
    if (uVar3 != 3) {
      do {
        if (uVar4 == 0) {
          iVar1 = FUN_0cb27180(iVar2);
          if (iVar1 == 0) {
            return 0;
          }
          if (*(int *)(iVar2 + 0x78) << 2 < 0) {
            if (-1 < *(int *)(iVar2 + 0x18) << 0x16) {
              return 1;
            }
          }
          else if (*(int *)(iVar2 + 0x18) << 0x15 < 0) {
            return 1;
          }
          FUN_0cb26bec(iVar2);
        }
        uVar3 = uVar4;
        if (0x3ff < uVar4) {
          uVar3 = 0x400;
        }
        uVar4 = uVar4 - uVar3;
        FUN_0cb27162(iVar2,auStack_410);
      } while( true );
    }
    if ((0x300 < uVar4) || (uVar4 = param_3 * -0x55555555, 0x55555555 < uVar4)) goto LAB_0cb2731c;
    uVar3 = 1 << *(sbyte *)(iVar2 + 0x9e);
    if ((int)(param_3 / 3) <= (int)uVar3) {
      uVar3 = param_3 / 3;
    }
    puVar5 = auStack_320;
    for (iVar2 = 0; iVar2 < (int)uVar3; iVar2 = iVar2 + 1) {
      FUN_0cb27162(param_1,&uStack_324,3);
      *puVar5 = uStack_324;
      puVar5[1] = uStack_323;
      puVar5[2] = uStack_322;
      puVar5 = puVar5 + 3;
    }
    if (*(char *)(param_1 + 0x9d) == '\x03') {
      FUN_0cb271c4(param_1,param_3 + uVar3 * -3);
LAB_0cb27388:
      iVar2 = FUN_0cb27ab4(param_1,param_2,auStack_320,uVar3);
      return iVar2;
    }
    iVar2 = FUN_0cb27180(param_1);
    if (iVar2 == 0) goto LAB_0cb27388;
    uVar4 = *(int *)(param_1 + 0x18) << 0x17;
    if ((int)uVar4 < 0) goto LAB_0cb27388;
    uVar3 = *(int *)(param_1 + 0x18) << 0x16;
    if ((int)uVar3 < 0) {
      return iVar2;
    }
  } while( true );
}


