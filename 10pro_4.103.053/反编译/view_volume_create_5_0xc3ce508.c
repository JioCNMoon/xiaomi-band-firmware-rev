// view_volume_create_5 @ 0xc3ce508  (thumb)

void view_volume_create_5(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = FUN_0c3a09a0(param_2);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8);
    iVar3 = *(int *)(iVar1 + 0xc);
    if (iVar3 != iVar2) {
      uVar5 = 0;
      do {
        while( true ) {
          iVar4 = *(int *)(iVar2 + uVar5 * 4);
          if (iVar4 == 0) break;
          *(undefined1 *)(iVar4 + 0x41) = 1;
          FUN_0c27e7b8(*(undefined4 *)(*(int *)(iVar1 + 8) + uVar5 * 4));
          *(undefined4 *)(*(int *)(iVar1 + 8) + uVar5 * 4) = 0;
          iVar2 = *(int *)(iVar1 + 8);
          iVar3 = *(int *)(iVar1 + 0xc);
          uVar5 = uVar5 + 1;
          if ((uint)(iVar3 - iVar2 >> 2) <= uVar5) goto joined_r0x0c3ce580;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(iVar3 - iVar2 >> 2));
    }
joined_r0x0c3ce580:
    if (iVar2 != 0) {
      *(int *)(iVar1 + 0xc) = iVar2;
      FUN_0c9c1eac(iVar2,*(int *)(iVar1 + 0x10) - iVar2);
    }
    FUN_0c9c1eac(iVar1,0x14);
  }
  if (param_2 == 0) {
    FUN_0ca4ef74(3,0x2cc0aedc);
    return;
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  return;
}


