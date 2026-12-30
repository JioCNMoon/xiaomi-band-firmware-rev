// FUN_0c2fbb28 @ 0xc2fbb28  (thumb)

undefined4 FUN_0c2fbb28(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_118;
  undefined2 uStack_114;
  undefined1 uStack_112;
  undefined1 auStack_111 [224];
  undefined4 uStack_31;
  undefined4 uStack_2d;
  undefined4 uStack_29;
  undefined4 uStack_25;
  undefined1 uStack_21;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  if (param_1 == 0) {
    return 7;
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = FUN_0c7578c8(param_1,&uStack_118);
    if (iVar1 == 0) {
      *param_2 = uStack_118;
      *(undefined2 *)(param_2 + 1) = uStack_114;
      *(undefined1 *)((int)param_2 + 6) = uStack_112;
      FUN_0c130ab8((int)param_2 + 7,auStack_111,0x40);
      param_2[0x24] = uStack_31;
      param_2[0x25] = uStack_2d;
      param_2[0x26] = uStack_29;
      param_2[0x27] = uStack_25;
      *(undefined1 *)(param_2 + 0x28) = uStack_21;
      param_2[0x23] = uStack_18;
      *(undefined1 *)((int)param_2 + 0xa1) = uStack_14;
      return 0;
    }
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb5553c,0x2ccff3b4,iVar1);
    }
    return 1;
  }
  return 7;
}


