// FUN_0c725664 @ 0xc725664  (thumb)

undefined4 FUN_0c725664(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
  if (*(char *)(param_1 + 7) != '\x01') {
    iVar3 = FUN_0c714708(0x2cc2a054);
    if (iVar3 != 0) {
      FUN_0c6427d0(0x2cc2a290,0x2cd9f12c,uVar1,*(undefined1 *)(param_1 + 5),1,
                   *(undefined1 *)(param_1 + 7));
    }
    return 1;
  }
  param_1[1] = 1;
  *(undefined1 *)(param_1 + 7) = 4;
  uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
  uVar4 = FUN_0c714708(0x2cc2a054);
  if (3 < uVar4) {
    FUN_0c6427d0(0x2cc2a2dc,0x2cd9f14c,uVar2,*(undefined1 *)(param_1 + 5),
                 *(undefined4 *)((uint)*(byte *)((int)param_1 + 0xf) * 4 + 0x2cd9f27c),0x2cc2a310);
  }
  *(undefined1 *)((int)param_1 + 0xf) = 4;
  iVar3 = FUN_0c641d6c(param_1 + 0xe,&UNK_0c7e52d9,0);
  if (iVar3 == 0) {
    FUN_0c641e00(*(undefined4 *)(param_1 + 0xe),6000,param_1);
    uVar4 = FUN_0c714708(0x2cc2a054);
    if (3 < uVar4) {
      FUN_0c6427d0(0x2cc2a358,0x2cd9f12c,uVar1,6);
    }
    if ((int)(uint)(ushort)param_1[2] < (int)((ushort)param_1[6] - 1)) {
      puVar5 = (undefined1 *)hidd_receive_report_cb((ushort)param_1[2] + 4);
      if (puVar5 == (undefined1 *)0x0) {
        iVar3 = FUN_0c714708(0x2cc2a054);
        if (iVar3 != 0) {
          FUN_0c6427d0(0x2cc2a394,0x2cd9f12c,uVar1,0x2ab);
        }
LAB_0c7257fc:
        FUN_0c725450(param_1,7);
        return 4;
      }
      *puVar5 = 0;
      puVar5[2] = 2;
      puVar5[1] = 0;
      puVar5[3] = *(undefined1 *)(param_1 + 9);
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar3 = FUN_0c714708(0x2cc2a054);
        if (iVar3 == 0) {
          return 5;
        }
        FUN_0c6427d0(0x2cc2a3c4,0x2cd9f12c,uVar1);
        return 5;
      }
      func_0x0c4c8db0(puVar5 + 4,*(int *)(param_1 + 0x14),param_1[2]);
      iVar3 = FUN_0c72527c(param_1,puVar5,param_1[2] + 4);
      FUN_0c5f9cf0(puVar5);
      if (iVar3 == 0) {
        uVar4 = FUN_0c714708(0x2cc2a054);
        if (3 < uVar4) {
          FUN_0c6427d0(0x2cc2a430,0x2cd9f12c,uVar1);
          return 0;
        }
        return 0;
      }
      iVar6 = FUN_0c714708(0x2cc2a054);
      if (iVar6 != 0) {
        FUN_0c6427d0(0x2cc2a3f0,0x2cd9f12c,uVar1,iVar3);
      }
    }
    else {
      puVar5 = (undefined1 *)hidd_receive_report_cb(6);
      if (puVar5 == (undefined1 *)0x0) {
        iVar3 = FUN_0c714708(0x2cc2a054);
        if (iVar3 != 0) {
          FUN_0c6427d0(0x2cc2a394,0x2cd9f12c,uVar1,0x2cd);
        }
        goto LAB_0c7257fc;
      }
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = *(undefined1 *)(param_1 + 9);
      *(undefined2 *)(puVar5 + 4) = *param_1;
      iVar3 = FUN_0c72527c(param_1,puVar5,6);
      FUN_0c5f9cf0(puVar5);
      if (iVar3 == 0) {
        uVar4 = FUN_0c714708(0x2cc2a054);
        if (3 < uVar4) {
          FUN_0c6427d0(0x2cc2a4c0,0x2cd9f12c,uVar1);
          return 0;
        }
        return 0;
      }
      iVar6 = FUN_0c714708(0x2cc2a054);
      if (iVar6 != 0) {
        FUN_0c6427d0(0x2cc2a478,0x2cd9f12c,uVar1,iVar3);
      }
    }
  }
  else {
    iVar3 = FUN_0c714708(0x2cc2a054);
    if (iVar3 != 0) {
      FUN_0c6427d0(0x2cc2a31c,0x2cd9f12c,uVar1);
    }
  }
  FUN_0c725450(param_1,8);
  return 5;
}


