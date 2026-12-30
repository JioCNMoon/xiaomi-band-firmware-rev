// FUN_0c2caaa4 @ 0xc2caaa4  (thumb)

void FUN_0c2caaa4(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    return;
  }
  if (((param_2 != 0) && (0 < param_4)) && (param_3 != (undefined4 *)0x0)) {
    iVar1 = FUN_0c2be9a0(param_1,*(undefined4 *)(param_2 + 0xf8),*(undefined4 *)(param_2 + 0xfc),
                         param_4,0x14);
    if (iVar1 == 0) {
      FUN_0c2be718(param_1,0x2cb504f8,1);
    }
    else {
      FUN_0c2bea8c(param_1,*(undefined4 *)(param_2 + 0xf8));
      *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x200;
      *(int *)(param_2 + 0xf8) = iVar1;
      puVar5 = (undefined4 *)(iVar1 + *(int *)(param_2 + 0xfc) * 0x14);
      do {
        bVar2 = *(byte *)(param_3 + 4);
        uVar6 = bVar2 & 0xb;
        *puVar5 = *param_3;
        *(undefined1 *)(puVar5 + 1) = 0;
        if ((bVar2 & 0xb) == 0) {
          if (-1 < *(int *)(param_1 + 0xa0) << 0x10) goto LAB_0c2cab28;
          do {
            FUN_0c2be4d4(param_1,0x2cb50544);
LAB_0c2cab28:
            FUN_0c2be4ec(param_1,0x2cb50510);
            uVar6 = *(uint *)(param_1 + 0xa0) & 0xb;
          } while (uVar6 == 0);
        }
        bVar2 = (byte)uVar6;
        uVar4 = uVar6 & ~-uVar6;
        while (uVar4 != 0) {
          uVar6 = uVar6 & uVar6 - 1;
          bVar2 = (byte)-uVar6 & (byte)uVar6;
          uVar4 = uVar6 & ~-uVar6;
        }
        iVar1 = param_3[3];
        *(byte *)(puVar5 + 4) = bVar2;
        if (iVar1 == 0) {
          puVar5[2] = 0;
          uVar3 = 0;
LAB_0c2cab6a:
          iVar1 = *(int *)(param_2 + 0xfc);
          puVar5[3] = uVar3;
          puVar5 = puVar5 + 5;
          *(int *)(param_2 + 0xfc) = iVar1 + 1;
        }
        else {
          iVar1 = FUN_0c2be940(param_1,iVar1);
          puVar5[2] = iVar1;
          if (iVar1 != 0) {
            uVar3 = param_3[3];
            func_0x0c4c8db0(iVar1,param_3[2]);
            goto LAB_0c2cab6a;
          }
          FUN_0c2be718(param_1,0x2cb50570,1);
        }
        param_4 = param_4 + -1;
        param_3 = param_3 + 5;
      } while (param_4 != 0);
    }
  }
  return;
}


