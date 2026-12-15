// FUN_0c2c4774 @ 0xc2c4774  (thumb)

undefined4 FUN_0c2c4774(undefined4 param_1,byte *param_2,int param_3,int param_4,byte param_5)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  param_5 = param_5 ^ 1;
  pbVar2 = param_2;
  if (param_4 == 0) {
    iVar1 = FUN_0ca4ea60(param_2,0x2ccf3828);
    if (iVar1 != 0) {
      pbVar2 = (byte *)(iVar1 + 2);
    }
    pbVar4 = (byte *)FUN_0ca4edf8(pbVar2,0x3f);
    pbVar2 = (byte *)FUN_0ca4edf8(pbVar2,0x2f);
    if (pbVar2 == (byte *)0x0) {
      iVar1 = func_0x0c5975d8(param_2);
      pbVar2 = param_2 + iVar1;
    }
    if (pbVar4 == (byte *)0x0) {
      iVar1 = func_0x0c5975d8(param_2);
      pbVar4 = param_2 + iVar1;
    }
    if (pbVar4 <= pbVar2) {
      pbVar2 = pbVar4;
    }
  }
  if (param_3 != 0) {
    pbVar4 = param_2 + param_3;
    do {
      if (param_2 < pbVar2) {
LAB_0c2c47a6:
        iVar1 = FUN_0c29e350(param_1,param_2,1);
joined_r0x0c2c480a:
        if (iVar1 != 0) {
          return 7;
        }
      }
      else {
        uVar3 = (uint)*param_2;
        if (uVar3 != 0x20) {
          if (uVar3 == 0x3f) {
            param_5 = 0;
          }
          else if ((0x1f < uVar3) && (0x5e < uVar3 - 0x21)) {
            uStack_22 = *(undefined1 *)((uVar3 & 0xf) + 0x2cd97a14);
            uStack_24 = CONCAT11(*(undefined1 *)((*param_2 >> 4) + 0x2cd97a14),(char)uRam2cd97a28);
            iVar1 = FUN_0c29e350(param_1,&uStack_24,3);
            goto joined_r0x0c2c480a;
          }
          goto LAB_0c2c47a6;
        }
        if (param_5 != 0) {
          iVar1 = FUN_0c29e350(param_1,0x2cbee4e4,3);
          goto joined_r0x0c2c480a;
        }
        iVar1 = FUN_0c29e350(param_1,0x2cd74ce4,1);
        if (iVar1 != 0) {
          return 7;
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 != pbVar4);
  }
  return 0;
}


