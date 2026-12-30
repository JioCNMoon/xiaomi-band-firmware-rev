// FUN_0c84c1c4 @ 0xc84c1c4  (thumb)

byte * FUN_0c84c1c4(int param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte *unaff_r6;
  byte *unaff_r8;
  
  if (param_3 == param_2) {
    return param_2;
  }
  uVar3 = (uint)*param_2;
  if (uVar3 < 0x5d) {
    if (uVar3 < 0x28) {
      if (uVar3 < 0x24) goto LAB_0c84c2d6;
    }
    else {
      switch(uVar3) {
      case 0x28:
        unaff_r8 = param_2 + 1;
        if (param_3 != unaff_r8) {
          if (((param_3 == param_2 + 2) || (param_2[1] != 0x3f)) || (param_2[2] != 0x3a)) {
            pbVar1 = unaff_r8;
            if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e) < 0) goto LAB_0c84c23e;
            puVar2 = (undefined4 *)FUN_0c689664(0xc);
            if (puVar2 == (undefined4 *)0x0) goto code_r0x0c84c348;
            iVar5 = *(int *)(param_1 + 0x24);
            iVar6 = *(int *)(param_1 + 0x10) + 1;
            *(int *)(param_1 + 0x10) = iVar6;
            puVar2[1] = *(undefined4 *)(iVar5 + 4);
            puVar2[2] = iVar6;
            *puVar2 = 0x2cd00788;
            goto LAB_0c84c318;
          }
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
          pbVar1 = (byte *)FUN_0c84c35c(param_1,param_2 + 3,param_3);
          if ((param_3 != pbVar1) && (*pbVar1 == 0x29)) goto LAB_0c84c264;
        }
      case 0x2a:
      case 0x2b:
      case 0x3f:
LAB_0c84c344:
        do {
          puVar2 = (undefined4 *)heapcheck();
code_r0x0c84c348:
          iVar5 = *(int *)(param_1 + 0x24);
LAB_0c84c318:
          *(undefined4 **)(iVar5 + 4) = puVar2;
          *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
          pbVar1 = unaff_r8;
LAB_0c84c23e:
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
          unaff_r8 = *(byte **)(param_1 + 0x10);
          pbVar1 = (byte *)FUN_0c84c35c(param_1,pbVar1,param_3);
        } while ((param_3 == pbVar1) || (*pbVar1 != 0x29));
        if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e)) {
          puVar2 = (undefined4 *)FUN_0c689664(0xc);
          iVar5 = *(int *)(param_1 + 0x24);
          if (puVar2 != (undefined4 *)0x0) {
            puVar2[1] = *(undefined4 *)(iVar5 + 4);
            puVar2[2] = unaff_r8;
            *puVar2 = 0x2cd007a0;
          }
          *(undefined4 **)(iVar5 + 4) = puVar2;
          *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
        }
LAB_0c84c264:
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
        return pbVar1 + 1;
      default:
        if (0x3f < uVar3) goto LAB_0c84c2d6;
        break;
      case 0x2e:
        puVar2 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *(int *)(param_1 + 0x24);
        if (puVar2 != (undefined4 *)0x0) {
          uVar4 = *(undefined4 *)(iVar5 + 4);
          *puVar2 = 0x2cd006ac;
          puVar2[1] = uVar4;
        }
        *(undefined4 **)(iVar5 + 4) = puVar2;
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
        return param_2 + 1;
      case 0x5b:
        pbVar1 = (byte *)FUN_0c84b718(param_1,param_2,param_3);
        return pbVar1;
      case 0x5c:
        pbVar1 = (byte *)FUN_0c849904(param_1,param_2,param_3);
        return pbVar1;
      }
    }
    if ((int)((0x80004e1U >> (uVar3 - 0x24 & 0xff)) << 0x1f) < 0) {
      return param_2;
    }
LAB_0c84c2d6:
    FUN_0c30dcd4(param_1);
    return param_2 + 1;
  }
  param_3 = unaff_r6;
  if (uVar3 != 0x7b) {
    if (uVar3 < 0x5f) {
      return param_2;
    }
    if (uVar3 - 0x7b < 3) {
      return param_2;
    }
    goto LAB_0c84c2d6;
  }
  goto LAB_0c84c344;
}


