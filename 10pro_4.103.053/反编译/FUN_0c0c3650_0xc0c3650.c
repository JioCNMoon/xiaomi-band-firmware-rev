// FUN_0c0c3650 @ 0xc0c3650  (thumb)

int FUN_0c0c3650(uint param_1,uint param_2,int param_3,uint param_4,undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (1 < param_1) {
    FUN_0c0ee2b0(0,0x200a3f87);
    func_0x0c0eec3c(0x200a37b5,0x748,0x200a3f99);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(char *)(param_1 * 0x18 + 0x200b8798) == '\0') {
    FUN_0c0ee2b0(0,0x200a3faf);
    func_0x0c0eec3c(0x200a37b5,0x749,0x200a3fc3);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(char *)(param_1 + 0x200b8794) == '\0') {
    uVar2 = FUN_0c0c4378();
    if ((uVar2 & 0x1000000) == 0) {
      param_5 = 0;
    }
    uVar2 = *(uint *)(param_1 * 0x18 + 0x200b87a0);
    param_2 = param_2 & 0xffffff;
    if (param_2 < uVar2) {
      if (uVar2 - param_2 < param_4) {
        iVar5 = 0xc;
      }
      else {
        uVar2 = *(uint *)(param_1 * 0x18 + 0x200b87a4);
        uVar1 = FUN_0c0c4510(param_1,param_5);
        if (param_1 == 0) {
          if (iRam200b87a8 << 0x1c < 0) {
            FUN_0c0c3f20(0,0);
          }
        }
        iVar5 = 0;
        while ((param_4 != 0 && (iVar5 == 0))) {
          uVar3 = param_4;
          if (uVar2 <= param_4) {
            uVar3 = uVar2;
          }
          uVar4 = uVar2 - (uVar2 - 1 & param_2);
          if (uVar3 <= uVar4) {
            uVar4 = uVar3;
          }
          iVar5 = FUN_0c0c4f14(param_1,param_2,param_3,uVar4,param_5);
          param_2 = param_2 + uVar4;
          param_3 = param_3 + uVar4;
          param_4 = param_4 - uVar4;
        }
        if ((param_1 == 0) && (iRam200b87a8 << 0x1c < 0)) {
          FUN_0c0c3f20(0,1);
        }
        FUN_0c0c4568(param_1,param_5,uVar1);
        if (iVar5 == 1) {
          *(undefined1 *)(param_1 + 0x200b8794) = 4;
          *(uint *)(param_1 * 4 + 0x200b878c) = param_2;
          *(int *)(param_1 * 4 + 0x200b8784) = param_3;
          *(uint *)(param_1 * 4 + 0x200b877c) = param_4;
        }
        else {
          *(undefined1 *)(param_1 + 0x200b8794) = 0;
        }
      }
    }
    else {
      iVar5 = 0xb;
    }
    return iVar5;
  }
  return 10;
}


