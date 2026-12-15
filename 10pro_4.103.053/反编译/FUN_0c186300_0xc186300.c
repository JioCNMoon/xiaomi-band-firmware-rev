// FUN_0c186300 @ 0xc186300  (thumb)

void FUN_0c186300(int param_1,int param_2,int param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [16];
  int iStack_7c;
  undefined4 uStack_70;
  int iStack_60;
  int iStack_48;
  
  if (param_3 != 0xffff) {
    iVar4 = *(int *)(param_1 + 0x34);
    uVar1 = *(ushort *)(iVar4 + 0x30);
    if (uVar1 != param_4) {
      *(short *)(iVar4 + 0x30) = (short)param_4;
      *(byte *)(iVar4 + 0x32) = *(byte *)(iVar4 + 0x32) | 8;
    }
    FUN_0c147a78(auStack_8c);
    iStack_7c = param_2;
    FUN_0c13e294(iVar4,0x40000,auStack_8c);
    iStack_9c = func_0x0c195d2c(iVar4,0x40000,0x5c);
    if ((*(int *)(param_1 + 0x34) != 0) &&
       (iStack_48 = iStack_9c, iVar2 = FUN_0c143f28(*(int *)(param_1 + 0x34),0), iVar2 != 0)) {
      iStack_b8 = (param_3 * (iStack_48 + *(int *)(iStack_60 + 0xc)) + *(int *)(iVar2 + 0x20)) -
                  iStack_48 / 2;
      iStack_b0 = *(int *)(iStack_60 + 0xc) + iStack_b8 + iStack_48 + -1;
      uStack_bc = *(undefined4 *)(iVar4 + 0x1c);
      puVar5 = (undefined4 *)(param_2 + 0x18);
      uStack_b4 = *(undefined4 *)(iVar4 + 0x24);
      iVar3 = FUN_0c172e1c(&uStack_ac,puVar5,&uStack_bc);
      if (iVar3 != 0) {
        iStack_9c = *puVar5;
        uStack_98 = *(undefined4 *)(param_2 + 0x1c);
        uStack_94 = *(undefined4 *)(param_2 + 0x20);
        uStack_90 = *(undefined4 *)(param_2 + 0x24);
        *puVar5 = uStack_ac;
        *(undefined4 *)(param_2 + 0x1c) = uStack_a8;
        *(undefined4 *)(param_2 + 0x20) = uStack_a4;
        *(undefined4 *)(param_2 + 0x24) = uStack_a0;
        uStack_70 = FUN_0c188b00(iVar2);
        FUN_0c147af8(param_2,auStack_8c,iVar2 + 0x1c);
        *puVar5 = iStack_9c;
        *(undefined4 *)(param_2 + 0x1c) = uStack_98;
        *(undefined4 *)(param_2 + 0x20) = uStack_94;
        *(undefined4 *)(param_2 + 0x24) = uStack_90;
      }
      *(ushort *)(iVar4 + 0x30) = uVar1;
      *(byte *)(iVar4 + 0x32) = *(byte *)(iVar4 + 0x32) & 0xf7;
    }
  }
  return;
}


