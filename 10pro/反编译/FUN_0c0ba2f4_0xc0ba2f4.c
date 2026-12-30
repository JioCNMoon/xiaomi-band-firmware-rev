// FUN_0c0ba2f4 @ 0xc0ba2f4  (thumb)

void FUN_0c0ba2f4(int param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  undefined1 uStack_44;
  byte bStack_43;
  ushort uStack_42;
  ushort uStack_40;
  ushort uStack_3e;
  uint uStack_38;
  ushort uStack_34;
  
  FUN_0c078744();
  iVar2 = FUN_0c07fc54(param_2);
  if (iVar2 == 3) {
    if (param_2 != (uint *)0x0) {
      FUN_0c0a9fa0(2,0x2cb39ef8,0xa1,0x2cce61cc,0x2cb39f34);
      bVar1 = *(byte *)(param_1 + 0x60);
      goto joined_r0x0c0ba3e4;
    }
  }
  else {
    iVar3 = hZF(param_2,&uStack_44);
    if (iVar3 == 1) {
      if (iVar2 == 0) {
        if ((int)((uint)uStack_42 << 0x1b) < 0) {
          if ((param_2[5] == 0) || (param_2[6] == 0)) {
            FUN_0c0a9fa0(3,0x2cb39ef8,0xb8,0x2cce61cc,0x2cb39f68,param_2[5],param_2[6]);
            return;
          }
        }
        if ((*(byte *)(param_1 + 0x60) & 3) - 1 < 2) {
          FUN_0c0adae4(*(undefined4 *)(param_1 + 0x34));
        }
        uVar6 = (uint)uStack_40;
        uVar4 = (uint)uStack_3e;
        *(uint **)(param_1 + 0x34) = param_2;
      }
      else {
        if ((iVar2 - 1U & 0xff) < 2) {
          puVar5 = *(uint **)(param_1 + 0x34);
          if (puVar5 != param_2) {
            if ((*(byte *)(param_1 + 0x60) & 3) - 1 < 2) {
              iVar3 = FUN_0c0ada78(param_2);
              if (iVar3 == 0) {
                return;
              }
              *(int *)(param_1 + 0x34) = iVar3;
              if (puVar5 != (uint *)0x0) {
                FUN_0c0adae4(puVar5);
              }
            }
            else {
              iVar3 = FUN_0c0ada78(param_2);
              if (iVar3 == 0) {
                return;
              }
              *(int *)(param_1 + 0x34) = iVar3;
            }
          }
          if (iVar2 == 2) {
            uVar4 = func_0x0c0c7f18(param_1,0,0x5a);
            uStack_38 = uVar4;
            uVar6 = func_0x0c0c7f18(param_1,0,0x5b);
            uStack_38 = uVar6;
            uStack_38 = func_0x0c0c7f18(param_1,0,0x5c);
            FUN_0c0ac39c(&uStack_38,param_2,uVar4,uVar6,uStack_38,0x1fffffff,0);
            uStack_40 = (ushort)uStack_38;
            uVar6 = uStack_38 & 0xffff;
            uVar4 = (uint)uStack_34;
            goto LAB_0c0ba378;
          }
        }
        uVar6 = (uint)uStack_40;
        uVar4 = (uint)uStack_3e;
      }
LAB_0c0ba378:
      *(byte *)(param_1 + 0x60) =
           (byte)((bStack_43 & 0x1f) << 2) | (byte)iVar2 & 3 | *(byte *)(param_1 + 0x60) & 0x80;
      *(uint *)(param_1 + 0x44) = uVar6;
      *(uint *)(param_1 + 0x48) = uVar4;
      FUN_0c077df8(param_1);
      FUN_0c0ba27c(param_1);
      if (((*(int *)(param_1 + 0x4c) != 0) || (*(int *)(param_1 + 0x50) != 0x100)) ||
         (*(int *)(param_1 + 0x54) != 0x100)) {
        FUN_0c0772fc(param_1);
      }
      FUN_0c078744(param_1);
      return;
    }
    if (iVar2 != 1) {
      FUN_0c0ad9e8(&uStack_38,0x18,0x2cb8ef18,param_2);
      param_2 = &uStack_38;
    }
    FUN_0c0a9fa0(2,0x2cb39ef8,0xac,0x2cce61cc,0x2cb39f48,param_2);
  }
  bVar1 = *(byte *)(param_1 + 0x60);
joined_r0x0c0ba3e4:
  if ((bVar1 & 3) - 1 < 2) {
    FUN_0c0adae4(*(undefined4 *)(param_1 + 0x34));
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) & 0x80 | 3;
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_0c077df8(param_1);
  return;
}


