// FUN_0c721e00 @ 0xc721e00  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c721e00(undefined4 param_1,char *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r4;
  ushort uStack_2e;
  uint auStack_2c [2];
  uint uStack_24;
  
  uStack_24 = (uint)*(byte *)(unaff_r4 + 0x1a);
  uVar2 = *(undefined1 *)(param_3 + 0xd);
  uStack_2e = 0;
  FUN_0c7148e0(uVar2,1);
  iVar3 = FUN_0c717e94(uVar2);
  if (iVar3 == 0) {
    iVar3 = FUN_0c714708(0x2cc274c4);
    if (iVar3 == 0) {
      return;
    }
    FUN_0c6427d0(0x2cc27cc8,0x2cd9eac8,uVar2);
    return;
  }
  iVar3 = *(int *)(iVar3 + 0x274);
  if (*(char *)(iVar3 + 0x42) == '\0') {
    if (*(char *)(iVar3 + 0x40) == '\0') {
      uVar4 = FUN_0c714708(0x2cc274c4);
      if (uVar4 < 2) {
        return;
      }
      FUN_0c6427d0(0x2cc27fd8,param_3);
      return;
    }
    if (4 < param_3) {
      if (*param_2 != '\0') {
        uVar4 = FUN_0c714708(0x2cc274c4);
        if (uVar4 < 2) {
          return;
        }
        FUN_0c6427d0(0x2cc2801c,*param_2,param_3);
        return;
      }
      func_0x0c4c8db0(auStack_2c,param_2 + 1,4);
      if (*(uint *)(iVar3 + 0x38) != auStack_2c[0]) {
        uVar4 = FUN_0c714708(0x2cc274c4);
        if (uVar4 < 2) {
          return;
        }
        FUN_0c6427d0(0x2cc2806c,*(undefined4 *)(iVar3 + 0x38),auStack_2c[0],param_3);
        return;
      }
      if (*(char *)(iVar3 + 0x41) != '\0') {
        *(undefined1 *)(iVar3 + 0x41) = 0;
        uVar4 = FUN_0c714708(0x2cc274c4);
        if (1 < uVar4) {
          FUN_0c6427d0(0x2cc280c0);
        }
      }
    }
  }
  uVar1 = _FUN_0c72200c;
  auStack_2c[0] = auStack_2c[0] & 0xffffff00;
  do {
    if (param_3 <= uStack_2e) {
      return;
    }
    while( true ) {
      if (*(char *)(iVar3 + 0x41) != '\0') {
        *(undefined1 *)(iVar3 + 0x41) = 0;
        uVar4 = FUN_0c714708(0x2cc274c4);
        if (uVar4 < 2) {
          return;
        }
        FUN_0c6427d0(0x2cc280f8,param_3);
        return;
      }
      uVar4 = (uint)*(byte *)(iVar3 + 0x42);
      if (*(byte *)(iVar3 + 0x43) != uVar4) {
        uVar4 = FUN_0c714708(0x2cc274c4);
        if (4 < uVar4) {
          uVar7 = uVar1;
          if (*(byte *)(iVar3 + 0x43) < 8) {
            uVar7 = *(undefined4 *)((uint)*(byte *)(iVar3 + 0x43) * 4 + 0x2cd9ea94);
          }
          uVar6 = uVar1;
          if (*(byte *)(iVar3 + 0x42) < 8) {
            uVar6 = *(undefined4 *)((uint)*(byte *)(iVar3 + 0x42) * 4 + 0x2cd9ea94);
          }
          FUN_0c6427d0(0x2cc28138,uStack_2e,param_3,uVar7,uVar6);
        }
        uVar4 = (uint)*(byte *)(iVar3 + 0x42);
      }
      *(char *)(iVar3 + 0x43) = (char)uVar4;
      uVar2 = (**(code **)(uVar4 * 8 + 0x2cd9eb90))
                        (iVar3 + 0x34,iVar3 + 0x10,iVar3,param_2,&uStack_2e,param_3,auStack_2c);
      *(undefined1 *)(iVar3 + 0x42) = uVar2;
      if ((auStack_2c[0] & 0xff) != 2) break;
      FUN_0c7219b8(iVar3,0);
      if (param_3 <= uStack_2e) {
        return;
      }
    }
    if ((auStack_2c[0] & 0xff) == 1) {
      iVar5 = FUN_0c714708(0x2cc274c4);
      if (iVar5 != 0) {
        FUN_0c6427d0(0x2cc27c7c);
      }
      lcproto_recv_from_bt_init(iVar3);
      FUN_0c721808(iVar3);
    }
  } while( true );
}


