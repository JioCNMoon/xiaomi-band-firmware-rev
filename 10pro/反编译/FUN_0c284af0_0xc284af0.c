// FUN_0c284af0 @ 0xc284af0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c284af0(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 *puVar1;
  byte *pbVar2;
  int iVar3;
  undefined1 uVar4;
  bool bVar5;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined *puStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_28;
  
  if (param_1 == 0) {
    return 6;
  }
  if ((param_3 != (undefined4 *)0x0) && (param_2 != 0)) {
    uStack_48 = *param_3;
    uStack_54 = param_5;
    puStack_38 = &UNK_0c342955;
    uStack_34 = _FUN_0c284c68;
    uStack_40 = 0;
    uStack_58 = param_4;
    iStack_4c = param_2;
    iStack_30 = param_1;
    puVar1 = (undefined1 *)FUN_0c282954(param_1,1,0x18);
    if (puVar1 == (undefined1 *)0x0) {
      return 6;
    }
    *(undefined4 *)(puVar1 + 0x14) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    *(undefined4 *)(puVar1 + 0x10) = 0xf;
    puStack_3c = puVar1;
    pbVar2 = (byte *)FUN_0c282954(param_1,1,0x40);
    if (pbVar2 != (byte *)0x0) {
      iVar3 = FUN_0c282954(param_1,8,0x5a0);
      *(int *)(pbVar2 + 0x24) = iVar3;
      if (iVar3 != 0) {
        iVar3 = FUN_0c282954(param_1,1,0x8000);
        *(int *)(pbVar2 + 0x28) = iVar3;
        if (iVar3 != 0) {
          *(int *)(pbVar2 + 0x30) = iVar3;
          *(int *)(pbVar2 + 0x34) = iVar3;
          *(int *)(pbVar2 + 0x2c) = iVar3 + 0x8000;
          *(undefined **)(pbVar2 + 0x38) = &UNK_0c3427a9;
          pbVar2[0x1c] = 0;
          pbVar2[0x1d] = 0;
          pbVar2[0x1e] = 0;
          pbVar2[0x1f] = 0;
          pbVar2[0x20] = 0;
          pbVar2[0x21] = 0;
          pbVar2[0x22] = 0;
          pbVar2[0x23] = 0;
          *pbVar2 = 0;
          uStack_28 = FUN_0c2827a8(0,0,0);
          *(undefined4 *)(pbVar2 + 0x3c) = uStack_28;
          iVar3 = *(int *)(puVar1 + 0xc);
          *(byte **)(puVar1 + 0x14) = pbVar2;
          bVar5 = iVar3 == 0;
          if (bVar5) {
            iVar3 = 0;
          }
          uVar4 = (undefined1)iVar3;
          if (!bVar5) {
            uVar4 = 7;
          }
          *puVar1 = uVar4;
          uStack_44 = 0;
          uStack_50 = 0;
          if (*pbVar2 - 4 < 2) {
            FUN_0c284a5c(param_1,*(undefined4 *)(pbVar2 + 0xc));
            if (*pbVar2 != 6) goto LAB_0c284bbe;
          }
          else if (*pbVar2 != 6) goto LAB_0c284bbe;
          FUN_0c284a5c(param_1,*(undefined4 *)(pbVar2 + 4));
LAB_0c284bbe:
          *(undefined4 *)(pbVar2 + 0x30) = *(undefined4 *)(pbVar2 + 0x28);
          *(undefined4 *)(pbVar2 + 0x34) = *(undefined4 *)(pbVar2 + 0x28);
          pbVar2[0x1c] = 0;
          pbVar2[0x1d] = 0;
          pbVar2[0x1e] = 0;
          pbVar2[0x1f] = 0;
          pbVar2[0x20] = 0;
          pbVar2[0x21] = 0;
          pbVar2[0x22] = 0;
          pbVar2[0x23] = 0;
          *pbVar2 = 0;
          if (*(code **)(pbVar2 + 0x38) != (code *)0x0) {
            uStack_28 = (**(code **)(pbVar2 + 0x38))(0,0);
            *(undefined4 *)(pbVar2 + 0x3c) = uStack_28;
          }
          iVar3 = FUN_0c282a3c(&uStack_58,4);
          if (iVar3 == 1) {
            *param_3 = uStack_44;
            iVar3 = FUN_0c284a68(&uStack_58);
          }
          else {
            FUN_0c284a68(&uStack_58);
            if (iVar3 == 0) {
              return 10;
            }
          }
          if (iVar3 == -4) {
            return 0x40;
          }
          if (iVar3 == -5) {
            return 10;
          }
          return (uint)(iVar3 == -3) << 3;
        }
        FUN_0c284a5c(param_1,*(undefined4 *)(pbVar2 + 0x24));
      }
      FUN_0c284a5c(param_1,pbVar2);
    }
    *(undefined4 *)(puVar1 + 0x14) = 0;
    FUN_0c284a68(&uStack_58);
  }
  return 6;
}


