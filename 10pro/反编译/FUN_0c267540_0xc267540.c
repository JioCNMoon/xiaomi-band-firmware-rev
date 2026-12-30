// FUN_0c267540 @ 0xc267540  (thumb)

undefined4 FUN_0c267540(undefined4 param_1,byte *param_2,int param_3,int param_4,byte param_5)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  param_5 = param_5 ^ 1;
  pbVar3 = param_2;
  if (param_4 == 0) {
    iVar1 = FUN_0c13083c(param_2,0x2cc18c1c);
    if (iVar1 != 0) {
      pbVar3 = (byte *)(iVar1 + 2);
    }
    pbVar2 = (byte *)FUN_0c130bb0(pbVar3,0x3f);
    pbVar3 = (byte *)FUN_0c130bb0(pbVar3,0x2f);
    if (pbVar3 == (byte *)0x0) {
      iVar1 = func_0x0c4c85b0(param_2);
      pbVar3 = param_2 + iVar1;
    }
    if (pbVar2 == (byte *)0x0) {
      iVar1 = func_0x0c4c85b0(param_2);
      pbVar2 = param_2 + iVar1;
    }
    if (pbVar2 <= pbVar3) {
      pbVar3 = pbVar2;
    }
  }
  if (param_3 != 0) {
    pbVar2 = param_2 + param_3;
    do {
      if (param_2 < pbVar3) {
LAB_0c2675a0:
        iVar1 = FUN_0c240ccc(param_1,param_2,1);
joined_r0x0c267608:
        if (iVar1 != 0) {
          return 7;
        }
      }
      else {
        uVar4 = (uint)*param_2;
        if (uVar4 != 0x20) {
          if (uVar4 == 0x3f) {
            param_5 = 0;
          }
          else if ((0x1f < uVar4) && (0x5e < uVar4 - 0x21)) {
            uStack_22 = *(undefined1 *)((uVar4 & 0xf) + 0x2ccf6a34);
            uStack_24 = CONCAT11(*(undefined1 *)((*param_2 >> 4) + 0x2ccf6a34),(char)uRam2ccf6a48);
            iVar1 = FUN_0c240ccc(param_1,&uStack_24,3);
            goto joined_r0x0c267608;
          }
          goto LAB_0c2675a0;
        }
        if (param_5 != 0) {
          iVar1 = FUN_0c240ccc(param_1,0x2cb46e24,3);
          goto joined_r0x0c267608;
        }
        iVar1 = FUN_0c240ccc(param_1,0x2cc82db0,1);
        if (iVar1 != 0) {
          return 7;
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 != pbVar2);
  }
  return 0;
}


