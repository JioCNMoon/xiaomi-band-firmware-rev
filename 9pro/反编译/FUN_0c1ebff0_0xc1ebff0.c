// FUN_0c1ebff0 @ 0xc1ebff0  (thumb)

undefined4 FUN_0c1ebff0(undefined1 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [8];
  undefined4 uStack_90;
  short *psStack_8c;
  undefined1 *puStack_88;
  short sStack_84;
  short sStack_82;
  undefined1 uStack_80;
  undefined2 uStack_7f;
  undefined1 uStack_7d;
  undefined1 auStack_7c [4];
  undefined4 uStack_78;
  undefined1 uStack_74;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [40];
  int iStack_40;
  int iStack_3c;
  
  software_interrupt(0x9c);
  iVar1 = FUN_0c1d7a44(auStack_98,param_3,*(undefined4 *)(param_1 + 0xc));
  if (iVar1 != 0) {
    iVar1 = FUN_0c1ea444(0x200bfdf8,1,param_3,param_2);
    func_0x0c4349c0(auStack_7c,0,0x14);
    uStack_78 = *(undefined4 *)(param_2 + 4);
    uStack_74 = *(undefined1 *)(param_2 + 3);
    if ((*(byte *)(param_2 + 0x19) & 7) != 0) {
      iStack_a0 = param_2 + 8;
      auStack_7c[0] = 2;
      uStack_9c = param_3;
      puStack_6c = (undefined1 *)&iStack_a0;
    }
    psStack_8c = *(short **)(param_1 + 8);
    uStack_90 = *(undefined4 *)(param_1 + 4);
    sStack_84 = (psStack_8c[2] + 1) - *psStack_8c;
    sStack_82 = (psStack_8c[3] + 1) - psStack_8c[1];
    uStack_80 = *param_1;
    uStack_7f = 0;
    uStack_7d = 0;
    puStack_88 = auStack_98;
    func_0x0c4349c0(auStack_68,0,0x48);
    iStack_40 = iVar1 << 2;
    iStack_3c = 0x200bfdf8;
    iVar2 = FUN_0c1ea738(auStack_68,param_3);
    iVar1 = iStack_3c;
    if (iVar2 != 0) {
      if (iStack_3c == 0) {
        return 0;
      }
      FUN_0c1ebecc(iStack_3c,(int)(short)iStack_40,auStack_7c,&uStack_90);
      if (iVar2 == 2) {
        FUN_0c1d99dc(iVar1);
      }
    }
  }
  return 1;
}


