// FUN_0c2e1f5c @ 0xc2e1f5c  (thumb)

int FUN_0c2e1f5c(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5)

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
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_28;
  
  if (param_1 == 0) {
    return 6;
  }
  if ((param_3 != (undefined4 *)0x0) && (param_2 != 0)) {
    uStack_48 = *param_3;
    uStack_54 = param_5;
    uStack_38 = 0xc2dfdb1;
    uStack_34 = 0xc2e1ec5;
    uStack_40 = 0;
    uStack_58 = param_4;
    iStack_4c = param_2;
    iStack_30 = param_1;
    puVar1 = (undefined1 *)FUN_0c2dfdb0(param_1,1,0x18);
    if (puVar1 == (undefined1 *)0x0) {
      return 6;
    }
    *(undefined4 *)(puVar1 + 0x14) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    *(undefined4 *)(puVar1 + 0x10) = 0xf;
    puStack_3c = puVar1;
    pbVar2 = (byte *)FUN_0c2dfdb0(param_1,1,0x40);
    if (pbVar2 != (byte *)0x0) {
      iVar3 = FUN_0c2dfdb0(param_1,8,0x5a0);
      *(int *)(pbVar2 + 0x24) = iVar3;
      if (iVar3 != 0) {
        iVar3 = FUN_0c2dfdb0(param_1,1,0x8000);
        *(int *)(pbVar2 + 0x28) = iVar3;
        if (iVar3 != 0) {
          *(int *)(pbVar2 + 0x30) = iVar3;
          *(int *)(pbVar2 + 0x34) = iVar3;
          *(int *)(pbVar2 + 0x2c) = iVar3 + 0x8000;
          pbVar2[0x38] = 5;
          pbVar2[0x39] = 0xfc;
          pbVar2[0x3a] = 0x2d;
          pbVar2[0x3b] = 0xc;
          pbVar2[0x1c] = 0;
          pbVar2[0x1d] = 0;
          pbVar2[0x1e] = 0;
          pbVar2[0x1f] = 0;
          pbVar2[0x20] = 0;
          pbVar2[0x21] = 0;
          pbVar2[0x22] = 0;
          pbVar2[0x23] = 0;
          *pbVar2 = 0;
          uStack_28 = FUN_0c2dfc04(0,0,0);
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
            FUN_0c2e1ec4(param_1,*(undefined4 *)(pbVar2 + 0xc));
            if (*pbVar2 != 6) goto LAB_0c2e202a;
          }
          else if (*pbVar2 != 6) goto LAB_0c2e202a;
          FUN_0c2e1ec4(param_1,*(undefined4 *)(pbVar2 + 4));
LAB_0c2e202a:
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
          iVar3 = FUN_0c2dfe98(&uStack_58,4);
          if (iVar3 == 1) {
            *param_3 = uStack_44;
            iVar3 = FUN_0c2e1ed4(&uStack_58);
          }
          else {
            FUN_0c2e1ed4(&uStack_58);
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
        FUN_0c2e1ec4(param_1,*(undefined4 *)(pbVar2 + 0x24));
      }
      FUN_0c2e1ec4(param_1,pbVar2);
    }
    *(undefined4 *)(puVar1 + 0x14) = 0;
    FUN_0c2e1ed4(&uStack_58);
  }
  return 6;
}


