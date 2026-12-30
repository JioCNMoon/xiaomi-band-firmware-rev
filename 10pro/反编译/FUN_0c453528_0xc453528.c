// FUN_0c453528 @ 0xc453528  (thumb)

void FUN_0c453528(ushort *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  
  func_0x0c4c8980(auStack_178,0,0x150);
  uVar6 = 0;
  uVar1 = *param_1;
  uStack_180 = 0;
  uStack_17c = 0;
  auStack_178[0] = 0x41e02;
  uStack_184 = 0x81;
  uStack_170 = 10;
  if (uVar1 == 0) {
    FUN_0c130d20(3,0x2cb99cd8,0x2cb999d0,0x2cd1fe80);
  }
  else {
    uVar2 = func_0x0c4c8df0(0x200d0ca4);
    if (uVar1 == uVar2) {
      if (*param_1 != 0) {
        do {
          iVar7 = uVar6 * 0x10;
          iVar3 = (**(code **)(iRam200eb658 + 0xc))(*(undefined4 *)(*(int *)(param_1 + 2) + iVar7));
          if (iVar3 == 0) {
            FUN_0c130d20(3,0x2cb99d34,0x2cb999d0,0x2cd1fe80,
                         *(undefined4 *)(*(int *)(param_1 + 2) + iVar7));
            goto LAB_0c453562;
          }
          iVar4 = func_0x0c4c91a0(&uStack_184);
          if (iVar4 == 0) {
            FUN_0c130d20(3,0x2cb99c54,0x2cb999d0,0x2cd1fe80);
            goto LAB_0c453562;
          }
          FUN_0c130bd8(iVar4,*(undefined4 *)(iVar3 + 8),0x7f);
          if (*(char *)(*(int *)(param_1 + 2) + iVar7 + 8) == '\0') {
            *(byte *)(iVar4 + 0x80) = *(byte *)(iVar4 + 0x80) & 0xfe;
            bVar5 = 0;
          }
          else {
            *(byte *)(iVar4 + 0x80) =
                 *(byte *)(iVar4 + 0x80) & 0xfe | *(byte *)(*(int *)(param_1 + 2) + iVar7 + 9) & 1;
            bVar5 = *(byte *)(*(int *)(param_1 + 2) + iVar7 + 9);
          }
          *(byte *)(iVar3 + 0x3c) = *(byte *)(iVar3 + 0x3c) & 0xfe | bVar5 & 1;
          if ((int)((uint)*(byte *)(iVar4 + 0x80) << 0x1f) < 0) {
            uVar8 = 0x2cb99c94;
          }
          else {
            uVar8 = 0x2cb9d86c;
          }
          FUN_0c130d20(6,0x2cb99c84,0x2cb999d0,0x2cd1fe80,iVar4,uVar8);
          uVar6 = uVar6 + 1;
        } while (uVar6 < *param_1);
      }
      iVar3 = FUN_0c453340(&uStack_184);
      if (iVar3 != 0) {
        uRam20110290 = 1;
        FUN_0c9e5204(auStack_178,0);
        func_0x0c4c8cd8(0x200d0ca4,0);
        while (iVar3 = func_0x0c4c9050(&uStack_184), iVar3 != 0) {
          uVar8 = func_0x0c4c9050(&uStack_184);
          func_0x0c4c8b38(&uStack_184,0x200d0ca4,uVar8,0);
        }
        func_0x0c4c8cd8(&uStack_184,0);
        FUN_0c453440();
        FUN_0c981584(0x10000,0,1);
        return;
      }
    }
    else {
      uVar1 = *param_1;
      uVar8 = func_0x0c4c8df0(0x200d0ca4);
      FUN_0c130d20(3,0x2cb99cf4,0x2cb999d0,0x2cd1fe80,uVar1,uVar8);
    }
  }
LAB_0c453562:
  uStack_170 = CONCAT11(uStack_170._1_1_,3);
  FUN_0c9e5204(auStack_178,0);
  func_0x0c4c8cd8(&uStack_184,0);
  return;
}


