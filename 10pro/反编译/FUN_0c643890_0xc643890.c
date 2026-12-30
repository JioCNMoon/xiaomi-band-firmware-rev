// FUN_0c643890 @ 0xc643890  (thumb)

undefined4 FUN_0c643890(undefined4 param_1,int param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_e4 [12];
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined1 uStack_bf;
  undefined2 uStack_be;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [2];
  undefined2 uStack_b2;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  
  param_4 = param_4 * param_2;
  uStack_b2 = 7;
  uStack_d0 = *(undefined4 *)(param_4 + 0x20125c5d);
  auStack_b4[0] = 5;
  uStack_cc._1_3_ = (undefined3)*(undefined4 *)(param_4 + 0x20125c62);
  uStack_cc = CONCAT31(uStack_cc._1_3_,(char)((uint)*(undefined4 *)(param_4 + 0x20125c5e) >> 0x18));
  uStack_c8._1_3_ = (undefined3)*(undefined4 *)(param_4 + 0x20125c66);
  uStack_c8 = CONCAT31(uStack_c8._1_3_,(char)((uint)*(undefined4 *)(param_4 + 0x20125c62) >> 0x18));
  uStack_c4._1_3_ = (undefined3)*(undefined4 *)(param_4 + 0x20125c6a);
  uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)((uint)*(undefined4 *)(param_4 + 0x20125c66) >> 0x18));
  uStack_c0 = (undefined1)((uint)*(undefined4 *)(param_4 + 0x20125c6a) >> 0x18);
  uStack_bc = *(undefined4 *)(param_4 + 0x20125c70);
  uStack_b8 = *(undefined4 *)(param_4 + 0x20125c74);
  uStack_a0 = CONCAT22(uStack_be,CONCAT11(param_3,uStack_c0));
  uStack_bf = param_3;
  uStack_b0 = uStack_d0;
  uStack_ac = uStack_cc;
  uStack_a8 = uStack_c8;
  uStack_a4 = uStack_c4;
  uStack_9c = uStack_bc;
  uStack_98 = uStack_b8;
  FUN_0c70f540(auStack_e4,param_1,0x40);
  iVar1 = FUN_0c70fc74(auStack_e4,0x2cdc3e04,auStack_b4);
  if (iVar1 == 0) {
    if (iStack_d4 == 0) {
      iStack_d4 = 0x2cb77080;
    }
    FUN_0c130d20(3,0x2cc11a18,0x2cb9da58,0x2cd49bf0,iStack_d4);
    return 0;
  }
  FUN_0c130d20(6,0x2cc11a38,0x2cb9da58,0x2cd49bf0,uStack_d8);
  return uStack_d8;
}


